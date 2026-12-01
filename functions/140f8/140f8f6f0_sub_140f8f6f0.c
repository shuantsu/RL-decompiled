/* sub_140f8f6f0 @ 0x140f8f6f0
 * 806 bytes, 18 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa1a0, unwind sub_1419fa1bd
 * calls:
 *   0x140f8f7a6 sub_14038f5c0
 *   0x140f8f7d2 sub_14038f5c0
 *   0x140f8f7ee memset (import)
 *   0x140f8f801 memset (import)
 *   0x140f8f852 sub_14038f5c0
 *   0x140f8f8a0 sub_140f91290
 *   0x140f8f8cb sub_14038f5c0
 *   0x140f8f8e0 sub_140f91350
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f8f6f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8f6f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f6f0_1) == 32, "");

struct s_140f8f6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_140f91290_0 * */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* struct s_140f91290_0 * */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[256];
    uint64_t f0x164_64; /* struct s_140f91290_0 * */
    uint64_t f0x16c_64; /* struct s_140f91290_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8f6f0_0) == 372, "");

struct s_140f91290_0; /* likely: accessed elsewhere (types.h) */

struct s_140f91350_0; /* likely: accessed elsewhere (types.h) */

// 0x140f8f6f0 sub_140f8f6f0 (806 bytes)
// likely: the result (heuristic)
int8_t sub_140f8f6f0(struct s_140f8f6f0_0 *a1, struct s_140f8f6f0_1 *a2)
{
    int32_t v1, v11, v15, v16;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54;
    struct s_140f91290_0 *v9, *v13;
    uint64_t v10, v12, v14;
    struct s_140f91290_0 *v17;
    struct s_140f91350_0 *v23;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&a2->f0x10_32;
    a1->f0x20_32 = a2->f0x0_32;
    a1->f0x24_32 = a2->f0x4_32;
    a1->f0x28_32 = a2->f0x8_32;
    a1->f0x2c_32 = a2->f0xc_32;
    a1->f0x30_32 = a2->f0x10_32;
    v1 = a2->f0x14_32;
    a1->f0x34_32 = v1;
    v2 = (int32_t)a2->f0x14_32 / 4 - 1;
    v3 = v2 | (v2 >> 1);
    v4 = v3 | (v3 >> 2);
    v5 = v4 | (v4 >> 4);
    v6 = v5 | (v5 >> 8);
    v7 = (v6 >> 16) | v6;
    v8 = v7 == -1 ? 1 : v7 + 1;
    a1->f0x38_32 = v8;
    a1->f0x3c_32 = v8 - 1;
    v9 = (struct s_140f91290_0 *)sub_14038f5c0(mulhi_u64((uint64_t)v1, 104) != 0 ? -1 : (int64_t)v1 * 104) /* likely */;
    a1->f0x50_64 = (uint64_t)v9;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (int32_t)a1->f0x38_32;
    v9 = (struct s_140f91290_0 *)sub_14038f5c0(mulhi_u64(v10, 8) != 0 ? 0xffffffffffffffff : v10 << 3) /* likely */;
    a1->f0x40_64 = (uint64_t)v9;
    if (v9 == NULL) {
        return 0;
    }
    memset(a1->f0x50_64, 0, (int64_t)(int32_t)a1->f0x34_32 * 104) /* likely */;
    memset(a1->f0x40_64, 0, (int64_t)(int32_t)a1->f0x38_32 << 3) /* likely */;
    a1->f0x48_64 = 0;
    v11 = a1->f0x34_32 - 1;
    if (v11 >= 0) {
        v12 = (int64_t)v11 * 104;
        v13 = (struct s_140f91290_0 *)a1->f0x50_64;
        v14 = v12;
        v15 = v11;
        do {
            *(uint64_u *)((void *)v13 + v12 + 96) = a1->f0x48_64;
            v13 = (struct s_140f91290_0 *)a1->f0x50_64;
            a1->f0x48_64 = v14 + (uint64_t)v13;
            v16 = v15 - 1;
            v12 = v12 - 104;
            v14 = v14 - 104;
            v15 = v16;
        } while (v15 > -1);
    }
    if (a1->f0x164_64 == 0) {
        v17 = (struct s_140f91290_0 *)sub_14038f5c0(36) /* likely */;
        if (v17 == NULL) {
            v9 = NULL;
        } else {
            v18 = (int32_t)a2->f0x1c_32 / 4 - 1;
            v19 = v18 | (v18 >> 1);
            v20 = v19 | (v19 >> 2);
            v21 = v20 | (v20 >> 4);
            v22 = v21 | (v21 >> 8);
            v9 = (struct s_140f91290_0 *)sub_140f91290(v17, a2->f0x1c_32, ((v22 >> 16) | v22) + 1);
        }
        a1->f0x164_64 = (uint64_t)v9;
        if (v9 == NULL) {
            return 0;
        }
    }
    if (a1->f0x16c_64 == 0) {
        v23 = (struct s_140f91350_0 *)sub_14038f5c0(16) /* likely */;
        if (v23 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_140f91290_0 *)sub_140f91350(v23, a2->f0x1c_32);
        }
        a1->f0x16c_64 = (uint64_t)v9;
        if (v9 == NULL) {
            return 0;
        }
    }
    v24 = a2->f0x14_32 - 1;
    v25 = v24 | (v24 >> 1);
    v26 = v25 | (v25 >> 2);
    v27 = v26 | (v26 >> 4);
    v28 = v27 | (v27 >> 8);
    v29 = ((v28 >> 16) | v28) + 1;
    v30 = v29 > 0xffff ? (uint32_t)16 : 0;
    v31 = lshr32(v29, (uint8_t)v30);
    v32 = v31 > 255 ? (uint32_t)8 : 0;
    v33 = lshr32(v31, (uint8_t)v32);
    v34 = v33 > 15 ? (uint32_t)4 : 0;
    v35 = lshr32(v33, (uint8_t)v34);
    v36 = v35 > 3 ? (uint32_t)2 : 0;
    v37 = v30 | v32 | v34 | ((lshr32(v35, (uint8_t)v36) >> 1) | v36);
    v38 = v37 == 0 ? 1 : v37;
    a1->f0x5c_32 = v38;
    v39 = a2->f0x18_32 - 1;
    v40 = v39 | (v39 >> 1);
    v41 = v40 | (v40 >> 2);
    v42 = v41 | (v41 >> 4);
    v43 = v42 | (v42 >> 8);
    v44 = ((v43 >> 16) | v43) + 1;
    v45 = v44 > 0xffff ? (uint32_t)16 : 0;
    v46 = lshr32(v44, (uint8_t)v45);
    v47 = v46 > 255 ? (uint32_t)8 : 0;
    v48 = lshr32(v46, (uint8_t)v47);
    v49 = v48 > 15 ? (uint32_t)4 : 0;
    v50 = lshr32(v48, (uint8_t)v49);
    v51 = v50 > 3 ? (uint32_t)2 : 0;
    v52 = v45 | v47 | v49 | ((lshr32(v50, (uint8_t)v51) >> 1) | v51);
    v53 = v52 == 0 ? 1 : v52;
    a1->f0x60_32 = v53;
    v54 = 32 - v53 - v38;
    a1->f0x58_32 = v54;
    return v54 > 9;
}
