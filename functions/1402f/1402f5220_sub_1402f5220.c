/* sub_1402f5220 @ 0x1402f5220
 * 461 bytes, 18 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f5276 sub_140324820
 *   0x1402f531b sub_1402eb630
 *   0x1402f536f sub_1402d7bd0
 *   0x1402f5390 sub_140324c10
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1402f5220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402eaa70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402f5220_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5220_1) == 24, "");

struct s_1402f5220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402f5220_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5220_0) == 12, "");

struct s_1402f5220_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f5220_32) == 24, "");

// 0x1402f5220 sub_1402f5220 (461 bytes)
// likely: the result (heuristic)
int32_t sub_1402f5220(struct s_1402f5220_0 *a1, struct s_1402f5220_1 *a2, void *a3)
{
    uint64_t v1, v5, v7, v9, v14, v15;
    struct s_1402f5220_32 *v2, *v3;
    uint32_t v4, v10;
    int32_t v6, v11, v12, v13;
    int64_t v8;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    *(uint128_u *)local_48 = 0;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    a2->f0x0_32 = 0;
    if ((void *)&a2->f0x8_64 != &local_48[8]) {
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
            a3 = (void *)shadow_2;
        }
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
    }
    *(uint32_u *)a3 = 0;
    if ((int32_t)a1->f0x8_32 < 24) {
        return 0;
    }
    v2 = (struct s_1402f5220_32 *)a1->f0x0_64;
    if (v2->f0x0_32 != 0x314b4245) {
        return 0;
    }
    a2->f0x0_32 = ((((((uint32_t)v2->f0x13_8 << 8) | v2->f0x12_8) << 8) | v2->f0x11_8) << 8) | v2->f0x10_8;
    v3 = (struct s_1402f5220_32 *)a1->f0x0_64;
    v4 = ((((((uint32_t)v3->f0x17_8 << 8) | v3->f0x16_8) << 8) | v3->f0x15_8) << 8) | v3->f0x14_8;
    if (v4 > 4096) {
        return 0;
    }
    v5 = (uint64_t)v4 << 2;
    if ((int32_t)(v5 + 24) > (int32_t)a1->f0x8_32) {
        return 0;
    }
    sub_1402eb630((void *)a2 + 8, v4);
    if (v4 == 0) {
        v6 = (uint32_t)(v5 + 39) & 0xfffffff0;
        *(uint32_u *)shadow_2 = v6;
        return (uint32_t)(v6 <= (int32_t)a1->f0x8_32);
    }
    v7 = 24;
    v8 = v4;
    do {
        v9 = a1->f0x0_64 + v7;
        v10 = ((((((uint32_t)*(uint8_t *)(v9 + 3) << 8) | *(uint8_t *)(v9 + 2)) << 8) | *(uint8_t *)(v9 + 1)) << 8) | *(uint8_t *)v9;
        v11 = a2->f0x10_32;
        v12 = v11 + 1;
        a2->f0x10_32 = v12;
        v13 = a2->f0x14_32;
        if (v12 <= v13) goto continue_b14;
        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 4);
        a2->f0x14_32 = v14;
        v15 = a2->f0x8_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a2->f0x8_64 = sub_140324c10(v15, (uint32_t)(v14 << 2), 8) /* likely */;
        }
    continue_b14:
        *(uint32_u *)(a2->f0x8_64 + ((int64_t)v11 << 2)) = v10;
        v7 = v7 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    v6 = (uint32_t)(v5 + 39) & 0xfffffff0;
    *(uint32_u *)shadow_2 = v6;
    return (uint32_t)(v6 <= (int32_t)a1->f0x8_32);
}
