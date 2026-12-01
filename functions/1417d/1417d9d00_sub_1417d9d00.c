/* sub_1417d9d00 @ 0x1417d9d00
 * 832 bytes, 19 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd580, unwind sub_1419fd59d
 * calls:
 *   0x1417d9d34 (indirect)
 *   0x1417d9d46 class_142071a38::class_142071a38 (3)
 *   0x1417d9d66 (indirect)
 *   0x1417d9d79 class_142078720::class_142078720
 *   0x1417d9d95 (indirect)
 *   0x1417d9e56 sub_141747170
 *   0x1417d9e71 (indirect)
 *   0x1417d9ee0 sub_141747170
 *   0x1417d9eff (indirect)
 *   0x1417d9f5c sub_141747170
 *   0x1417d9f7b (indirect)
 *   0x1417d9f85 sub_141747170
 *   0x1417d9f9f (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417d9d00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d9d00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417d9d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417d9d00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9d00_0) == 24, "");

struct class_142071a38; /* likely: a class, its layout is in types.h */

struct s_1417d9d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[40];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[28];
    uint64_t f0x144_64; /* pointer */
    uint8_t _pad_0x14c[8];
    uint64_t f0x154_64; /* pointer */
    uint8_t _pad_0x15c[100];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[32];
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9d00_32) == 500, "");

struct class_142078720; /* likely: a class, its layout is in types.h */

struct s_1417d9d00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[40];
    uint32_t f0xfc_32;
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[16];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[8];
    uint64_t f0x144_64; /* pointer */
    uint8_t _pad_0x14c[8];
    uint64_t f0x154_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d9d00_33) == 348, "");

// 0x1417d9d00 sub_1417d9d00 (832 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d9d00(struct s_1417d9d00_0 *a1)
{
    void *v1, *v4, *v8, *v14, *v20, *v21;
    struct class_142071a38 *v2;
    struct s_1417d9d00_32 *v3;
    struct class_142078720 *v5;
    struct class_142078720 *v6;
    struct s_1417d9d00_33 *v7;
    uint64_t v9, v11, v12, v15, v17, v18, v22, v24, v25, v27;
    uint32_t v10, v13, v16, v19, v23, v26, v28, v29;
    uint64_t local_48;
    uint32_t local_40;
    uint128_t local_3c;
    uint128_t local_2c;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142071a38 *)VCALL(v1, 2)(v1, 512, 290) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1417d9d00_32 *)class_142071a38__ctor_3(v2);
    }
    v4 = *(ptr_u *)&g_1425578d0;
    v5 = (struct class_142078720 *)VCALL(v4, 2)(v4, 24, 63) /* likely */;
    shadow_0 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct class_142078720 *)class_142078720__ctor(v5, v3);
    }
    v7 = (struct s_1417d9d00_33 *)a1->f0x10_64;
    VCALL(v7, 11)(v7, &local_40) /* likely */;
    v3->f0x1c0_32 = local_40;
    *(uint128_u *)((void *)v3 + 452) = local_3c;
    *(uint128_u *)((void *)v3 + 468) = local_2c;
    v3->f0x1e4_32 = local_1c;
    v3->f0x1e8_32 = local_18;
    v3->f0x1ec_32 = local_14;
    v3->f0x1f0_32 = local_10;
    v3->f0x110_64 = v7->f0x110_64;
    v3->f0x118_32 = v7->f0x118_32;
    v3->f0xbc_32 = v7->f0xbc_32;
    v3->f0xc0_32 = v7->f0xc0_32;
    v3->f0xc4_32 = v7->f0xc4_32;
    v3->f0xc8_32 = v7->f0xc8_32;
    v3->f0xcc_32 = v7->f0xcc_32;
    v3->f0xd0_32 = v7->f0xd0_32;
    v8 = (void *)sub_141747170();
    v3->f0x120_64 = VCALL(v8, 0)(v8, (uint64_t)v7->f0x11c_32 * 44, 6) /* likely */;
    v9 = 0;
    v10 = 0;
    while (v10 != v7->f0x11c_32) {
        v11 = v9 + v7->f0x120_64;
        v12 = v9 + v3->f0x120_64;
        *(uint128_u *)v12 = *(uint128_u *)v11;
        *(uint128_u *)(v12 + 16) = *(uint128_u *)(v11 + 16);
        *(uint64_u *)(v12 + 32) = *(uint64_u *)(v11 + 32);
        *(uint32_u *)(v12 + 40) = *(uint32_u *)(v11 + 40);
        v13 = v10 + 1;
        v9 = v9 + 44;
        v10 = v13;
    }
    v3->f0x11c_32 = v7->f0x11c_32;
    v14 = (void *)sub_141747170();
    v3->f0x100_64 = VCALL(v14, 0)(v14, (uint64_t)v7->f0xfc_32 * 12, 47) /* likely */;
    v15 = 0;
    v16 = 0;
    while (v16 != v7->f0xfc_32) {
        v17 = v15 + v7->f0x100_64;
        v18 = v15 + v3->f0x100_64;
        *(uint64_u *)v18 = *(uint64_u *)v17;
        *(uint32_u *)(v18 + 8) = *(uint32_u *)(v17 + 8);
        v19 = v16 + 1;
        v15 = v15 + 12;
        v16 = v19;
    }
    v3->f0xfc_32 = v7->f0xfc_32;
    v20 = (void *)sub_141747170();
    v3->f0x144_64 = VCALL(v20, 0)(v20, (uint64_t)v7->f0x138_32 * 12, 51) /* likely */;
    v21 = (void *)sub_141747170();
    v3->f0x154_64 = VCALL(v21, 0)(v21, (uint64_t)v7->f0x138_32 << 1, 52) /* likely */;
    v22 = 0;
    v23 = 0;
    while (v23 != v7->f0x138_32) {
        v24 = v22 + v7->f0x144_64;
        v25 = v22 + v3->f0x144_64;
        *(uint64_u *)v25 = *(uint64_u *)v24;
        *(uint32_u *)(v25 + 8) = *(uint32_u *)(v24 + 8);
        v26 = v23 + 1;
        v22 = v22 + 12;
        v23 = v26;
    }
    if (v7->f0x138_32 != 0) {
        v27 = 0;
        v28 = 0;
        do {
            *(uint8_t *)(v27 + v3->f0x154_64) = *(uint8_t *)(v27 + v7->f0x154_64);
            v29 = v28 + 1;
            v27 = v27 + 1;
            v28 = v29;
        } while (v28 != v7->f0x138_32 << 1);
    }
    return (uint64_t)v6;
}
