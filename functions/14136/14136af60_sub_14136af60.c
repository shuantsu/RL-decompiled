/* sub_14136af60 @ 0x14136af60
 * 272 bytes, 16 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136af9f memmove (import)
 *   0x14136afc5 sub_14136aec0
 *   0x14136b009 memmove (import)
 *   0x14136b029 sub_14136aec0
 *   0x14136b048 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14136af60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136af60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136af60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136af60_0) == 24, "");

// 0x14136af60 sub_14136af60 (272 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14136af60(struct s_14136af60_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    void *v4, *v7, *v10;

    v1 = a1->f0x0_64;
    if (v1 > 1) {
        if (v1 != 2) {
            if (v1 < a1->f0x10_64) {
                if (a2 < v1) {
                    v2 = (v1 - a2) << 3;
                    v3 = a1->f0x8_64 + (a2 << 3);
                    memmove(v3 + 8, v3, v2) /* likely */;
                }
                v4 = (void *)(a1->f0x8_64 + (a2 << 3));
                a1->f0x0_64 = a1->f0x0_64 + 1;
                return v4;
            }
            v5 = (v1 + 4) & 0xfffffffffffffffc;
            v6 = sub_14136aec0(a1, a2, a1->f0x8_64, v1, v5);
            if (v6 != 0) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, a1->f0x8_64) /* likely */;
                a1->f0x8_64 = v6;
                a1->f0x10_64 = v5;
                v4 = (void *)(v6 + (a2 << 3));
                a1->f0x0_64 = a1->f0x0_64 + 1;
                return v4;
            }
        } else {
            v8 = sub_14136aec0(a1, a2, (void *)a1 + 8, 2, 4);
            if (v8 != 0) {
                a1->f0x8_64 = v8;
                a1->f0x10_64 = 4;
                v4 = (void *)(v8 + (a2 << 3));
                a1->f0x0_64 = a1->f0x0_64 + 1;
                return v4;
            }
        }
        return NULL;
    }
    if (a2 < v1) {
        v9 = (v1 - a2) << 3;
        v10 = (void *)a1 + 8 + (a2 << 3);
        memmove(v10 + 8, v10, v9) /* likely */;
    }
    v4 = (void *)a1 + ((a2 + 1) << 3);
    a1->f0x0_64 = a1->f0x0_64 + 1;
    return v4;
}
