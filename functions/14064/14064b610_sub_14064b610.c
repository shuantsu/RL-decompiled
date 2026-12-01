/* sub_14064b610 @ 0x14064b610
 * 398 bytes, 9 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b66e sub_1402d7bd0
 *   0x14064b68d sub_140324c10
 *   0x14064b6b9 memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14064b610(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064b610_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14064b610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b610_0) == 16, "");

struct s_14064b610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b610_2) == 24, "");

// 0x14064b610 sub_14064b610 (398 bytes)
// likely: the result (heuristic)
int32_t sub_14064b610(struct s_14064b610_0 *a1, float a2, struct s_14064b610_2 *a3)
{
    int32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9, v10, v12, v14;
    void *v3, *v11;
    int64_t v4;
    uint128_t v13, v15, v16, v17, v18, v19, v20;
    uint8_t local_98[128];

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
            v3 = v3 + 128;
        }
    }
    v5 = v1 + 1;
    a1->f0x8_32 = v5;
    v6 = a1->f0xc_32;
    if (v5 > v6) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 128);
        a1->f0xc_32 = v7;
        v8 = a1->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 7), 8) /* likely */;
        }
    }
    v9 = a1->f0x0_64;
    v10 = (int64_t)(int32_t)v2 << 7;
    memmove(((int64_t)(int32_t)(v2 + 1) << 7) + v9, v10 + v9, (int64_t)(int32_t)(v1 - (uint32_t)v2) << 7, v9) /* likely */;
    v11 = (void *)a1->f0x0_64;
    v12 = a3->f0x10_64;
    *(uint128_u *)&local_98[4] = *(uint128_u *)a3;
    *(uint8_t *)&local_98[124] = 0;
    *(uint64_u *)&local_98[20] = v12;
    *(uint128_u *)&local_98[60] = 0;
    *(uint64_u *)&local_98[68] = 0;
    *(uint128_u *)&local_98[28] = 0;
    v13 = *(uint128_u *)local_98;
    *(uint128_u *)&local_98[44] = 0;
    *(uint64_u *)&local_98[44] = 0;
    v14 = v10 + (uint64_t)v11;
    *(uint128_u *)v14 = insert128(v13, as_u32(a2), 0, 32);
    v15 = *(uint128_u *)&local_98[16];
    *(uint64_u *)&local_98[76] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[84] = 0x3f8000003f800000;
    *(uint128_u *)(v14 + 16) = v15;
    *(uint64_u *)&local_98[92] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[100] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[108] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[116] = 0x3f8000003f800000;
    *(uint128_u *)&local_98[52] = 0;
    v16 = *(uint128_u *)&local_98[48];
    *(uint128_u *)(v14 + 32) = *(uint128_u *)&local_98[32];
    v17 = *(uint128_u *)&local_98[64];
    *(uint128_u *)(v14 + 48) = v16;
    v18 = *(uint128_u *)&local_98[80];
    *(uint128_u *)(v14 + 64) = v17;
    v19 = *(uint128_u *)&local_98[96];
    *(uint128_u *)(v14 + 80) = v18;
    v20 = *(uint128_u *)&local_98[112];
    *(uint128_u *)(v14 + 96) = v19;
    *(uint128_u *)(v14 + 112) = v20;
    return v2;
}
