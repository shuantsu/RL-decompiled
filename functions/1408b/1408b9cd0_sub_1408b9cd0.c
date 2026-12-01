/* sub_1408b9cd0 @ 0x1408b9cd0
 * 334 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b9d69 sub_140324c10
 *   0x1408b9d89 sub_1402d7bd0
 *   0x1408b9dab sub_140324c10
 *   0x1408b9de7 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1408b9cd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b9cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9cd0_0) == 24, "");

// 0x1408b9cd0 sub_1408b9cd0 (334 bytes)
// likely: the result (heuristic)
int32_t sub_1408b9cd0(struct s_1408b9cd0_0 *a1)
{
    int32_t v1, v9, v10, v11, v14;
    void *v2, *v4;
    float v3;
    int64_t v5;
    uint32_t v6;
    bool v7;
    uint64_t v8, v12, v13, v15;

    v1 = a1->f0x10_32;
    if (v1 < 2) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = *(float_u *)v2;
    v4 = v2 + 4;
    v5 = 1;
    for (;;) {
        if (as_f32((uint32_t)((uint128_t)as_u32(v3 - *(float_u *)v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) {
            v6 = 0;
            break;
        }
        v5 = v5 + 1;
        if (v5 >= v1) {
            v7 = a1->f0x14_32 == 0;
            a1->f0x10_32 = 0;
            if (!v7) {
                a1->f0x14_32 = 0;
                v8 = a1->f0x8_64;
                if (v8 != 0) {
                    a1->f0x8_64 = sub_140324c10(v8, 0, 8) /* likely */;
                }
            }
            v9 = a1->f0x10_32;
            v10 = a1->f0x14_32;
            v11 = v9 + 1;
            a1->f0x10_32 = v11;
            if (v11 > v10) {
                v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 4);
                a1->f0x14_32 = v12;
                v13 = a1->f0x8_64;
                if (v13 != 0 || (int32_t)v12 >= 1) {
                    a1->f0x8_64 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
                }
            }
            *(float_u *)(a1->f0x8_64 + ((int64_t)v9 << 2)) = v3;
            v14 = a1->f0x10_32;
            if (a1->f0x14_32 == (uint32_t)v14) {
                v6 = 1;
                break;
            }
            a1->f0x14_32 = v14;
            v15 = a1->f0x8_64;
            if (v15 == 0 && v14 < 1) {
                v6 = 1;
                break;
            }
            a1->f0x8_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
            return 1;
        }
        v4 = v4 + 4;
    }
    return v6;
}
