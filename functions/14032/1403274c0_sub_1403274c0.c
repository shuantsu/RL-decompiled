/* sub_1403274c0 @ 0x1403274c0
 * 339 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032750f (indirect)
 *   0x140327541 (indirect)
 *   0x14032755d (indirect)
 *   0x14032759e (indirect)
 *   0x1403275a9 sub_140334c90
 *   0x1403275b9 sub_1402d3fe0
 *   0x1403275d9 sub_140324820
 *   0x1403275f2 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1403274c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403274c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403274c0_1) == 48, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x1403274c0 sub_1403274c0 (339 bytes)
// likely: the result (heuristic)
uint64_t sub_1403274c0(void *a1, struct s_1403274c0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v10, v11, v12;
    struct s_1402d3fe0_1 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_1402d3fe0_1 *)sub_140334c90(a1 + 112, &local_18);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        sub_1402d3fe0(v6 != 0 ? v6 : (uint64_t)&local_28, v9);
        v10 = 1;
    }
    *(uint32_u *)a3 = v10;
    local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        v10 = sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v12 = local_18;
    if (v12 != 0) {
        v10 = sub_140324820(v12) /* likely */;
    }
    return v10;
}
