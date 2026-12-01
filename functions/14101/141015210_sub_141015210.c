/* sub_141015210 @ 0x141015210
 * 335 bytes, 24 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141015222 sub_141012260
 *   0x14101527f sub_141014700
 *   0x1410152bd memmove (import)
 *   0x141015306 sub_141014700
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141015210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141012260_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141015210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141015210_0) == 16, "");

// 0x141015210 sub_141015210 (335 bytes)
// likely: the result (heuristic)
void *sub_141015210(struct s_141015210_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5, v6;
    void *v8;

    v1 = sub_141012260(a1, a2, a3);
    if (*(uint8_t *)a3 != 0) {
        return (void *)v1;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    if (v1 == 0) {
        if (v2 >= v3) {
            if ((uint8_t)sub_141014700(a1) == 0) {
                v1 = 0;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = 0;
        } else {
            v4 = a1->f0x8_32;
            v1 = a1->f0x0_64 + (uint64_t)v4 * 40;
            a1->f0x8_32 = v4 + 1;
            if (v1 != 0) {
                *(uint64_u *)v1 = 0;
                *(uint64_u *)(v1 + 8) = 0;
                *(uint8_t *)(v1 + 16) = 0;
                *(uint64_u *)(v1 + 24) = 0;
                *(uint64_u *)(v1 + 32) = 0;
            }
        }
    } else {
        v5 = (int64_t)(v1 - a1->f0x0_64) / 40;
        if (v2 >= v3) {
            if ((uint8_t)sub_141014700(a1) == 0) {
                v1 = 0;
                goto L_b19;
            }
        }
        if (v2 >= a1->f0xc_32) {
            v1 = 0;
        } else {
            v6 = a1->f0x8_32;
            v7 = (uint64_t)v5 * 40;
            v8 = (void *)(a1->f0x0_64 + v7);
            if (v5 < v6) {
                memmove(v8 + 40, v8, (v6 - v5) * 40) /* likely */;
            }
            if (v8 != NULL) {
                *(uint64_u *)v8 = 0;
                *(uint64_u *)(v8 + 8) = 0;
                *(uint8_t *)(v8 + 16) = 0;
                *(uint64_u *)(v8 + 24) = 0;
                *(uint64_u *)(v8 + 32) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v1 = a1->f0x0_64 + v7;
        }
    }
L_b19:
    if (v1 != 0) {
        *(uint64_u *)v1 = a2;
    }
    return (void *)v1;
}
