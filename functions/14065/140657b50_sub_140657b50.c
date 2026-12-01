/* sub_140657b50 @ 0x140657b50
 * 274 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140657b8e sub_140386ae0
 *   0x140657bb0 sub_140386ae0
 *   0x140657c1d sub_140377940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb670 g_1424fb670 read 16
 *   0x1424fb680 g_1424fb680 read 16
 *   0x1424fb690 g_1424fb690 read 16
 * interface:
 *   signature: i64@rax sub_140657b50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140657b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657b50_1) == 12, "");

struct s_140657b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64;
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140657b50_0) == 924, "");

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140657b50 sub_140657b50 (274 bytes)
// likely: the result (heuristic)
struct s_140657b50_1 *sub_140657b50(struct s_140657b50_0 *a1, struct s_140657b50_1 *a2, int32_t a3)
{
    struct s_140386ae0_1 *v1;
    struct s_140386ae0_1 *v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a3 < 0 || a3 >= (int32_t)a1->f0x398_32) {
        a2->f0x0_64 = a1->f0x9c_64;
        a2->f0x8_32 = a1->f0xa4_32;
        return a2;
    }
    v1 = (struct s_140386ae0_1 *)sub_140386ae0((void *)a1 + 156, local_28);
    v2 = (struct s_140386ae0_1 *)sub_140386ae0(a1->f0x390_64 + ((int64_t)a3 * 152 + 28), local_18);
    v3 = *(uint128_u *)v1;
    v4 = *(uint128_u *)v2;
    local_38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 3, 2, 5, 4), v_shuffle32x4(v3, v3, 0, 0, 4, 4)), *(uint128_u *)&g_1424fb690), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v4)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 2, 3, 4, 5), v_shuffle32x4(v3, v3, 1, 1, 5, 5)), *(uint128_u *)&g_1424fb680)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 7, 6), v_shuffle32x4(v3, v3, 2, 2, 6, 6)), *(uint128_u *)&g_1424fb670));
    sub_140377940(a2, &local_38);
    return a2;
}
