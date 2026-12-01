/* sub_140818790 @ 0x140818790
 * 549 bytes, 39 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408188d3 sub_140539f40
 *   0x1408188df sub_14053d900
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f66e0 g_1424f66e0 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 170, class_141c13d48 slot 170, class_141c16648 slot 170, class_141c16d48 slot 170, class_141c17450 slot 170, class_141c17b50 slot 170, class_141c18250 slot 170, class_141c18950 slot 170, … (14 in all)
 * vtable slots:
 *   slot 170 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 170 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 170 of 0x141c16648 vtable_141c16648 [code]
 *   slot 170 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 170 of 0x141c17450 vtable_141c17450 [code]
 *   slot 170 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 170 of 0x141c18250 vtable_141c18250 [code]
 *   slot 170 of 0x141c18950 vtable_141c18950 [code]
 *   slot 170 of 0x141c19050 vtable_141c19050 [code]
 *   slot 170 of 0x141c19850 vtable_141c19850 [code]
 *   slot 170 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 170 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 170 of 0x141caa450 vtable_141caa450 [code]
 *   slot 170 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i32@rax sub_140818790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf169 at 0x140814493, through class_141b7eaa0::vf170
 */
struct s_140818790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[96];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[112];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[140];
    uint64_t f0x208_64; /* struct s_140818790_32 * */
    uint8_t _pad_0x210[88];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_0) == 620, "");

struct s_140818790_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_2) == 12, "");

struct s_140818790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[68];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[832];
    uint64_t f0x440_64; /* struct s_140818790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_1) == 1096, "");

struct s_140818790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140818790_33 * */
    uint8_t _pad_0x58[312];
    uint8_t f0x190_8;
    uint8_t _pad_0x191[199];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_32) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140818790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140818790_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_33) == 136, "");

struct s_140818790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140818790_34) == 608, "");

// 0x140818790 sub_140818790 (549 bytes)
// likely: the result (heuristic)
int32_t sub_140818790(struct s_140818790_0 *a1, struct s_140818790_1 *a2, struct s_140818790_2 *a3)
{
    uint32_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25;
    int32_t v14;
    void *v15, *v18;
    int64_t v16;
    struct s_140818790_32 *v17;
    struct s_140818790_33 *v19;
    struct s_140818790_34 *v20;

    v1 = *(uint32_u *)&g_1423b8e00;
    if ((a1->f0x268_32 & 0x800000) != 0) {
        v2 = a3->f0x0_f32;
        v3 = a2->f0x90_f32;
        if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
            v4 = a3->f0x4_f32;
            v5 = a2->f0x94_f32;
            if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
                v6 = a3->f0x8_f32;
                v7 = a2->f0x98_f32;
                if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7) && a2->f0xe0_64 == (uint64_t)a1 && v1 == 0) {
                    return 1;
                }
            }
        }
    }
    if ((a1->f0xfc_32 & 0x4000000) == 0 || (a2->f0xfc_32 & 0x4000000) == 0 || v1 != 0) {
        return 0;
    }
    v8 = a3->f0x0_f32;
    v9 = a2->f0x90_f32;
    if (!f32_unordered(v8, v9) && !f32_lessgreater(v8, v9)) {
        v10 = a3->f0x4_f32;
        v11 = a2->f0x94_f32;
        if (!f32_unordered(v10, v11) && !f32_lessgreater(v10, v11)) {
            v12 = a3->f0x8_f32;
            v13 = a2->f0x98_f32;
            if (!f32_unordered(v12, v13) && !f32_lessgreater(v12, v13)) {
                v14 = a1->f0x178_32;
                if (v14 < 1) {
                    return 0;
                }
                v15 = (void *)a1->f0x170_64;
                v16 = 0;
                do {
                    if (*(uint64_u *)v15 == (uint64_t)a2) {
                        return 1;
                    }
                    v16 = v16 + 1;
                    v15 = v15 + 8;
                } while (v16 < v14);
                return 0;
            }
        }
    }
    v17 = (struct s_140818790_32 *)a1->f0x208_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(ptr_u *)&g_1424f66e0;
    if (v18 == NULL) {
        *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
        sub_14053d900();
        v18 = *(ptr_u *)&g_1424f66e0;
        if (v18 == NULL) goto L_b33;
    }
    v19 = (struct s_140818790_33 *)v17->f0x50_64;
    if (v19 == NULL) {
        return 0;
    }
    while (v19 != v18) {
        v19 = (struct s_140818790_33 *)v19->f0x80_64;
        if (v19 == NULL) {
            return 0;
        }
    }
L_b33:
    if ((a1->f0xfc_32 & 0x20000000) == 0 || (v17->f0x190_8 & 0x10) == 0) {
        v20 = (struct s_140818790_34 *)a2->f0x440_64;
        v21 = a1->f0x98_f32 - a3->f0x8_f32;
        v22 = v20->f0x258_f32 + v17->f0x258_f32;
        if (v22 * v22 > v21 * v21) {
            v23 = a1->f0x94_f32 - a3->f0x4_f32;
            v24 = a1->f0x90_f32 - a3->f0x0_f32;
            v25 = v20->f0x25c_f32 + v17->f0x25c_f32;
            if (v25 * v25 > v23 * v23 + v24 * v24) {
                return 1;
            }
        }
    }
    return 0;
}
