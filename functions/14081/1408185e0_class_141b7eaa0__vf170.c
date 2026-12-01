/* class_141b7eaa0::vf170 @ 0x1408185e0
 * name: class_141b7eaa0::vf170 (vtable); C name class_141b7eaa0__vf170
 * 423 bytes, 29 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408186b5 sub_140539f40
 *   0x1408186c1 sub_14053d900
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f66e0 g_1424f66e0 read|write 8
 * class: class_141b7eaa0 (slot 170, introduced; also inherited by 249 classes)
 * vtable slots:
 *   slot 170 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 170 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 170 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 170 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 170 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 170 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 170 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 170 of 0x141b99500 vtable_141b99500 [code]
 *   slot 170 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 170 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 170 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 170 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 170 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 170 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 170 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 170 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf169 at 0x140814493, through class_141b7eaa0::vf170
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xfc_32, f0x170_64, f0x178_32, f0x208_64 */

struct s_1408185e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408185e0_2) == 12, "");

struct s_1408185e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[96];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[832];
    uint64_t f0x440_64; /* struct s_1408185e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408185e0_1) == 1096, "");

struct s_1408185e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408185e0_33 * */
    uint8_t _pad_0x58[312];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[199];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408185e0_32) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408185e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408185e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408185e0_33) == 136, "");

struct s_1408185e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408185e0_34) == 608, "");

// 0x1408185e0 class_141b7eaa0__vf170 (423 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf170(struct class_141b7eaa0 *this, struct s_1408185e0_1 *a2, struct s_1408185e0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v14, v15, v16, v17, v18;
    int32_t v7;
    void *v8, *v11;
    int64_t v9;
    struct s_1408185e0_32 *v10;
    struct s_1408185e0_33 *v12;
    struct s_1408185e0_34 *v13;

    if ((this->f0xfc_32 & 0x4000000) == 0 || (a2->f0xfc_32 & 0x4000000) == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        return 0;
    }
    v1 = a3->f0x0_f32;
    v2 = a2->f0x90_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a3->f0x4_f32;
        v4 = a2->f0x94_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            v5 = a3->f0x8_f32;
            v6 = a2->f0x98_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                v7 = this->f0x178_32;
                if (v7 < 1) {
                    return 0;
                }
                v8 = (void *)this->f0x170_64;
                v9 = 0;
                for (;;) {
                    if (*(uint64_u *)v8 == (uint64_t)a2) {
                        return 1;
                    }
                    v9 = v9 + 1;
                    if (v9 >= v7) {
                        return 0;
                    }
                    v8 = v8 + 8;
                }
            }
        }
    }
    v10 = (struct s_1408185e0_32 *)this->f0x208_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(ptr_u *)&g_1424f66e0;
    if (v11 == NULL) {
        *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
        sub_14053d900();
        v11 = *(ptr_u *)&g_1424f66e0;
        if (v11 == NULL) goto L_b24;
    }
    v12 = (struct s_1408185e0_33 *)v10->f0x50_64;
    if (v12 == NULL) {
        return 0;
    }
    while (v12 != v11) {
        v12 = (struct s_1408185e0_33 *)v12->f0x80_64;
        if (v12 == NULL) {
            return 0;
        }
    }
L_b24:
    if ((this->f0xfc_32 & 0x20000000) == 0 || (v10->f0x190_8 & 0x10) == 0) {
        v13 = (struct s_1408185e0_34 *)a2->f0x440_64;
        v14 = this->f0x98_f32 - a3->f0x8_f32;
        v15 = v13->f0x258_f32 + v10->f0x258_f32;
        if (v15 * v15 > v14 * v14) {
            v16 = this->f0x94_f32 - a3->f0x4_f32;
            v17 = this->f0x90_f32 - a3->f0x0_f32;
            v18 = v13->f0x25c_f32 + v10->f0x25c_f32;
            if (v18 * v18 > v16 * v16 + v17 * v17) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}
