/* sub_1417dcf80 @ 0x1417dcf80
 * 349 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417dcf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dcf80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcf80_1) == 12, "");

struct s_1417dcf80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dcf80_3) == 32, "");

// 0x1417dcf80 sub_1417dcf80 (349 bytes)
// likely: the result (heuristic)
int8_t sub_1417dcf80(void *a1, struct s_1417dcf80_1 *a2, void *a3, struct s_1417dcf80_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v6, *v11, *v13, *v16, *v17;
    uint64_t v5, v15;
    float v7, v8, v9, v10, v18;
    uint16_t v12, v14;

    v1 = a5;
    v2 = (void *)a6;
    if (a3 == NULL || a4 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (void *)a4->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)a4->f0x18_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)a1;
    v6 = a3 + v5 * 12;
    v7 = *(float_u *)(v6 + 4) * a2->f0x4_f32;
    v8 = a2->f0x0_f32 * *(float_u *)v6;
    v9 = *(float_u *)(v6 + 8) * a2->f0x8_f32;
    *(uint32_u *)(v2 + (v5 << 2)) = v1;
    v10 = v7 + v8 + v9;
    do {
        v11 = v3 + (v5 << 2);
        v12 = *(uint16_u *)v11;
        v13 = v4 + *(uint16_u *)(v11 + 2);
        *(uint32_u *)a1 = v5;
        if (v12 == 0) continue;
        v14 = v12;
        do {
            v15 = *(uint8_t *)v13;
            v16 = v2 + (v15 << 2);
            if (*(uint32_u *)v16 == v1) goto continue_b13;
            *(uint32_u *)v16 = v1;
            v17 = a3 + v15 * 12;
            v18 = *(float_u *)(v17 + 4) * a2->f0x4_f32 + a2->f0x0_f32 * *(float_u *)v17 + *(float_u *)(v17 + 8) * a2->f0x8_f32;
            if (v18 > v10) {
                v10 = v18;
                v5 = v15;
            }
        continue_b13:
            v13 = v13 + 1;
            v14 = v14 - 1;
        } while (v14 != 0);
    } while ((uint32_t)v5 != *(uint32_u *)a1);
    return 1;
}
