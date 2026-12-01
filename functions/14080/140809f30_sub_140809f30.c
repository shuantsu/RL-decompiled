/* sub_140809f30 @ 0x140809f30
 * 624 bytes, 30 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140809f48 class_141b7eaa0::vf81
 *   0x14080a03b (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c135f8 slot 81, class_141c13d48 slot 81, class_141c16648 slot 81, class_141c16d48 slot 81, class_141c17450 slot 81, class_141c17b50 slot 81, class_141c18250 slot 81, class_141c18950 slot 81, … (14 in all)
 * vtable slots:
 *   slot 81 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 81 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 81 of 0x141c16648 vtable_141c16648 [code]
 *   slot 81 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 81 of 0x141c17450 vtable_141c17450 [code]
 *   slot 81 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 81 of 0x141c18250 vtable_141c18250 [code]
 *   slot 81 of 0x141c18950 vtable_141c18950 [code]
 *   slot 81 of 0x141c19050 vtable_141c19050 [code]
 *   slot 81 of 0x141c19850 vtable_141c19850 [code]
 *   slot 81 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 81 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 81 of 0x141caa450 vtable_141caa450 [code]
 *   slot 81 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax sub_140809f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140809f30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_140809f30_36 * */
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[284];
    uint64_t f0x3c0_64; /* struct s_140809f30_32 * */
    uint64_t f0x3c8_64; /* struct s_140809f30_33 * */
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
    uint8_t _pad_0x3dc[124];
    union { uint32_t f0x458_32; float f0x458_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_2) == 1116, "");

struct s_140809f30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_1) == 12, "");

struct s_140809f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[360];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_0) == 620, "");

struct s_140809f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[11];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_32) == 173, "");

struct s_140809f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140809f30_34 * */
    uint64_t f0x80_64; /* struct s_140809f30_35 * */
    uint8_t _pad_0x88[36];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_33) == 173, "");

struct s_140809f30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_34) == 156, "");

struct s_140809f30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_35) == 156, "");

struct s_140809f30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[886];
    uint64_t f0x440_64; /* struct s_140809f30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_36) == 1096, "");

struct s_140809f30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809f30_37) == 608, "");

// 0x140809f30 sub_140809f30 (624 bytes)
// likely: the result (heuristic)
struct s_140809f30_1 *sub_140809f30(struct s_140809f30_0 *a1, struct s_140809f30_1 *a2, struct s_140809f30_2 *a3)
{
    struct s_140809f30_32 *v1, *v6;
    struct s_140809f30_33 *v2;
    struct s_140809f30_34 *v3;
    struct s_140809f30_35 *v4;
    struct s_140809f30_36 *v5;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    class_141b7eaa0__vf81((struct class_141b7eaa0 *)a1, a2, a3);
    if ((a1->f0xfc_32 & 0x4000000) != 0 && (a1->f0x268_32 & 0x400000) != 0) {
        return a2;
    }
    if (a3 == NULL) {
        return a2;
    }
    v1 = (struct s_140809f30_32 *)a3->f0x3c0_64;
    if (v1 == NULL) {
        return a2;
    }
    if (a3->f0x280_64 == 0) {
        return a2;
    }
    if ((v1->f0xa0_8 & 4) != 0) {
        return a2;
    }
    if ((a3->f0x2a0_32 & 0x40000) == 0) {
        if ((a1->f0x268_32 & 0x400) != 0) {
            return a2;
        }
        if ((uint32_t)VCALL(a3, 250)(a3) /* likely */ == 0) {
            return a2;
        }
        v2 = (struct s_140809f30_33 *)a3->f0x3c8_64;
        if (v2 == NULL) {
            return a2;
        }
        v3 = (struct s_140809f30_34 *)v2->f0x78_64;
        if (v3 == NULL) {
            return a2;
        }
        v4 = (struct s_140809f30_35 *)v2->f0x80_64;
        if (v4 == NULL) {
            return a2;
        }
        v5 = (struct s_140809f30_36 *)a3->f0x280_64;
        if (v5->f0xc9_8 == 9) {
            return a2;
        }
        v6 = (struct s_140809f30_32 *)a3->f0x3c0_64;
        if ((v6->f0xac_8 & 2) == 0 || (v2->f0xac_8 & 2) == 0) {
            return a2;
        }
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6->f0x98_32)) - *(float_u *)(v5->f0x440_64 + 604);
        if (!(v7 > 0.0f)) {
            return a2;
        }
        v8 = v4->f0x90_f32 - v3->f0x90_f32;
        v9 = v4->f0x94_f32 - v3->f0x94_f32;
        v10 = v4->f0x98_f32 - v3->f0x98_f32;
        v11 = v9 * v9 + v8 * v8;
        if (f32_unordered(v11, 1.0f) || f32_lessgreater(v11, 1.0f)) {
            if (!(1e-8f > v11)) {
                v12 = 1.0f / f32_sqrt(v11);
                v8 = v8 * v12;
                v9 = v9 * v12;
                v10 = 0.0f;
            } else {
                v8 = 0.0f;
                v9 = 0.0f;
                v10 = 0.0f;
            }
        } else if (f32_unordered(v10, 0.0f)) {
            v10 = 0.0f;
        } else if (f32_lessgreater(v10, 0.0f)) {
            v10 = 0.0f;
        }
        v13 = v7 * v9 + a2->f0x4_f32;
        v14 = v7 * v10 + a2->f0x8_f32;
        a2->f0x0_f32 = v8 * v7 + a2->f0x0_f32;
        a2->f0x4_f32 = v13;
        a2->f0x8_f32 = v14;
    } else {
        v15 = a3->f0x458_f32;
        v16 = a3->f0x3d4_f32;
        v17 = a3->f0x3d0_f32;
        v18 = a3->f0x3d8_f32 * 0.0f;
        a2->f0x0_f32 = a2->f0x0_f32 - (v16 - v18) * v15;
        a2->f0x4_f32 = a2->f0x4_f32 - (v18 - v17) * v15;
        a2->f0x8_f32 = a2->f0x8_f32 - (v17 * 0.0f - v16 * 0.0f) * v15;
    }
    return a2;
}
