/* sub_14160a130 @ 0x14160a130
 * 317 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160a17c sub_1416257c0
 *   0x14160a1ad sub_141625540
 *   0x14160a1eb sub_141624410
 *   0x14160a214 sub_141650600
 *   0x14160a21b sub_141650390
 *   0x14160a24d (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420505a0 g_1420505a0 arg
 *   0x142535ea0 g_142535ea0 read 8
 *   0x142535ea8 g_142535ea8 read 4
 * interface:
 *   signature: void sub_14160a130(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160a130_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160a130_2) == 24, "");

struct s_14160a130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160a130_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14160a130 sub_14160a130 (317 bytes)
// likely: that there is no result (heuristic)
void sub_14160a130(uint64_t a1, struct s_14160a130_1 *a2, struct s_14160a130_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1416257e0_0 *v3;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = a3->f0x10_64;
    v3 = (struct s_1416257e0_0 *)a6;
    local_28 = 0;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    if (v1 != 0) {
        sub_1416257c0(v3, shadow_1, &local_28);
    }
    local_20 = 0;
    if (a2->f0xb0_8 == 0 && a5 >= 2) {
        sub_141625540((void *)v3 + 32, shadow_1, &local_20);
    }
    local_18 = 0;
    if (a2->f0xb0_8 != 0) {
        return;
    }
    if (a5 >= 3) {
        local_58 = 0;
        local_50 = 0;
        sub_141624410(a2, &g_1420505a0, &local_58, (void *)v3 + 64);
        v4 = local_58;
        local_18 = local_48;
        if ((uint8_t)(v4 & 0x1f) >= 10) {
            if (((uint8_t)(v4 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                sub_141650600(&local_58);
            }
        }
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535ea0)(*(int32_u *)&g_142535ea8 + v2, local_30, local_28, local_20, local_18) /* likely */;
    }
    return;
}
