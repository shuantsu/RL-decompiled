/* sub_141582da0 @ 0x141582da0
 * 365 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141582dce NaN
 *   0x141582dd6 NaN
 *   0x141582ddf NaN
 *   0x141582de7 NaN
 *   0x141582e1f sub_1416257c0
 *   0x141582e49 sub_1416257c0
 *   0x141582e74 sub_1416257c0
 *   0x141582e9e sub_1416257c0
 *   0x141582edf (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531fc0 g_142531fc0 read 8
 *   0x142531fc8 g_142531fc8 read 4
 * interface:
 *   signature: void sub_141582da0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141582da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582da0_2) == 24, "");

struct s_141582da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141582da0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141582da0 sub_141582da0 (365 bytes)
// likely: that there is no result (heuristic)
void sub_141582da0(uint64_t a1, struct s_141582da0_1 *a2, struct s_141582da0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v11;
    uint128_t v2, v3, v4, v5;
    uint32_t v6;
    struct s_1416257e0_0 *v7;
    uint8_t v8, v9, v10;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    NaN(/*out xmm0*/ &v4);
    NaN(/*out xmm0*/ &v5);
    v6 = a5;
    local_60 = a4;
    v7 = (struct s_1416257e0_0 *)a6;
    local_58 = v5;
    local_68 = (uint64_t)a2;
    if (v6 != 0) {
        sub_1416257c0(v7, &a5, &local_58);
    }
    v8 = a2->f0xb0_8;
    local_50 = v4;
    if (v8 == 0 && v6 >= 2) {
        sub_1416257c0((void *)v7 + 32, &a5, &local_50);
    }
    v9 = a2->f0xb0_8;
    local_48 = v3;
    if (v9 == 0 && v6 >= 3) {
        sub_1416257c0((void *)v7 + 64, &a5, &local_48);
    }
    v10 = a2->f0xb0_8;
    local_40 = v2;
    if (v10 != 0) {
        return;
    }
    if (v6 < 4) {
        v11 = v2;
    } else {
        sub_1416257c0((void *)v7 + 96, &a5, &local_40);
        v11 = local_40;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142531fc0)(*(int32_u *)&g_142531fc8 + v1, local_60, local_58, local_50, local_48, v11) /* likely */;
    }
    return;
}
