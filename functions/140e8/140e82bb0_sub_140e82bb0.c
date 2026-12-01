/* sub_140e82bb0 @ 0x140e82bb0
 * 473 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e82c12 (indirect)
 *   0x140e82c2e (indirect)
 *   0x140e82c81 (indirect)
 *   0x140e82cac (indirect)
 *   0x140e82cb7 sub_140ea0850
 *   0x140e82cc5 sub_140f16fb0
 *   0x140e82cd8 sub_140324820
 *   0x140e82cee sub_140324820
 *   0x140e82d24 sub_140324820
 *   0x140e82d3d sub_140324820
 *   0x140e82d60 sub_140324820
 *   0x140e82d6d __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e82bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82bb0_1) == 48, "");

struct s_140ea0850_0; /* likely: accessed elsewhere (types.h) */

// 0x140e82bb0 sub_140e82bb0 (473 bytes)
// likely: that there is no result (heuristic)
void sub_140e82bb0(uint64_t a1, struct s_140e82bb0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v15, *v17;
    uint64_t v2, v4, v6, v9, v10, v12, v13, v14, v16, v18, v19;
    int32_t v11;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f0[88];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_108) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140f16fb0(a1, v4 != 0 ? v4 : (uint64_t)&local_108, sub_140ea0850(local_f0, &local_98));
    local_48 = 0;
    v9 = *(uint64_u *)&local_58[8];
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        *(uint64_u *)&local_58[8] = 0;
    }
    *(uint64_u *)&local_68[8] = 0;
    v10 = *(uint64_u *)local_68;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_68 = 0;
    }
    v11 = *(uint32_u *)local_100;
    if (v11 >= 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = v12 + local_108;
            *(uint64_u *)(v14 + 80) = 0;
            v15 = (void *)(v14 + 72);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            *(uint64_u *)(v14 + 56) = 0;
            v17 = (void *)(v14 + 48);
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                *(uint64_u *)v17 = 0;
            }
            v12 = v12 + 88;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    *(uint64_u *)local_100 = 0;
    v19 = local_108;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
