/* sub_140136510 @ 0x140136510
 * 1191 bytes, 37 blocks, 266 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401369c0, unwind sub_140136a50, unwind sub_140136ae0, unwind sub_140136b70, unwind sub_140136c10, unwind sub_140136d00, unwind sub_140136d40, unwind sub_140136d80
 * calls:
 *   0x140136555 class_141fff7e0::class_141fff7e0
 *   0x140136597 (indirect)
 *   0x1401365c2 (indirect)
 *   0x140136691 free (import)
 *   0x1401366b4 sub_14170a484
 *   0x1401366d6 sub_140085710
 *   0x1401366e8 sub_14170a418
 *   0x14013671a sub_14170a484
 *   0x140136738 sub_140085710
 *   0x14013674a sub_14170a418
 *   0x140136777 strlen (import)
 *   0x140136792 sub_14008fb20
 *   0x1401367ad memmove (import)
 *   0x1401367f0 sub_14008e710
 *   0x140136875 strlen (import)
 *   0x14013689c sub_14008e710
 *   0x1401368dd memmove (import)
 *   0x14013692f sub_14008e710
 *   0x140136995 class_141c3bf80::class_141c3bf80 (2)
 *   0x1401369b0 _CxxThrowException (import)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 *   0x142002756 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 *   0x1420061b8 ": Missing required parameter '"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x1420003c8 g_1420003c8 arg
 *   0x14229ca10 g_14229ca10 arg
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   0x14251df28 g_14251df28 read|arg 4
 *   0x14251edd8 g_14251edd8 read|write 8
 *   0x14251ede0 g_14251ede0 write 4
 *   0x14251ede8 g_14251ede8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140136510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140135340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140136510_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140136510_34 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_0) == 17, "");

struct s_140136510_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_2) == 16, "");

struct s_140136510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_32) == 96, "");

struct s_140136510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_33) == 100, "");

struct s_140136510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_34) == 24, "");

struct s_140136510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140136510_35) == 100, "");

// 0x140136510 sub_140136510 (1191 bytes)
// likely: the result (heuristic)
struct s_140136510_0 *sub_140136510(struct s_140136510_0 *a1, uint64_t a2, struct s_140136510_2 *a3)
{
    struct s_140136510_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v29, v30, v33, v34, v35, v38, v39, v40, v41;
    int32_t v3;
    void *v4, *v5, *v36, *v37, *v42;
    uint128_t v15, v24, v31;
    struct s_140136510_34 *v32;
    uint64_t local_138;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a1->f0x10_8 != 0) {
        return a1;
    }
    v1 = a3->f0x0_64;
    v2 = (int32_t)a3->f0x8_32;
    v3 = a3->f0xc_32;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_d8);
    v4 = (void *)a1->f0x8_64;
    v5 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    if ((uint8_t)VCALL(v4, 1)(v4, a2, &g_14251df18, &local_d8) /* likely */ == 0) {
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        v6 = *(uint64_u *)&g_14251edd8;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 15;
        *(uint8_t *)local_68 = 0;
        v7 = strlen(v6) /* likely */;
        if (v7 < 16) {
            *(uint64_u *)local_58 = v7;
            memmove(local_68, v6, v7) /* likely */;
            *(uint8_t *)((void *)&local_e8 + v7 + 128) = 0;
        } else {
            sub_14008fb20(local_68, v7, __noarg, v6) /* likely */;
        }
        v8 = *(uint64_u *)local_58;
        v9 = *(uint64_u *)&local_58[8];
        if (v9 - v8 > 29) {
            *(uint64_u *)local_58 = v8 + 30;
            if (v9 < 16) {
                v10 = (uint64_t)local_68;
            } else {
                v10 = *(uint64_u *)local_68;
            }
            v11 = v10 + v8;
            *(uint64_u *)(v11 + 14) = 0x7261702064657269;
            *(uint64_u *)((void *)(v11 + 14) + 8) = 0x2720726574656d61;
            *(uint64_u *)v11 = 0x6e697373694d203a;
            *(uint64_u *)((void *)v11 + 8) = 0x7269757165722067;
            *(uint8_t *)(v11 + 30) = 0;
            v12 = (uint64_t)local_68;
            v13 = (uint64_t)local_58;
            v14 = (uint64_t)&local_58[8];
        } else {
            v12 = sub_14008e710(local_68, 30, __noarg, ": Missing required parameter '", 30);
            v13 = v12 + 16;
            v14 = v12 + 24;
        }
        v15 = *(uint128_u *)v12;
        *(uint128_u *)local_78 = *(uint128_u *)(v12 + 16);
        *(uint128_u *)local_88 = v15;
        *(uint64_u *)v13 = 0;
        *(uint64_u *)v14 = 15;
        *(uint8_t *)v12 = 0;
        v16 = strlen(a2, v13) /* likely */;
        v17 = *(uint64_u *)local_78;
        v18 = *(uint64_u *)&local_78[8];
        if (v18 - v17 >= v16) {
            v19 = v16 + v17;
            *(uint64_u *)local_78 = v19;
            if (v18 < 16) {
                v20 = (uint64_t)local_88;
            } else {
                v20 = *(uint64_u *)local_88;
            }
            memmove(v17 + v20, a2, v16) /* likely */;
            *(uint8_t *)(v20 + v19) = 0;
            v21 = (uint64_t)local_88;
            v22 = (uint64_t)local_78;
            v23 = (uint64_t)&local_78[8];
        } else {
            v21 = sub_14008e710(local_88, v16, __noarg, a2, v16);
            v22 = v21 + 16;
            v23 = v21 + 24;
        }
        v24 = *(uint128_u *)v21;
        *(uint128_u *)local_98 = *(uint128_u *)(v21 + 16);
        *(uint128_u *)local_a8 = v24;
        *(uint64_u *)v22 = 0;
        *(uint64_u *)v23 = 15;
        *(uint8_t *)v21 = 0;
        v25 = *(uint64_u *)local_98;
        v26 = *(uint64_u *)&local_98[8];
        if (v26 != v25) {
            *(uint64_u *)local_98 = v25 + 1;
            if (v26 < 16) {
                v27 = (uint64_t)local_a8;
            } else {
                v27 = *(uint64_u *)local_a8;
            }
            *(uint16_u *)(v27 + v25) = 39;
            v28 = (uint64_t)local_a8;
            v29 = (uint64_t)local_98;
            v30 = (uint64_t)&local_98[8];
        } else {
            v28 = sub_14008e710(local_a8, 1, __noarg, &g_1420003c8, 1);
            v29 = v28 + 16;
            v30 = v28 + 24;
        }
        v31 = *(uint128_u *)v28;
        local_e8 = *(uint128_u *)(v28 + 16);
        local_f8 = v31;
        *(uint64_u *)v29 = 0;
        *(uint64_u *)v30 = 15;
        *(uint8_t *)v28 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_138, 1, &local_f8);
        local_138 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_138, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v32 = (struct s_140136510_34 *)a1->f0x0_64;
    ((fn_t)v1)((void *)v32 + *(int32_u *)(v32->f0x10_64 + ((int64_t)(v3 >> 2) << 2)) + 16 + v2, &local_d8) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v33 = local_c8;
    v34 = local_c0;
    v35 = v33 < v34 ? v33 : v34;
    v36 = (void *)local_b8;
    if (v35 == 0) {
        free(v36) /* likely */;
        return a1;
    }
    v37 = v36 + (v35 << 3);
    v38 = v35 & 7;
    if (v38 == 0) {
        v39 = v35;
    } else {
        v40 = 0;
        do {
            v37 = v37 - 8;
            *(uint64_u *)v37 = 0;
            v40 = v40 + 1;
        } while (v38 != v40);
        v39 = v35 - v40;
    }
    if (v35 - 1 >= 7) {
        v41 = 0;
        do {
            v42 = v37 + (v41 << 3);
            *(uint64_u *)(v42 - 8) = 0;
            *(uint64_u *)(v42 - 16) = 0;
            *(uint64_u *)(v42 - 24) = 0;
            *(uint64_u *)(v42 - 32) = 0;
            *(uint64_u *)(v42 - 40) = 0;
            *(uint64_u *)(v42 - 48) = 0;
            *(uint64_u *)(v42 - 56) = 0;
            *(uint64_u *)(v42 - 64) = 0;
            v41 = v41 - 8;
        } while (-v39 != v41);
    }
    free(v36) /* likely */;
    return a1;
}
