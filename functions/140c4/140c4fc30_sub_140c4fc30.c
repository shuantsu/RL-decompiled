/* sub_140c4fc30 @ 0x140c4fc30
 * 218 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4fc7c (indirect)
 *   0x140c4fca7 (indirect)
 *   0x140c4fcb6 sub_140cfe790
 *   0x140c4fcc2 sub_140c6adf0
 *   0x140c4fcd7 sub_140324820
 *   0x140c4fcec sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4fc30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfe790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c6adf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c4fc30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4fc30_1) == 48, "");

struct s_140cfe790_0; /* likely: accessed elsewhere (types.h) */

struct s_140c6adf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c4fc30 sub_140c4fc30 (218 bytes)
// likely: that there is no result (heuristic)
void sub_140c4fc30(struct s_140cfe790_0 *a1, struct s_140c4fc30_1 *a2, struct s_140c6adf0_0 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v6;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;

    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c6adf0(a3, sub_140cfe790(a1, local_38, &local_48));
    local_20 = 0;
    v5 = local_28;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
