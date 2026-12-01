/* sub_1416939a0 @ 0x1416939a0
 * 371 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416939bf (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: i64@rax sub_1416939a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_1416939a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[592];
    uint64_t f0x260_64; /* struct s_1416939a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416939a0_0) == 616, "");

struct s_1416939a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416939a0_32) == 56, "");

// 0x1416939a0 sub_1416939a0 (371 bytes)
// likely: the result (heuristic)
uint64_t sub_1416939a0(struct s_1416939a0_0 *a1)
{
    struct s_1416939a0_32 *v1;
    uint64_t v2, v8;
    uint32_t v3, v5, v10;
    void *v4, *v9;
    int32_t v6, v7, v13;
    uint128_t v11, v12;

    v1 = (struct s_1416939a0_32 *)a1->f0x260_64;
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 3072) /* likely */;
    v1->f0x30_64 = v2;
    if (*(int32_u *)&g_1423a8898 < 2) {
        v3 = 0;
        v4 = (void *)(v2 + 2048);
        v5 = 0;
        v6 = 0x8000;
        do {
            *(uint32_u *)(v4 - 2048) = v3;
            *(uint32_u *)(v4 - 1024) = v5;
            *(uint32_u *)v4 = v6;
            v4 = v4 + 4;
            v7 = v6 + 7471;
            v3 = v3 + 0x4c8b;
            v5 = v5 + 0x9646;
            v6 = v7;
        } while (v6 < 1937874);
        return (uint64_t)v4;
    }
    v8 = 0;
    v9 = (void *)(v2 + 2048);
    do {
        v10 = v8 + 4;
        v11 = v_add32x4(((uint128_t)(uint32_t)v8 << 96) | (((uint128_t)(uint32_t)v8 << 64) | (((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v8)), u128(0x300000002, 0x100000000));
        v12 = v_add32x4(((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10)), u128(0x300000002, 0x100000000));
        *(uint128_u *)(v9 - 2048) = v_mul32x4(v11, u128(0x4c8b00004c8b, 0x4c8b00004c8b));
        v13 = (uint32_t)v8 + 8;
        *(uint128_u *)(v9 - 1024) = v_mul32x4(v11, u128(0x964600009646, 0x964600009646));
        *(uint128_u *)v9 = v_add32x4(v_mul32x4(v11, u128(0x1d2f00001d2f, 0x1d2f00001d2f)), u128(0x800000008000, 0x800000008000));
        *(uint128_u *)(v9 + 16) = v_add32x4(v_mul32x4(v12, u128(0x1d2f00001d2f, 0x1d2f00001d2f)), u128(0x800000008000, 0x800000008000));
        *(uint128_u *)(v9 - 2032) = v_mul32x4(v12, u128(0x4c8b00004c8b, 0x4c8b00004c8b));
        *(uint128_u *)(v9 - 1008) = v_mul32x4(v12, u128(0x964600009646, 0x964600009646));
        v8 = (uint32_t)v13;
        v9 = v9 + 32;
    } while (v13 < 256);
    return v10;
}
