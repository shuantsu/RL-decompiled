/* sub_140565840 @ 0x140565840
 * 277 bytes, 9 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056589d sub_1402d7bd0
 *   0x1405658ba sub_140324c10
 *   0x1405658e6 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140565840(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036d810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140565840_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565840_0) == 16, "");

// 0x140565840 sub_140565840 (277 bytes)
// likely: the result (heuristic)
int32_t sub_140565840(struct s_140565840_0 *a1, float a2, void *a3)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v10, v17;
    void *v3, *v12;
    int64_t v4;
    uint32_t v11, v14;
    uint128_t v13, v15, v16;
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
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 1;
            if (v4 >= v1) break;
            v3 = v3 + 28;
        }
    }
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    v6 = a1->f0xc_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 28);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 28), 8) /* likely */;
        }
    }
    v9 = a1->f0x0_64;
    v10 = (int64_t)(int32_t)v2 * 28;
    memmove((int64_t)(int32_t)(v2 + 1) * 28 + v9, v10 + v9, (int64_t)(int32_t)(v1 - (uint32_t)v2) * 28, v9) /* likely */;
    v11 = *(uint32_u *)a3;
    v12 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_38[8] = 0;
    v13 = *(uint128_u *)local_38;
    *(uint8_t *)local_20 = 0;
    v14 = *(uint32_u *)local_20;
    v15 = insert128(v13, as_u32(a2), 0, 32);
    v16 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v11, 0, 32);
    v17 = v10 + (uint64_t)v12;
    *(uint128_u *)v17 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
    *(uint64_u *)(v17 + 16) = 0x3f8000003f800000;
    *(uint32_u *)(v17 + 24) = v14;
    return v2;
}
