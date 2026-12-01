/* sub_140669870 @ 0x140669870
 * 364 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140669895 sub_1404c3830
 *   0x1406698a8 memset (import)
 *   0x1406698d2 (indirect)
 *   0x14066990c (indirect)
 *   0x14066994a (indirect)
 *   0x140669959 sub_1406a4450
 *   0x140669967 sub_14082b1b0
 *   0x14066997c sub_140324820
 *   0x14066999b sub_140324820
 *   0x1406699bd sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140669870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140821b10_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140669870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140669870_1) == 48, "");

struct s_140821b10_0; /* likely: accessed elsewhere (types.h) */

struct s_1406a4450_0; /* likely: accessed elsewhere (types.h) */

// 0x140669870 sub_140669870 (364 bytes)
// likely: that there is no result (heuristic)
void sub_140669870(struct s_140821b10_0 *a1, struct s_140669870_1 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v5, v8, v9, v10;
    uint8_t local_308[16];
    uint64_t local_2f8;
    uint8_t local_2e8[208];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_178[368];

    sub_1404c3830(&local_218);
    memset(local_2e8, 0, 360) /* likely */;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_2e8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_308 = 0;
    local_2f8 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_308) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_14082b1b0(a1, sub_1406a4450(local_178, local_2e8), v5 != 0 ? v5 : (uint64_t)local_308);
    *(uint64_u *)&local_308[8] = 0;
    v8 = *(uint64_u *)local_308;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        *(uint64_u *)local_308 = 0;
    }
    local_200 = 0;
    v9 = local_208;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_208 = 0;
    }
    local_210 = 0;
    v10 = local_218;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
