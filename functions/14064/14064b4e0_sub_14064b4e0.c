/* sub_14064b4e0 @ 0x14064b4e0
 * 295 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b53d sub_1402d7bd0
 *   0x14064b55d sub_140324c10
 *   0x14064b594 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14064b4e0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036fb00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14064b4e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b4e0_0) == 16, "");

// 0x14064b4e0 sub_14064b4e0 (295 bytes)
// likely: the result (heuristic)
int32_t sub_14064b4e0(struct s_14064b4e0_0 *a1, float a2, void *a3)
{
    int32_t v1, v5, v6;
    uint64_t v2, v7, v8, v9, v10;
    void *v3, *v11, *v14;
    int64_t v4;
    uint128_t v12, v13;
    uint8_t local_48[48];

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
            v3 = v3 + 48;
        }
    }
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    v6 = a1->f0xc_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 48);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 4, 8) /* likely */;
        }
    }
    v9 = a1->f0x0_64;
    v10 = (int64_t)(int32_t)v2 * 48;
    memmove((int64_t)(int32_t)(v2 + 1) * 48 + v9, v9 + v10, (int64_t)(int32_t)(v1 - (uint32_t)v2) * 48, v9) /* likely */;
    v11 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_48[4] = *(uint64_u *)a3;
    *(uint64_u *)&local_48[12] = 0;
    v12 = *(uint128_u *)local_48;
    *(uint64_u *)&local_48[20] = 0;
    *(uint64_u *)&local_48[28] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[36] = 0x3f8000003f800000;
    *(uint8_t *)&local_48[44] = 0;
    v13 = *(uint128_u *)&local_48[32];
    v14 = v11 + v10;
    *(uint128_u *)v14 = insert128(v12, as_u32(a2), 0, 32);
    *(uint128_u *)(v14 + 16) = *(uint128_u *)&local_48[16];
    *(uint128_u *)(v14 + 32) = v13;
    return v2;
}
