/* sub_140bd7050 @ 0x140bd7050
 * 277 bytes, 7 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd7099 (indirect)
 *   0x140bd70d1 (indirect)
 *   0x140bd710f (indirect)
 *   0x140bd711c sub_140c21310
 *   0x140bd7131 sub_140324820
 *   0x140bd714a sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd7050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c21310_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bd7050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd7050_1) == 48, "");

struct s_140c21310_0; /* likely: accessed elsewhere (types.h) */

// 0x140bd7050 sub_140bd7050 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140bd7050(struct s_140c21310_0 *a1, struct s_140bd7050_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v8, v9;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t local_18;

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_28 = 0;
    local_18 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c21310(a1, &local_38, v5 != 0 ? v5 : (uint64_t)local_28);
    *(uint64_u *)&local_28[8] = 0;
    v8 = *(uint64_u *)local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)local_28 = 0;
    }
    local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
