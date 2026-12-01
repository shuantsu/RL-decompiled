/* class_141cf15e8::vf87 @ 0x1405b2520
 * name: class_141cf15e8::vf87 (vtable); C name class_141cf15e8__vf87
 * 886 bytes, 44 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9a50, unwind sub_1419c9a70, unwind sub_1419c9a90
 * calls:
 *   0x1405b2554 sub_1405b0840
 *   0x1405b2590 sub_14096dcf0
 *   0x1405b259c sub_140972470
 *   0x1405b25b7 sub_14096dcf0
 *   0x1405b25c3 sub_140972470
 *   0x1405b25d9 sub_1405b9170
 *   0x1405b270f sub_14096dcf0
 *   0x1405b271b sub_140972470
 *   0x1405b2736 sub_14096dcf0
 *   0x1405b2742 sub_140972470
 *   0x1405b2758 sub_1405b9170
 *   0x1405b27c9 sub_14096dcf0
 *   0x1405b27d5 sub_140972470
 *   0x1405b27f0 sub_14096dcf0
 *   0x1405b27fc sub_140972470
 *   0x1405b2812 sub_1405b9170
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c0e050 u"RBState"
 *   0x141c0e060 u"bWakeOnLevelStart"
 *   0x141c0e088 u"ReplicatedDrawScale3D"
 * globals:
 *   0x1424f8408 g_1424f8408 read|write 8
 *   0x1424f8410 g_1424f8410 read|write 4
 *   0x1424f8418 g_1424f8418 read|write 8
 *   0x1424f8420 g_1424f8420 read|write 8
 *   0x1424ffec8 g_1424ffec8 read|write 8
 * class: class_141cf15e8 (slot 87, overrides sub_1405b0840; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141cf15e8 vtable_141cf15e8 [code]
 *   slot 87 of 0x141cf1c80 vtable_141cf1c80 [code]
 *   slot 87 of 0x141cf7d08 vtable_141cf7d08 [code]
 * interface:
 *   signature: i64@rax class_141cf15e8__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b2520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[132];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    uint8_t _pad_0x370[24];
    uint8_t f0x388_8;
    uint8_t _pad_0x389[11];
    uint32_t f0x394_32;
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2520_1) == 928, "");

struct class_141cf15e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x2c8_8, f0x2c8_32, f0x350_32, f0x354_32, f0x358_32, f0x360_32, f0x364_32, f0x368_32, f0x36c_32, f0x388_8, f0x394_32, f0x398_32, f0x39c_32 */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405b2520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2520_32) == 132, "");

struct s_1405b2520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2520_33) == 132, "");

struct s_1405b2520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2520_34) == 132, "");

struct s_1405b2520_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b2520_35) == 120, "");

