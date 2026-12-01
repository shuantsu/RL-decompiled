/* sub_1415c49c0 @ 0x1415c49c0
 * 374 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c49e5 NaN
 *   0x1415c49ed NaN
 *   0x1415c4a25 sub_1416257c0
 *   0x1415c4a4f sub_1416257c0
 *   0x1415c4a7c sub_1416257c0
 *   0x1415c4aa6 sub_1416257c0
 *   0x1415c4ad3 sub_1416257c0
 *   0x1415c4b12 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142533de0 g_142533de0 read 8
 *   0x142533de8 g_142533de8 read 4
 * interface:
 *   signature: void sub_1415c49c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c49c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c49c0_2) == 24, "");

struct s_1415c49c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c49c0_1) == 177, "");

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415c49c0 sub_1415c49c0 (374 bytes)
// likely: that there is no result (heuristic)
void sub_1415c49c0(uint64_t a1, struct s_1415c49c0_1 *a2, struct s_1415c49c0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v10, v13, v15;
    uint128_t v2, v3, v11, v12, v14;
    struct s_1416257e0_0 *v4;
    uint32_t v5;
    uint8_t v6, v7, v8, v9;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = a3->f0x10_64;
    NaN(/*out xmm0*/ &v2);
    NaN(/*out xmm0*/ &v3);
    v4 = (struct s_1416257e0_0 *)a6;
    local_50 = a4;
    v5 = a5;
    local_48 = v3;
    local_58 = (uint64_t)a2;
    if (v5 != 0) {
        sub_1416257c0(v4, &a5, &local_48);
    }
    v6 = a2->f0xb0_8;
    local_40 = v2;
    if (v6 == 0 && v5 >= 2) {
        sub_1416257c0((void *)v4 + 32, &a5, &local_40);
    }
    v7 = a2->f0xb0_8;
    *(uint64_u *)local_38 = 0;
    if (v7 == 0 && v5 >= 3) {
        sub_1416257c0((void *)v4 + 64, &a5, local_38);
    }
    v8 = a2->f0xb0_8;
    *(uint64_u *)&local_38[8] = 0;
    if (v8 == 0 && v5 >= 4) {
        sub_1416257c0((void *)v4 + 96, &a5, &local_38[8]);
    }
    v9 = a2->f0xb0_8;
    local_28 = 0;
    if (v9 != 0) {
        return;
    }
    if (v5 < 5) {
        v10 = 0;
    } else {
        sub_1416257c0((void *)v4 + 128, &a5, &local_28);
        v10 = local_28;
    }
    if (a2->f0xb0_8 == 0) {
        v11 = *(uint128_u *)local_38;
        v12 = local_40;
        v13 = *(int32_u *)&g_142533de8 + v1;
        v14 = local_48;
        v15 = local_50;
        local_68 = v10;
        local_78 = v11;
        ((fn_t)*(uint64_u *)&g_142533de0)(v13, v15, v14, v12) /* likely */;
    }
    return;
}
