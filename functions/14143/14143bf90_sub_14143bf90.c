/* sub_14143bf90 @ 0x14143bf90
 * 235 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14143c080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a1ad0 g_1423a1ad0 read 16
 *   0x1423a1ae0 g_1423a1ae0 read 16
 *   0x14251f2e0 g_14251f2e0 read 16
 * interface:
 *   signature: i8@rax sub_14143bf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e1dc0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14143c080_2; /* likely: accessed elsewhere (types.h) */

struct s_14143c080_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c080_1; /* likely: accessed elsewhere (types.h) */

// 0x14143bf90 sub_14143bf90 (235 bytes)
// likely: the result (heuristic)
int8_t sub_14143bf90(struct s_14143c080_0 *a1, struct s_14143c080_1 *a2, struct s_14143c080_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (a3 == NULL) {
        v1 = *(uint128_u *)a1;
        v2 = *(uint128_u *)((void *)a1 + 16);
        v3 = v_shuffle32x4(v1, v2, 0, 0, 4, 4);
        v4 = v_shuffle32x4(v1, v2, 1, 1, 5, 5);
        v5 = v_fmul32x4(v4, v3);
        v6 = v_fmul32x4(v_shuffle32x4(v2, v1, 0, 0, 4, 4), v_fsub32x4(v4, v3));
        v7 = v_fadd32x4(v_fmul32x4(v2, v2), v_fmul32x4(v1, v1));
        v8 = rsqrtps(v7);
        v9 = *(uint128_u *)&g_14251f2e0;
        v10 = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v_shuffle32x4(v6, v6, 2, 2, 4, 4), v6) & *(uint128_u *)&g_1423a1ad0, v_fadd32x4(v_shuffle32x4(v5, v5, 2, 2, 4, 4), v5), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 4, 4));
        v11 = v_shuffle32x4(v10, v10, 3, 3, 4, 7);
        v12 = v_fcmp_une32x4(v_shuffle32x4(v7, v10, 0, 1, 4, 4), v9);
        v13 = rcpps(v_shuffle32x4(v_fsub32x4(v10, v11 & *(uint128_u *)&g_1423a1ae0), v8, 0, 2, 4, 5));
        v14 = v_fadd32x4(v_fmul32x4(v13, v10), 0x3f80000000000000);
        *(uint128_u *)a2 = v_shuffle32x4(v13, ((v_shuffle32x4(v14, v14, 1, 0, 6, 7) ^ v14) & v_fcmp_ole32x4(v9, v11)) ^ v14, 2, 3, 4, 4);
        return (((uint8_t)((int128_t)v12 < 0) << 3) | (((uint8_t)((v12 >> 95) & 1) << 2) | (((uint8_t)((v12 >> 63) & 1) << 1) | ((v12 >> 31) & 1)))) == 15;
    }
    return sub_14143c080(a1, a2, a3);
}
