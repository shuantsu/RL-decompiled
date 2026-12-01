/* sub_140df6130 @ 0x140df6130
 * 417 bytes, 17 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df6186 (indirect)
 *   0x140df61b1 (indirect)
 *   0x140df61fb sub_140315950
 *   0x140df6209 sub_1403378d0
 *   0x140df6223 sub_140e3b160
 *   0x140df6237 sub_140324820
 *   0x140df625f sub_140324c10
 *   0x140df6280 sub_1402dae00
 *   0x140df628f sub_140324820
 *   0x140df62a5 sub_140324820
 *   0x140df62b4 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df6130(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df6130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6130_1) == 48, "");

struct s_140df6130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df6130_32) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df6130 sub_140df6130 (417 bytes)
// likely: that there is no result (heuristic)
void sub_140df6130(uint64_t a1, struct s_140df6130_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8, v9, v10, v11;
    struct s_140df6130_32 *v5;
    struct s_1403378d0_0 *v6;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_38;
    uint32_t local_30;

    local_90 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140df6130_32 *)local_90;
    if (v5 != NULL) {
        local_98 = (uint64_t)&local_78;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        local_98 = (uint64_t)v5;
        sub_140315950(&local_78, local_88, &local_98, 0);
        v6 = (struct s_1403378d0_0 *)v5->f0x50_64;
        v7 = sub_140e3b160(&local_78, v6, v5, sub_1403378d0(v6, 0), 0x40000) /* likely */;
        local_30 = 0;
        v8 = local_38;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_38 = 0;
        }
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            v9 = local_78;
            if (v9 != 0) {
                local_78 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
        local_48 = 0;
        *(uint32_u *)local_50 = 0;
        if (*(uint32_u *)&local_50[4] != 0) {
            *(uint32_u *)&local_50[4] = 0;
            sub_1402dae00(local_68, 0);
        }
        v10 = local_58;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v11 = local_78;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        *(uint32_u *)a3 = v7;
    } else {
        *(uint32_u *)a3 = 0;
    }
    return;
}
