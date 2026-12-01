/* sub_140dd33d0 @ 0x140dd33d0
 * 103 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd33e7 sub_140dd1e80
 *   0x140dd33fb sub_140335020
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dd33d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dd1230_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140dd33d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[104];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd33d0_0) == 136, "");

struct s_140335020_2; /* likely: accessed elsewhere (types.h) */

// 0x140dd33d0 sub_140dd33d0 (103 bytes)
// likely: the result (heuristic)
void *sub_140dd33d0(struct s_140dd33d0_0 *a1, struct s_140335020_2 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x10_64 == 0) {
        sub_140dd1e80(a1);
    }
    sub_140335020((void *)a1 + 128, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = a1->f0x80_64 + (int64_t)v1 * 40;
    }
    return (void *)(v2 == 0 ? 0 : v2 + 16);
}
