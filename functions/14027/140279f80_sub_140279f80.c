/* sub_140279f80 @ 0x140279f80
 * 491 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027a060 sub_1402c4250
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140279f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140279f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140279f80_2 * */
    uint64_t f0x8_64; /* struct s_140279f80_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279f80_0) == 16, "");

struct s_140279f80_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* struct s_140279f80_2 * */
            uint64_t f0x28_64; /* struct s_140279f80_1 * */
            uint64_t f0x30_64; /* struct s_140279f80_2 * */
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279f80_2) == 64, "");

struct s_140279f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140279f80_2 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279f80_1) == 56, "");

// 0x140279f80 sub_140279f80 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140279f80(struct s_140279f80_0 *a1, struct s_140279f80_1 *a2, struct s_140279f80_2 *a3)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v10, v13;
    struct s_140279f80_2 *v8, *v9, *v12, *v14;
    struct s_140279f80_1 *v11;

    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a3;
        a3->f0x20_64 = 0;
        return;
    }
    v1 = (void *)a2->f0x30_64;
    v2 = v_fadd32x4(*(uint128_u *)a3, *(uint128_u *)&a3->f0x10_32);
    while (v1 != NULL) {
        v3 = (void *)a2->f0x28_64;
        v4 = v_fsub32x4(v_fadd32x4(*(uint128_u *)(v1 + 16), *(uint128_u *)v1), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v5 = v_fsub32x4(v_fadd32x4(*(uint128_u *)(v3 + 16), *(uint128_u *)v3), v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v6 = v_fadd32x4(insert128(v4, (uint64_t)(v4 >> 64), 0, 64), v4);
        v7 = v_fadd32x4(insert128(v5, (uint64_t)(v5 >> 64), 0, 64), v5);
        a2 = *(ptr_u *)((void *)a2 + ((uint64_t)(as_f32((uint32_t)v6) + as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 0, 4, 4)) <= as_f32((uint32_t)v7) + as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 0, 4, 4))) << 3) + 40);
        v1 = (void *)a2->f0x30_64;
    }
    v8 = (struct s_140279f80_2 *)a1->f0x8_64;
    v9 = (struct s_140279f80_2 *)a2->f0x20_64;
    if (v8 == NULL) {
        v8 = (struct s_140279f80_2 *)sub_1402c4250(64, 16) /* likely */;
        v8->f0x0_64 = 0;
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->f0x38_64 = 0;
    } else {
        a1->f0x8_64 = 0;
    }
    v8->f0x20_64 = (uint64_t)v9;
    v8->f0x28_64 = 0;
    v8->f0x30_64 = 0;
    v10 = v_fmax_x86_32x4(*(uint128_u *)&a3->f0x10_32, *(uint128_u *)((void *)a2 + 16));
    *(uint128_u *)v8 = v_fmin_x86_32x4(*(uint128_u *)a3, *(uint128_u *)a2);
    *(uint128_u *)&v8->f0x10_32 = v10;
    if (v9 == NULL) {
        v8->f0x28_64 = (uint64_t)a2;
        a2->f0x20_64 = (uint64_t)v8;
        v8->f0x30_64 = (uint64_t)a3;
        a3->f0x20_64 = (uint64_t)v8;
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        *(ptr_u *)((void *)v9 + (*(uint64_u *)(a2->f0x20_64 + 48) == (uint64_t)a2 ? (uint32_t)48 : 40)) = v8;
        v8->f0x28_64 = (uint64_t)a2;
        a2->f0x20_64 = (uint64_t)v8;
        v8->f0x30_64 = (uint64_t)a3;
        a3->f0x20_64 = (uint64_t)v8;
        do {
            if (v8->f0x0_f32 >= v9->f0x0_f32 && v8->f0x4_f32 >= v9->f0x4_f32 && v8->f0x8_f32 >= v9->f0x8_f32 && v9->f0x10_f32 >= v8->f0x10_f32 && v9->f0x14_f32 >= v8->f0x14_f32) {
                if (v9->f0x18_f32 >= v8->f0x18_f32) {
                    return;
                }
            }
            v11 = (struct s_140279f80_1 *)v9->f0x28_64;
            v12 = (struct s_140279f80_2 *)v9->f0x30_64;
            v13 = v_fmax_x86_32x4(*(uint128_u *)((void *)v11 + 16), *(uint128_u *)&v12->f0x10_32);
            *(uint128_u *)v9 = v_fmin_x86_32x4(*(uint128_u *)v11, *(uint128_u *)v12);
            *(uint128_u *)&v9->f0x10_32 = v13;
            v14 = (struct s_140279f80_2 *)v9->f0x20_64;
            v8 = v9;
            v9 = v14;
        } while (v9 != NULL);
    }
    return;
}
