import turtle
import math

# --- إعداد شاشة الرسم ---
wn = turtle.Screen()
wn.setup(width=700, height=700)
wn.bgcolor("black") 
t = turtle.Turtle()
t.speed(0) 
t.hideturtle() 

# --- إعدادات الرسم ---
t.color("red") 
t.pensize(1) 
t.penup()
t.goto(0, 0) 
t.pendown()

# --- دالة رسم القلب الإشعاعي ---
def draw_cardioid_lines(scale=250, num_lines=150):
    
    for i in range(num_lines + 1):
        t_angle = i * (2 * math.pi / num_lines)
        
        # معادلات منحنى القلب
        x1 = scale * math.sin(t_angle)**3
        y1 = scale * (13*math.cos(t_angle) - 5*math.cos(2*t_angle) - 2*math.cos(3*t_angle) - math.cos(4*t_angle)) / 10
        
        # تدرج لوني خفيف
        t.color(i/num_lines, 0, 1 - i/num_lines) 
        
        # الرسم من المركز (0,0) إلى النقطة (x1, y1)
        t.penup()
        t.goto(0, 0)
        t.pendown()
        t.goto(x1, y1)

# --- دالة إضافة النص (الحرف) ---
def add_text(text, color="white", size=40):
    t.penup()
    # الانتقال إلى موقع الكتابة (0, -20) أسفل المركز قليلاً لضبطه بصرياً
    t.goto(0, -20) 
    t.pendown()
    t.color(color)
    # استخدام دالة write لكتابة النص بالخط والحجم المطلوب
    t.write(text, align="center", font=("Arial", size, "bold"))
    t.penup()

# نداء دالة الرسم
draw_cardioid_lines(scale=250, num_lines=150) 

# نداء دالة إضافة النص: **غير حرف "H" والنص الذي تريده هنا!**
add_text("H", color="white", size=40) 


# للحفاظ على النافذة مفتوحة
turtle.done()
