/* sub_1416e0770 @ 0x1416e0770
 * 153 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0787 (indirect)
 *   0x1416e07c7 sub_1416f92d0
 *   0x1416e07d3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416e0770(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e0770_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0770_16) == 104, "");

// 0x1416e0770 sub_1416e0770 (153 bytes)
// likely: the result (heuristic)
struct s_1416e0770_16 *sub_1416e0770(struct s_1416e9160_0 *a1)
{
    struct s_1416e0770_16 *v1;

    v1 = (struct s_1416e0770_16 *)((fn_t)*(uint64_u *)&g_1423a8750)(104) /* likely */;
    if (v1 != NULL) {
        v1->f0x0_64 = (uint64_t)a1;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0x2d2d2d2d2d2d2d2d;
        v1->f0x28_64 = 0x2d2d2d2d2d2d2d2d;
        v1->f0x30_64 = 0x2d2d2d2d2d2d2d2d;
        if ((uint32_t)sub_1416f92d0(a1, (void *)v1 + 56, 17) != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return NULL;
        }
        v1->f0x50_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x60_64 = 0;
    }
    return v1;
}
