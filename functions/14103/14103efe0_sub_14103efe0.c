/* sub_14103efe0 @ 0x14103efe0
 * 348 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103eff8 sub_141039380
 *   0x14103f05a sub_14103c690
 *   0x14103f099 memmove (import)
 *   0x14103f0e8 sub_14103c690
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14103efe0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141039380_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14103efe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103efe0_0) == 16, "");

struct s_14103efe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103efe0_32) == 18, "");

// 0x14103efe0 sub_14103efe0 (348 bytes)
// likely: the result (heuristic)
void *sub_14103efe0(struct s_14103efe0_0 *a1, uint16_t a2, void *a3)
{
    struct s_14103efe0_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;
    void *v8;

    v1 = (struct s_14103efe0_32 *)sub_141039380(a1, a2, a3);
    if (*(uint8_t *)a3 != 0) {
        return (void *)v1;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    if (v1 == NULL) {
        if (v2 >= v3) {
            if ((uint8_t)sub_14103c690(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = NULL;
                goto L_b18;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = NULL;
        } else {
            v4 = a1->f0x8_32;
            v1 = (struct s_14103efe0_32 *)(a1->f0x0_64 + (uint64_t)v4 * 24);
            a1->f0x8_32 = v4 + 1;
            if (v1 != NULL) {
                v1->f0x10_16 = 255;
                *(uint64_u *)((void *)v1 + 8) = 0;
            }
        }
    } else {
        v5 = (int64_t)((uint64_t)v1 - a1->f0x0_64) / 24;
        if (v2 >= v3) {
            if ((uint8_t)sub_14103c690(a1, v3 == 0 ? 1 : (v3 >> 1) + v3) == 0) {
                v1 = NULL;
                goto L_b18;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = NULL;
        } else {
            v6 = a1->f0x8_32;
            v7 = (uint64_t)v5 * 24;
            v8 = (void *)(a1->f0x0_64 + v7);
            if (v5 < v6) {
                memmove(v8 + 24, v8, (v6 - v5) * 24) /* likely */;
            }
            if (v8 != NULL) {
                *(uint16_u *)(v8 + 16) = 255;
                *(uint64_u *)(v8 + 8) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v1 = (struct s_14103efe0_32 *)(a1->f0x0_64 + v7);
        }
    }
L_b18:
    if (v1 != NULL) {
        v1->f0x10_16 = a2;
    }
    return (void *)v1;
}
