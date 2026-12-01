/* sub_140158740 @ 0x140158740
 * 1318 bytes, 61 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140158c70, unwind sub_140158db0, unwind sub_140158df0, unwind sub_140158e30, unwind sub_140158e70, unwind sub_140158e90
 * calls:
 *   0x1401587a2 (indirect)
 *   0x1401587fa sub_140159b20
 *   0x14015883e (indirect)
 *   0x14015887e (indirect)
 *   0x140158921 free (import)
 *   0x14015892e sub_140092130
 *   0x14015895f memcpy (import)
 *   0x140158a11 free (import)
 *   0x140158a1e sub_140092130
 *   0x140158a4f memcpy (import)
 *   0x140158af1 free (import)
 *   0x140158b81 free (import)
 *   0x140158b9e sub_14170a484
 *   0x140158bc0 sub_140085710
 *   0x140158bd2 sub_14170a418
 *   0x140158be3 sub_14170a484
 *   0x140158c05 sub_140085710
 *   0x140158c17 sub_14170a418
 *   0x140158c28 sub_14170a484
 *   0x140158c4a sub_140085710
 *   0x140158c5c sub_14170a418
 * structure: 33 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff61f "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayP..."
 *   0x141fffdb9 "eInfoTypeUtil::TypeName(void) [t = int]"
 *   0x1420079ab "Grouper"
 *   0x1420079c3 "GroupSize"
 *   0x1420079cd "Separator"
 *   0x1420079d7 "Terminator"
 * globals:
 *   0x1424fb268 g_1424fb268 write|arg 8
 *   0x1424fb270 g_1424fb270 write 4
 *   0x1424fb280 g_1424fb280 write|arg 8
 *   0x1424fb288 g_1424fb288 write 4
 *   0x14251bcb8 g_14251bcb8 read|arg 4
 *   0x14251dee0 g_14251dee0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_140158740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140158740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158740_0) == 128, "");

struct s_140158740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158740_32) == 96, "");

struct s_140158740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158740_33) == 100, "");

struct s_140158740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158740_34) == 100, "");

struct s_140158740_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158740_35) == 100, "");

// 0x140158740 sub_140158740 (1318 bytes)
// likely: that there is no result (heuristic)
void sub_140158740(struct s_140158740_0 *a1, void *a2)
{
    struct s_140158740_32 *gs_base; // = gs_base at entry
    void *v1, *v9, *v14, *v20, *v25, *v30, *v35, *v40, *v45;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v24, v26,
        v27, v28, v29, v31, v32, v33, v34, v36, v37, v38, v39, v41, v42, v43, v44;
    uint8_t v4, v15;
    uint8_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[4];
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251dee0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251dee0);
        if (*(uint32_u *)&g_14251dee0 == -1) {
            *(ptr_u *)&g_1424fb268 = "eInfoTypeUtil::TypeName(void) [t = int]";
            *(uint32_u *)&g_1424fb270 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251dee0);
        }
    }
    v2 = VCALL(a2, 1)(a2, "GroupSize", &g_1424fb268, local_70) /* likely */;
    v3 = (uint8_t)v2 != 0 ? (int64_t)*(int32_u *)local_70 : 0;
    a1->f0x70_64 = v3;
    local_50 = 0xffffffffffffffff;
    *(uint128_u *)local_48 = 0;
    *(uint8_t *)local_70 = 0;
    *(uint128_u *)local_68 = 0;
    local_88 = 0xffffffffffffffff;
    *(uint128_u *)local_80 = 0;
    local_a8 = 0;
    *(uint128_u *)local_a0 = 0;
    if (v3 == 0) {
        if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251bcb8);
            if (*(uint32_u *)&g_14251bcb8 == -1) {
                *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
                *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251bcb8);
            }
        }
        VCALL(a2, 1)(a2, "Separator", &g_1424fb280, local_70) /* likely */;
    } else {
        sub_140159b20(a2, "Grouper", "Separator", local_70) /* likely */;
    }
    if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bcb8);
        if (*(uint32_u *)&g_14251bcb8 == -1) {
            *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
            *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251bcb8);
        }
    }
    VCALL(a2, 1)(a2, "Terminator", &g_1424fb280, &local_a8) /* likely */;
    v4 = *(uint8_t *)local_70;
    v5 = *(uint64_u *)(v4 == 0 ? (uint64_t)&local_68[8] : (uint64_t)local_48);
    v6 = *(uint64_u *)(v4 != 0 ? (uint64_t)&local_48[8] : (uint64_t)local_68);
    v7 = a1->f0x40_64;
    v8 = a1->f0x48_64;
    if (v7 != v5) {
        if (v7 != 0) {
            v9 = (void *)(v8 + v7);
            v10 = v7 & 7;
            if (v10 == 0) {
                v11 = v7;
            } else {
                v12 = 0;
                do {
                    v9 = v9 - 1;
                    *(uint8_t *)v9 = 0;
                    v12 = v12 + 1;
                } while (v10 != v12);
                v11 = v7 - v12;
            }
            if (v7 - 1 >= 7) {
                v13 = 0;
                do {
                    v14 = v9 + v13;
                    *(uint8_t *)(v14 - 1) = 0;
                    *(uint8_t *)(v14 - 2) = 0;
                    *(uint8_t *)(v14 - 3) = 0;
                    *(uint8_t *)(v14 - 4) = 0;
                    *(uint8_t *)(v14 - 5) = 0;
                    *(uint8_t *)(v14 - 6) = 0;
                    *(uint8_t *)(v14 - 7) = 0;
                    *(uint8_t *)(v14 - 8) = 0;
                    v13 = v13 - 8;
                } while (-v11 != v13);
            }
        }
        free(v8) /* likely */;
        if (v5 == 0) {
            v8 = 0;
        } else {
            v8 = sub_140092130(v5) /* likely */;
        }
    }
    a1->f0x48_64 = v8;
    a1->f0x40_64 = v5;
    a1->f0x38_64 = 0xffffffffffffffff;
    if (v5 != 0 && v6 != 0 && v8 != 0) {
        memcpy(v8, v6, v5) /* likely */;
    }
    a1->f0x38_64 = 0xffffffffffffffff;
    v15 = local_a8;
    v16 = *(uint64_u *)(v15 == 0 ? (uint64_t)&local_a0[8] : (uint64_t)local_80);
    v17 = *(uint64_u *)(v15 != 0 ? (uint64_t)&local_80[8] : (uint64_t)local_a0);
    v18 = a1->f0x60_64;
    v19 = a1->f0x68_64;
    if (v18 != v16) {
        if (v18 != 0) {
            v20 = (void *)(v19 + v18);
            v21 = v18 & 7;
            if (v21 == 0) {
                v22 = v18;
            } else {
                v23 = 0;
                do {
                    v20 = v20 - 1;
                    *(uint8_t *)v20 = 0;
                    v23 = v23 + 1;
                } while (v21 != v23);
                v22 = v18 - v23;
            }
            if (v18 - 1 >= 7) {
                v24 = 0;
                do {
                    v25 = v20 + v24;
                    *(uint8_t *)(v25 - 1) = 0;
                    *(uint8_t *)(v25 - 2) = 0;
                    *(uint8_t *)(v25 - 3) = 0;
                    *(uint8_t *)(v25 - 4) = 0;
                    *(uint8_t *)(v25 - 5) = 0;
                    *(uint8_t *)(v25 - 6) = 0;
                    *(uint8_t *)(v25 - 7) = 0;
                    *(uint8_t *)(v25 - 8) = 0;
                    v24 = v24 - 8;
                } while (-v22 != v24);
            }
        }
        free(v19) /* likely */;
        if (v16 == 0) {
            v19 = 0;
        } else {
            v19 = sub_140092130(v16) /* likely */;
        }
    }
    a1->f0x68_64 = v19;
    a1->f0x60_64 = v16;
    a1->f0x58_64 = 0xffffffffffffffff;
    if (v16 != 0 && v17 != 0 && v19 != 0) {
        memcpy(v19, v17, v16) /* likely */;
    }
    a1->f0x58_64 = 0xffffffffffffffff;
    a1->f0x78_64 = 0;
    v26 = local_88;
    v27 = *(uint64_u *)local_80;
    v28 = v26 < v27 ? v26 : v27;
    v29 = *(uint64_u *)&local_80[8];
    if (v28 != 0) {
        v30 = (void *)(v29 + v28);
        v31 = v28 & 7;
        if (v31 == 0) {
            v32 = v28;
        } else {
            v33 = 0;
            do {
                v30 = v30 - 1;
                *(uint8_t *)v30 = 0;
                v33 = v33 + 1;
            } while (v31 != v33);
            v32 = v28 - v33;
        }
        if (v28 - 1 >= 7) {
            v34 = 0;
            do {
                v35 = v30 + v34;
                *(uint8_t *)(v35 - 1) = 0;
                *(uint8_t *)(v35 - 2) = 0;
                *(uint8_t *)(v35 - 3) = 0;
                *(uint8_t *)(v35 - 4) = 0;
                *(uint8_t *)(v35 - 5) = 0;
                *(uint8_t *)(v35 - 6) = 0;
                *(uint8_t *)(v35 - 7) = 0;
                *(uint8_t *)(v35 - 8) = 0;
                v34 = v34 - 8;
            } while (-v32 != v34);
        }
    }
    free(v29) /* likely */;
    v36 = local_50;
    v37 = *(uint64_u *)local_48;
    v38 = v36 < v37 ? v36 : v37;
    v39 = *(uint64_u *)&local_48[8];
    if (v38 == 0) {
        free(v39) /* likely */;
        return;
    }
    v40 = (void *)(v39 + v38);
    v41 = v38 & 7;
    if (v41 == 0) {
        v42 = v38;
    } else {
        v43 = 0;
        do {
            v40 = v40 - 1;
            *(uint8_t *)v40 = 0;
            v43 = v43 + 1;
        } while (v41 != v43);
        v42 = v38 - v43;
    }
    if (v38 - 1 >= 7) {
        v44 = 0;
        do {
            v45 = v40 + v44;
            *(uint8_t *)(v45 - 1) = 0;
            *(uint8_t *)(v45 - 2) = 0;
            *(uint8_t *)(v45 - 3) = 0;
            *(uint8_t *)(v45 - 4) = 0;
            *(uint8_t *)(v45 - 5) = 0;
            *(uint8_t *)(v45 - 6) = 0;
            *(uint8_t *)(v45 - 7) = 0;
            *(uint8_t *)(v45 - 8) = 0;
            v44 = v44 - 8;
        } while (-v42 != v44);
    }
    free(v39) /* likely */;
    return;
}
