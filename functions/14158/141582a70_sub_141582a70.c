/* sub_141582a70 @ 0x141582a70
 * 347 bytes, 15 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141582acd sub_14158f500
 *   0x141582afc sub_141624410
 *   0x141582b21 sub_141650600
 *   0x141582b28 sub_141650390
 *   0x141582b49 sub_141626760
 *   0x141582b6d sub_141626760
 *   0x141582ba8 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14203c428 g_14203c428 arg
 *   0x142531890 g_142531890 read 8
 *   0x142531898 g_142531898 read 4
 * interface:
 *   signature: void sub_141582a70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141582a70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582a70_2) == 24, "");

struct s_141582a70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582a70_1) == 177, "");

// 0x141582a70 sub_141582a70 (347 bytes)
// likely: that there is no result (heuristic)
void sub_141582a70(uint64_t a1, struct s_141582a70_1 *a2, struct s_141582a70_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (void *)a6;
    v3 = a5;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    *(uint128_u *)local_78 = 0;
    sub_14158f500(local_50, a2, a4, v3, v2, local_78);
    local_30 = 0;
    if (a2->f0xb0_8 == 0 && v3 >= 3) {
        *(uint32_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0;
        sub_141624410(a2, &g_14203c428, local_78, v2 + 64);
        v4 = *(uint32_u *)local_78;
        local_30 = local_68;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(local_78);
            } else {
                sub_141650600(local_78);
            }
        }
    }
    local_28 = 0;
    if (a2->f0xb0_8 == 0 && v3 >= 4) {
        sub_141626760(v2 + 96, shadow_1, &local_28);
    }
    local_20 = 0;
    if (a2->f0xb0_8 != 0 || v3 < 5) {
        v5 = 0;
    } else {
        sub_141626760(v2 + 128, shadow_1, &local_20);
        v5 = local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531890)(*(int32_u *)&g_142531898 + v1, local_48, local_40, local_38, local_30, local_28, v5) /* likely */;
    }
    return;
}
