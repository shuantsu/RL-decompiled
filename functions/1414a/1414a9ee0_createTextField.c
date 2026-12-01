/* createTextField @ 0x1414a9ee0
 * name: createTextField (registration table, likely)
 * registered (likely) as "createTextField" in the table at 0x1420177e0 (28 entries)
 * 711 bytes, 23 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a9f0c sub_1414e77a0
 *   0x1414a9f32 (indirect)
 *   0x1414a9f9d sub_141532de0
 *   0x1414aa016 sub_1414e0020
 *   0x1414aa02f sub_141533860
 *   0x1414aa064 (indirect)
 *   0x1414aa07f sub_1413c5580
 *   0x1414aa09d (indirect)
 *   0x1414aa0c6 (indirect)
 *   0x1414aa0d7 sub_1414e0020
 *   0x1414aa0e7 (indirect)
 *   0x1414aa0f8 sub_1414e0020
 *   0x1414aa10a (indirect)
 *   0x1414aa11b sub_1414e0020
 *   0x1414aa12d (indirect)
 *   0x1414aa13e sub_1414e0020
 *   0x1414aa150 (indirect)
 *   0x1414aa15d sub_141521f30
 *   0x1414aa165 sub_14135f720
 *   0x1414aa183 sub_14135f700
 *   0x1414aa18f __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b5a40 g_1422b5a40 read 16
 *   0x1422b5a50 g_1422b5a50 read 16
 *   0x1423a0ff0 g_1423a0ff0 read 16
 *   0x1423a1000 g_1423a1000 read 16
 * interface:
 *   signature: void createTextField(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414a9ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a9ee0_32 * */
    uint64_t f0x10_64; /* struct s_1414a9ee0_33 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a9ee0_34 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_0) == 64, "");

struct s_1414a9ee0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_32) == 1, "");

struct s_1414a9ee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_33) == 32, "");

struct s_1414a9ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_34) == 232, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a9ee0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[94];
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[2];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_35) == 110, "");

struct s_1414a9ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a9ee0_36) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a9ee0 createTextField (711 bytes)
// likely: that there is no result (heuristic)
void createTextField(struct s_1414a9ee0_0 *a1)
{
    struct s_1414a9ee0_32 *v1;
    struct s_1414a9ee0_33 *v2;
    void *v3, *v16, *v17, *v18, *v20, *v22, *v24;
    struct s_1414a9ee0_34 *v4;
    uint32_t v5, v9, v14;
    struct s_141532de0_0 *v6;
    uint128_t v7, v8;
    struct s_141533860_0 *v10;
    struct s_1414a9ee0_35 *v11, *v15;
    bool v12;
    struct s_1414a9ee0_36 *v13;
    uint64_t v19, v21, v23, v25;
    struct s_14135f700_0 *v26;
    uint64_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint16_t local_34;

    v1 = (struct s_1414a9ee0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414a9ee0_33 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)VCALL(v2, 2)(v2) /* likely */ != 2) {
            v3 = NULL;
        } else {
            v3 = (void *)v2->f0x18_64;
        }
    } else {
        v3 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v3 == NULL || (int32_t)a1->f0x38_32 < 6) {
        return;
    }
    v4 = (struct s_1414a9ee0_34 *)a1->f0x30_64;
    v5 = a1->f0x3c_32 - 1;
    if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141532de0_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
    }
    sub_141532de0(v6, v4, /*out xmm0*/ &v7);
    v8 = *(uint128_u *)&g_1423a1000;
    local_58 = 0;
    local_38 = 0xc0000;
    local_48 = 0x10002;
    local_34 = 256;
    local_40 = 0;
    local_98 = *(uint128_u *)&g_1423a0ff0;
    v9 = f64_to_i32_trunc(as_f64((uint64_t)v7)) + 0x4000;
    local_78 = *(uint128_u *)&g_1422b5a40;
    local_68 = *(uint128_u *)&g_1422b5a50;
    local_50 = 0;
    local_88 = v8;
    local_4c = v9;
    if (v9 > 0x7efffffd) {
        return;
    }
    v10 = (struct s_141533860_0 *)sub_1414e0020(a1, 0);
    sub_141533860(v10, &local_a8, a1->f0x30_64, 0xffffffff, 0);
    v11 = (struct s_1414a9ee0_35 *)VCALL(v3, 122)(v3, &local_98, &local_a8, 0, 0, 0xffffffff, 1, 0, 0) /* likely */;
    v12 = v11 == NULL;
    if (!v12) {
        v11->f0x8_32 = v11->f0x8_32 + 1;
    }
    v13 = (struct s_1414a9ee0_36 *)local_a8;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    if (!v12) {
        VCALL(v11, 53)(v11, 0) /* likely */;
        v15 = v11->f0x6a_8 >> 7 != 0 ? v11 : NULL;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            v17 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
            v16 = (void *)VCALL(v17, 1)(v17) /* likely */;
        }
        v18 = *(ptr_u *)v16;
        v19 = sub_1414e0020(a1, 2);
        VTCALL(v18, 34)(v16, 0, v19, 0) /* likely */;
        v20 = *(ptr_u *)v16;
        v21 = sub_1414e0020(a1, 3);
        VTCALL(v20, 34)(v16, 1, v21, 0) /* likely */;
        v22 = *(ptr_u *)v16;
        v23 = sub_1414e0020(a1, 4);
        VTCALL(v22, 34)(v16, 8, v23, 0) /* likely */;
        v24 = *(ptr_u *)v16;
        v25 = sub_1414e0020(a1, 5);
        VTCALL(v24, 34)(v16, 9, v25, 0) /* likely */;
        sub_141521f30(a1->f0x8_64, v15);
        sub_14135f720(v11);
    }
    v26 = (struct s_14135f700_0 *)local_58;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    return;
}
