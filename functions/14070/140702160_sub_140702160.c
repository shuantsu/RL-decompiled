/* sub_140702160 @ 0x140702160
 * 184 bytes, 5 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407021ab sub_140713f80
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140702160(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fa0e0_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140702160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702160_0) == 12, "");

// 0x140702160 sub_140702160 (184 bytes)
// likely: the result (heuristic)
int32_t sub_140702160(struct s_140702160_0 *a1, float a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5, v8;
    void *v3, *v6;
    int64_t v4;
    uint128_t v7, v9, v10;
    uint64_t v11;
    uint8_t local_38[16];
    uint8_t local_20[4];

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v2 = 0;
        v4 = 0;
        while (a2 > *(float_u *)v3) {
            v2 = v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 28;
        }
    }
    sub_140713f80(a1, v2, 1);
    v5 = *(uint32_u *)a3;
    v6 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_38[8] = 0;
    v7 = *(uint128_u *)local_38;
    *(uint8_t *)local_20 = 0;
    v8 = *(uint32_u *)local_20;
    v9 = insert128(v7, as_u32(a2), 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 1, 0, 6, 7), v5, 0, 32);
    v11 = (int64_t)(int32_t)v2 * 28 + (uint64_t)v6;
    *(uint128_u *)v11 = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
    *(uint64_u *)(v11 + 16) = 0x3f8000003f800000;
    *(uint32_u *)(v11 + 24) = v8;
    return v2;
}
