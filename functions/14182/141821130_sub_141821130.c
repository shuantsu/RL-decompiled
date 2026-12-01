/* sub_141821130 @ 0x141821130
 * 116 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182114f (indirect)
 *   0x14182115d sub_1409c4930
 *   0x14182116e (indirect)
 *   0x141821179 sub_1409c4930
 *   0x14182118b sub_1417ab840
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141821130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821130_0) == 32, "");

struct s_1409c4cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

// 0x141821130 sub_141821130 (116 bytes)
// likely: the result (heuristic)
struct s_1409c4cc0_0 *sub_141821130(struct s_141821130_0 *a1, struct s_1409c4cc0_0 *a2)
{
    void *v1, *v2;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[36];
    uint8_t local_34[44];

    v1 = (void *)a1->f0x18_64;
    sub_1409c4930(local_58, VCALL(v1, 20)(v1, local_78) /* likely */);
    v2 = (void *)a1->f0x18_64;
    sub_1409c4930(local_34, VCALL(v2, 2)(v2, local_68) /* likely */);
    sub_1417ab840(local_34, a2, local_58);
    return a2;
}
