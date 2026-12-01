/* sub_141242660 @ 0x141242660
 * 87 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141242667 __chkstk
 *   0x141242685 sub_1411eccf0
 *   0x141242699 sub_1412428b0
 *   0x1412426a5 sub_1411eccb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141242660(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_141242660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[72];
    uint64_t f0x148_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141242660_0) == 336, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141242660 sub_141242660 (87 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141242660(struct s_141242660_0 *a1)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1->f0xf8_64;
    if (v1 == NULL) {
        if ((uint32_t)sub_1411eccf0(a1->f0x148_64) == 0) {
            return NULL;
        }
        sub_1412428b0(a1);
        sub_1411eccb0(a1->f0x148_64);
        v1 = (void *)a1->f0xf8_64;
    }
    return v1;
}
