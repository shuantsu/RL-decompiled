/* sub_14066ef30 @ 0x14066ef30
 * 294 bytes, 5 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbdb0
 * calls:
 *   0x14066ef95 (indirect)
 *   0x14066efc0 (indirect)
 *   0x14066f002 sub_1402d3fe0
 *   0x14066f01c sub_1406627a0
 *   0x14066f02f sub_140324820
 *   0x14066f03c __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066ef30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14066ef30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066ef30_1) == 48, "");

// 0x14066ef30 sub_14066ef30 (294 bytes)
// likely: that there is no result (heuristic)
void sub_14066ef30(uint64_t a1, struct s_14066ef30_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[48];
    uint8_t local_38[16];
    uint8_t local_28[8];

    *(uint128_u *)local_68 = 0;
    *(uint128_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)local_38 = 0;
    *(uint64_u *)local_28 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_68) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_70 = (uint64_t)&local_b8;
    local_88 = 0;
    *(uint64_u *)local_78 = 0;
    local_b8 = *(uint64_u *)local_68;
    local_b0 = *(uint128_u *)&local_68[8];
    local_a0 = *(uint128_u *)&local_68[24];
    local_90 = *(uint64_u *)&local_68[40];
    sub_1402d3fe0(&local_88, local_38);
    *(uint8_t *)local_78 = *(uint8_t *)local_28;
    *(uint8_t *)&local_78[1] = *(uint8_t *)&local_28[1];
    sub_1406627a0(a1, &local_b8);
    *(uint64_u *)&local_38[8] = 0;
    v5 = *(uint64_u *)local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
