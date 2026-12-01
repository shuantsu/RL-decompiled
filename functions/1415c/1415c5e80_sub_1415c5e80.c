/* sub_1415c5e80 @ 0x1415c5e80
 * 208 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c5e9e NaN
 *   0x1415c5ea6 NaN
 *   0x1415c5eda sub_1416257c0
 *   0x1415c5f09 sub_1416257c0
 *   0x1415c5f35 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142533e60 g_142533e60 read 8
 *   0x142533e68 g_142533e68 read 4
 * interface:
 *   signature: void sub_1415c5e80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c5e80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c5e80_2) == 24, "");

struct s_1415c5e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c5e80_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415c5e80 sub_1415c5e80 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1415c5e80(uint64_t a1, struct s_1415c5e80_1 *a2, struct s_1415c5e80_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint32_t v4;
    struct s_1416257e0_0 *v5;
    uint8_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    v4 = a5;
    local_30 = a4;
    v5 = (struct s_1416257e0_0 *)a6;
    local_28 = v3;
    local_38 = (uint64_t)a2;
    if (v4 != 0) {
        sub_1416257c0(v5, shadow_1, &local_28);
    }
    v6 = a2->f0xb0_8;
    local_20 = v2;
    if (v6 != 0) {
        return;
    }
    if (a5 >= 2) {
        sub_1416257c0((void *)v5 + 32, &a5, &local_20);
        v2 = local_20;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142533e60)(*(int32_u *)&g_142533e68 + v1, local_30, local_28, v2) /* likely */;
    }
    return;
}
