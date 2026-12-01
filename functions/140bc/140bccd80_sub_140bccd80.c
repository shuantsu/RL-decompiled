/* sub_140bccd80 @ 0x140bccd80
 * 382 bytes, 9 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bccdf0 (indirect)
 *   0x140bcce2d (indirect)
 *   0x140bcce85 sub_1402d3fe0
 *   0x140bccea4 sub_140c37140
 *   0x140bcceb7 sub_140324820
 *   0x140bcced5 sub_140324820
 *   0x140bccee2 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bccd80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bccd80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bccd80_1) == 48, "");

// 0x140bccd80 sub_140bccd80 (382 bytes)
// likely: that there is no result (heuristic)
void sub_140bccd80(void *a1, struct s_140bccd80_1 *a2)
{
    void *v1, *v5, *v6;
    uint64_t v2, v3, v4, v8, v10;
    int32_t v7, v9;
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint8_t local_a0;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_88;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_98 = (uint64_t)local_e8;
    v7 = 0;
    do {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        *(uint128_u *)local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)local_e8 = *(uint64_u *)v4;
        *(uint128_u *)&local_e8[8] = *(uint128_u *)(v4 + 8);
        *(uint128_u *)&local_e8[24] = *(uint128_u *)(v4 + 24);
        *(uint64_u *)&local_e8[40] = *(uint64_u *)(v4 + 40);
        sub_1402d3fe0(local_b8, v4 + 48);
        *(uint8_t *)local_a8 = *(uint8_t *)(v4 + 64);
        *(uint8_t *)&local_a8[1] = *(uint8_t *)(v4 + 65);
        local_a0 = v7;
        sub_140c37140(a1 + 112, local_e8);
        *(uint64_u *)&local_b8[8] = 0;
        v8 = *(uint64_u *)local_b8;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v9 = v7 + 1;
        v7 = v9;
    } while (v7 < 3);
    *(uint64_u *)&local_58[8] = 0;
    v10 = *(uint64_u *)local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
