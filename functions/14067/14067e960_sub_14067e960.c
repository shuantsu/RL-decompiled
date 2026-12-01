/* sub_14067e960 @ 0x14067e960
 * 307 bytes, 7 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067e9b1 (indirect)
 *   0x14067e9cd (indirect)
 *   0x14067ea0b (indirect)
 *   0x14067ea50 (indirect)
 *   0x14067ea71 sub_1407897e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067e960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14067e960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e960_1) == 48, "");

struct s_1407897e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14067e960 sub_14067e960 (307 bytes)
// likely: that there is no result (heuristic)
void sub_14067e960(struct s_1407897e0_0 *a1, struct s_14067e960_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10;
    uint32_t v11;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_18[16];

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_18) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_38 = 0;
        local_30 = 0;
    }
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = local_30;
    local_28 = local_38;
    local_20 = v11;
    *(uint32_u *)a3 = (uint32_t)sub_1407897e0(a1, v5 != 0 ? v5 : (uint64_t)local_18, &local_28);
    return;
}
