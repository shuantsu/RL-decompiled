/* sub_14105c460 @ 0x14105c460
 * 99 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105c487 sub_14105c540
 *   0x14105c4a6 sub_14105caa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14105c460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bb50_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14105c460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c460_0) == 40, "");

// 0x14105c460 sub_14105c460 (99 bytes)
// likely: the result (heuristic)
void *sub_14105c460(struct s_14105c460_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x1c_32 + 1 >= (a1->f0x24_32 * a1->f0x18_32) >> 5) {
        v1 = (uint32_t)sub_14105c540(a1, a2);
        if (v1 == -1) {
            return NULL;
        }
        a1->f0x18_32 = v1;
    }
    v2 = sub_14105caa0(a1, a3);
    return (void *)((int32_t)((uint32_t)v2 * a1->f0x20_16) + a1->f0x10_64);
}