// 0x1405b2520 class_141cf15e8__vf87 (886 bytes)
// likely: the result (heuristic)
uint64_t class_141cf15e8__vf87(struct class_141cf15e8 *this, struct s_1405b2520_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1405b2520_35 *v1;
    void *v2;
    uint32_t v3, v4;
    struct s_1405b2520_32 *v5;
    struct s_1405b9170_0 *v6, *v7;
    float v8, v9, v10, v11, v12, v13, v14;
    struct s_1405b2520_33 *v15;
    struct s_1405b9170_0 *v16, *v17;
    bool v18;
    struct s_1405b2520_34 *v19;
    struct s_1405b9170_0 *v20, *v21;

    v1 = (struct s_1405b2520_35 *)a6;
    v2 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, a5, v1);
    v3 = *(uint32_u *)&g_1424f8410;
    if ((this->f0x2c8_8 & 0x40) == 0) {
        v4 = v3;
    } else {
        if (((uint8_t)v3 & 1) != 0) {
            v5 = *(ptr_u *)&g_1424f8408;
            v4 = v3;
        } else {
            *(uint32_u *)&g_1424f8410 = v3 | 1;
            v6 = *(ptr_u *)&g_1424ffec8;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
                sub_140972470();
                v6 = *(ptr_u *)&g_1424ffec8;
            }
            if (v6 != NULL) {
                v7 = v6;
            } else {
                *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
                sub_140972470();
                v7 = *(ptr_u *)&g_1424ffec8;
            }
            v5 = (struct s_1405b2520_32 *)sub_1405b9170(v7, v6, u"RBState");
            *(ptr_u *)&g_1424f8408 = v5;
            v4 = *(uint32_u *)&g_1424f8410;
        }
        if (v1 == NULL || v1->f0x74_32 != -1 || !((v5->f0x78_32 >> 14) & 1)) {
            v8 = this->f0x358_f32 - a2->f0x358_f32;
            v9 = this->f0x354_f32 - a2->f0x354_f32;
            v10 = this->f0x350_f32 - a2->f0x350_f32;
            if (v10 * v10 + v9 * v9 + v8 * v8 > 0.4f) {
                *(uint32_u *)v2 = v5->f0x82_16;
                v2 = v2 + 4;
            } else {
                v11 = this->f0x36c_f32 - a2->f0x36c_f32;
                v12 = this->f0x368_f32 - a2->f0x368_f32;
                v13 = this->f0x364_f32 - a2->f0x364_f32;
                v14 = this->f0x360_f32 - a2->f0x360_f32;
                if (v14 * v14 + v13 * v13 + v12 * v12 + v11 * v11 > 0.001f) {
                    *(uint32_u *)v2 = v5->f0x82_16;
                    v2 = v2 + 4;
                } else if (this->f0x388_8 != a2->f0x388_8) {
                    *(uint32_u *)v2 = v5->f0x82_16;
                    v2 = v2 + 4;
                }
            }
        } else {
            *(uint32_u *)v2 = v5->f0x82_16;
            v2 = v2 + 4;
        }
    }
    if ((this->f0x100_32 & 0x1000) == 0) {
        return (uint64_t)v2;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v15 = *(ptr_u *)&g_1424f8418;
    } else {
        *(uint32_u *)&g_1424f8410 = v4 | 2;
        v16 = *(ptr_u *)&g_1424ffec8;
        if (v16 == NULL) {
            *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
            sub_140972470();
            v16 = *(ptr_u *)&g_1424ffec8;
        }
        if (v16 != NULL) {
            v17 = v16;
        } else {
            *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
            sub_140972470();
            v17 = *(ptr_u *)&g_1424ffec8;
        }
        v15 = (struct s_1405b2520_33 *)sub_1405b9170(v17, v16, u"bWakeOnLevelStart");
        *(ptr_u *)&g_1424f8418 = v15;
        v4 = *(uint32_u *)&g_1424f8410;
    }
    v18 = v1 == NULL;
    if ((!v18 && v1->f0x74_32 == -1 && (v15->f0x78_32 >> 14) & 1) || ((uint8_t)(a2->f0x2c8_32 ^ this->f0x2c8_32) & 2) != 0) {
        *(uint32_u *)v2 = v15->f0x82_16;
        v2 = v2 + 4;
    }
    if (((uint8_t)v4 & 4) != 0) {
        v19 = *(ptr_u *)&g_1424f8420;
    } else {
        *(uint32_u *)&g_1424f8410 = v4 | 4;
        v20 = *(ptr_u *)&g_1424ffec8;
        if (v20 == NULL) {
            *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
            sub_140972470();
            v20 = *(ptr_u *)&g_1424ffec8;
        }
        if (v20 != NULL) {
            v21 = v20;
        } else {
            *(uint64_u *)&g_1424ffec8 = sub_14096dcf0(u"Engine");
            sub_140972470();
            v21 = *(ptr_u *)&g_1424ffec8;
        }
        v19 = (struct s_1405b2520_34 *)sub_1405b9170(v21, v20, u"ReplicatedDrawScale3D");
        *(ptr_u *)&g_1424f8420 = v19;
    }
    if ((!v18 && v1->f0x74_32 == -1 && (v19->f0x78_32 >> 14) & 1) || this->f0x394_32 != a2->f0x394_32 || this->f0x398_32 != a2->f0x398_32 || this->f0x39c_32 != a2->f0x39c_32) {
        *(uint32_u *)v2 = v19->f0x82_16;
        return (uint64_t)v2 + 4;
    }
    return (uint64_t)v2;
}
