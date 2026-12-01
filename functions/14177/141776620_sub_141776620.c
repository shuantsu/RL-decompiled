/* sub_141776620 @ 0x141776620
 * 102 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776635 sub_141776090
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141776620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141776090_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141776620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776620_0) == 36, "");

// 0x141776620 sub_141776620 (102 bytes)
// likely: the result (heuristic)
int8_t sub_141776620(struct s_141776620_0 *a1, void *a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;

    if ((uint8_t)sub_141776090(a1, 4) != 0) {
        v1 = a1->f0x10_32;
        if ((int32_t)(a1->f0x20_32 - v1) >= 4) {
            v2 = (void *)a1->f0x18_64;
            if (v2 != NULL) {
                v3 = *(uint32_u *)(v2 + v1);
                a1->f0x10_32 = v1 + 4;
                *(uint32_u *)a2 = v3;
                return 1;
            }
        }
    }
    return 0;
}
