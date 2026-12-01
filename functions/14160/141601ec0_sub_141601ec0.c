/* sub_141601ec0 @ 0x141601ec0
 * 272 bytes, 11 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141601ee3 NaN
 *   0x141601f2a sub_141624410
 *   0x141601f53 sub_141650600
 *   0x141601f5a sub_141650390
 *   0x141601f84 sub_1416257c0
 *   0x141601faf (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202dd60 g_14202dd60 arg
 *   0x142535c20 g_142535c20 read 8
 *   0x142535c28 g_142535c28 read 4
 * interface:
 *   signature: i64@rax sub_141601ec0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141601ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601ec0_2) == 24, "");

struct s_141601ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141601ec0_1) == 177, "");

// 0x141601ec0 sub_141601ec0 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_141601ec0(uint64_t a1, struct s_141601ec0_1 *a2, struct s_141601ec0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    uint128_t v2;
    void *v3;
    uint32_t v4, v6, v7;
    uint8_t v8;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    v3 = (void *)a6;
    local_50 = a4;
    v4 = a5;
    local_58 = (uint64_t)a2;
    local_48 = 0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        local_38 = 0;
        local_30 = 0;
        sub_141624410(a2, &g_14202dd60, &local_38, v3);
        v6 = local_38;
        local_48 = local_28;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v5 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v5 = sub_141650390(&local_38);
        } else {
            v5 = sub_141650600(&local_38);
        }
    }
    v8 = a2->f0xb0_8;
    local_40 = v2;
    if (v8 != 0) {
        return v5;
    }
    if (v4 >= 2) {
        v5 = sub_1416257c0(v3 + 32, &a5, &local_40);
        v2 = local_40;
    }
    if (a2->f0xb0_8 == 0) {
        v5 = ((fn_t)*(uint64_u *)&g_142535c20)(*(int32_u *)&g_142535c28 + v1, local_50, local_48, v2) /* likely */;
    }
    return v5;
}
