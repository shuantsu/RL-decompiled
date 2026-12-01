/* sub_1417dce20 @ 0x1417dce20
 * 346 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417dce20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dce20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dce20_1) == 12, "");

struct s_1417dce20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dce20_3) == 32, "");

// 0x1417dce20 sub_1417dce20 (346 bytes)
// likely: the result (heuristic)
int8_t sub_1417dce20(void *a1, struct s_1417dce20_1 *a2, void *a3, struct s_1417dce20_3 *a4)
{
    void *v1, *v2, *v5, *v7, *v10, *v16;
    uint32_t v3, v14;
    uint64_t v4, v15;
    uint16_t v6, v13;
    float v8, v9, v11, v12;

    if (a3 == NULL || a4 == NULL) {
        return 0;
    }
    v1 = (void *)a4->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a4->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)a1;
    for (;;) {
        v4 = v3;
        v5 = v1 + (v4 << 2);
        v6 = *(uint16_u *)v5;
        v7 = v2 + *(uint16_u *)(v5 + 2);
        *(uint32_u *)a1 = v3;
        if (v6 == 0) break;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a3 + v4 * 12;
        v11 = a2->f0x8_f32;
        v12 = v8 * *(float_u *)(v10 + 4) + v9 * *(float_u *)v10 + v11 * *(float_u *)(v10 + 8);
        v13 = v6;
        v14 = v3;
        do {
            v15 = *(uint8_t *)v7;
            v16 = a3 + v15 * 12;
            if (v8 * *(float_u *)(v16 + 4) + v9 * *(float_u *)v16 + v11 * *(float_u *)(v16 + 8) > v12) {
                v14 = v15;
            }
            v7 = v7 + 1;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v14 != v3) {
            v3 = v14;
        } else {
            break;
        }
    }
    return 1;
}
