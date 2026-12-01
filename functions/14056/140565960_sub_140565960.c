/* sub_140565960 @ 0x140565960
 * 343 bytes, 9 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405659c6 sub_1402d7bd0
 *   0x1405659e3 sub_140324c10
 *   0x140565a0f memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140565960(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036db10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140565960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565960_0) == 16, "");

struct s_140565960_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140565960_2) == 12, "");

// 0x140565960 sub_140565960 (343 bytes)
// likely: the result (heuristic)
int32_t sub_140565960(struct s_140565960_0 *a1, float a2, struct s_140565960_2 *a3)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v10, v14;
    void *v3, *v12;
    int64_t v4;
    uint32_t v11, v17;
    uint128_t v13, v15, v16;
    uint8_t local_68[16];
    uint8_t local_58[48];
    uint8_t local_28[4];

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
            v3 = v3 + 68;
        }
    }
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    v6 = a1->f0xc_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 68);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 68), 8) /* likely */;
        }
    }
    v9 = a1->f0x0_64;
    v10 = (int64_t)(int32_t)v2 * 68;
    memmove((int64_t)(int32_t)(v2 + 1) * 68 + v9, v10 + v9, (int64_t)(int32_t)(v1 - (uint32_t)v2) * 68, v9) /* likely */;
    v11 = a3->f0x8_32;
    v12 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_68[4] = a3->f0x0_64;
    *(uint64_u *)&local_58[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_58[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_68[12] = v11;
    v13 = *(uint128_u *)local_68;
    *(uint64_u *)&local_58[12] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    v14 = v10 + (uint64_t)v12;
    *(uint128_u *)v14 = insert128(v13, as_u32(a2), 0, 32);
    *(uint32_u *)&local_58[20] = 0;
    v15 = *(uint128_u *)local_58;
    *(uint8_t *)local_28 = 0;
    v16 = *(uint128_u *)&local_58[16];
    v17 = *(uint32_u *)local_28;
    *(uint128_u *)(v14 + 16) = v15;
    *(uint32_u *)&local_58[40] = 0x3f800000;
    *(uint128_u *)(v14 + 32) = v16;
    *(uint32_u *)&local_58[44] = 0x3f800000;
    *(uint128_u *)(v14 + 48) = *(uint128_u *)&local_58[32];
    *(uint32_u *)(v14 + 64) = v17;
    return v2;
}
