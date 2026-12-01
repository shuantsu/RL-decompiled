/* sub_1400f0490 @ 0x1400f0490
 * 1488 bytes, 54 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f0a60, unwind sub_1400f0aa0, unwind sub_1400f0ae0, unwind sub_1400f0b20, unwind sub_1400f0b60, unwind sub_1400f0ba0, unwind sub_1400f0be0, unwind sub_1400f0c20
 * calls:
 *   0x1400f04e0 strcmp (import)
 *   0x1400f04fd strncmp (import)
 *   0x1400f0526 (indirect)
 *   0x1400f057f sub_14170a484
 *   0x1400f05a1 sub_140085710
 *   0x1400f05b3 sub_14170a418
 *   0x1400f05f6 sub_140602330
 *   0x1400f0610 (indirect)
 *   0x1400f06b5 sub_14008e710
 *   0x1400f0701 strcmp (import)
 *   0x1400f0759 strlen (import)
 *   0x1400f077f sub_14008e710
 *   0x1400f07b6 memmove (import)
 *   0x1400f07f7 sub_140090010
 *   0x1400f084a sub_140602330
 *   0x1400f0872 sub_14170a484
 *   0x1400f0894 sub_140085710
 *   0x1400f08a6 sub_14170a418
 *   0x1400f08b7 sub_14170a484
 *   0x1400f08d9 sub_140085710
 *   0x1400f08eb sub_14170a418
 *   0x1400f0902 sub_14170a484
 *   0x1400f0924 sub_140085710
 *   0x1400f0936 sub_14170a418
 *   0x1400f094d sub_14170a484
 *   0x1400f096f sub_140085710
 *   0x1400f0981 sub_14170a418
 *   0x1400f0992 sub_14170a484
 *   0x1400f09b4 sub_140085710
 *   0x1400f09c6 sub_14170a418
 *   0x1400f09d7 sub_14170a484
 *   0x1400f09f9 sub_140085710
 *   0x1400f0a0b sub_14170a418
 *   0x1400f0a22 sub_14170a484
 *   0x1400f0a44 sub_140085710
 *   0x1400f0a56 sub_14170a418
 * structure: 31 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420004ef "ValueNames"
 *   0x142000513 "eInfoTypeUtil::TypeName(void) [t = std::basic_string<char, s..."
 *   0x14200265a "ThisPointer:"
 *   0x14200267e "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 *   0x1420026e9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 * globals:
 *   0x14251df30 g_14251df30 write|arg 8
 *   0x14251df38 g_14251df38 write 4
 *   0x14251df40 g_14251df40 read|arg 4
 *   0x14251eda8 g_14251eda8 read|write 8
 *   0x14251edb0 g_14251edb0 write 4
 *   0x14251edb8 g_14251edb8 read|arg 4
 *   0x14251edc0 g_14251edc0 write|arg 8
 *   0x14251edc8 g_14251edc8 write 4
 *   0x14251edd0 g_14251edd0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1400f0490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_1400f0490_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_140602330_2 * */
            uint64_t f0x18_64; /* struct s_1400f0490_39 * */
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_0) == 34, "");

struct s_1400f0490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_32) == 96, "");

struct s_1400f0490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_33) == 100, "");

struct s_1400f0490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_34) == 100, "");

struct s_1400f0490_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_35) == 100, "");

struct s_1400f0490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_36) == 100, "");

struct s_1400f0490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_37) == 100, "");

struct s_1400f0490_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_38) == 100, "");

struct s_1400f0490_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400f0490_39 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_39) == 32, "");

struct s_1400f0490_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_40) == 100, "");

struct s_1400f0490_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0490_41) == 100, "");

// 0x1400f0490 sub_1400f0490 (1488 bytes)
// likely: the result (heuristic)
struct s_1400f0490_0 *sub_1400f0490(struct s_1400f0490_0 *a1, uint64_t a2, uint64_t a3, struct s_140602330_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1400f0490_32 *gs_base; // = gs_base at entry
    struct s_1400f0490_39 *v1, *v9, *v12, *v20;
    void *v2, *v3, *v13, *v14, *v15, *v23, *v28;
    int32_t v4, v6, v27, v30;
    uint32_t v5, v7, v29;
    uint64_t v8, v10, v11, v16, v17, v18, v19, v21, v22, v24, v26;
    struct s_140602330_2 *v25;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1400f0490_39 *)a5;
    v2 = (void *)a6;
    local_48 = 0xfffffffffffffffe;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x20_16 = 0;
    if ((uint32_t)strcmp(a3, "ValueNames") /* likely */ == 0) {
        a1->f0x20_16 = 257;
        v3 = (void *)gs_base + 88;
        if (*(int32_u *)&g_14251df40 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251df40);
            if (*(uint32_u *)&g_14251df40 == -1) {
                *(ptr_u *)&g_14251df30 = "eInfoTypeUtil::TypeName(void) [t = std::basic_string<char, std::char_traits<char>, std::allocator<char> >]";
                *(uint32_u *)&g_14251df38 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251df40);
            }
        }
        sub_140602330(a1->f0x8_64, &g_14251df30, a4);
        if (v2 != NULL) {
            VCALL(v2, 1)(v2, a1->f0x8_64, a4, v1) /* likely */;
        }
        v4 = *(uint32_u *)&g_14251edb8;
        if (v4 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251edb8);
            v5 = *(uint32_u *)&g_14251edb8;
            if (v5 != -1) {
                v6 = v5;
            } else {
                *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
                *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251edb8);
                v6 = *(uint32_u *)&g_14251edb8;
            }
        } else {
            v6 = v4;
        }
        if (v6 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251edb8);
            v7 = *(uint32_u *)&g_14251edb8;
            if (v7 != -1) {
                v6 = v7;
            } else {
                *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
                *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251edb8);
                v6 = *(uint32_u *)&g_14251edb8;
            }
        }
        local_58 = (uint64_t)a4;
        if (v6 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251edb8);
            if (*(uint32_u *)&g_14251edb8 == -1) {
                *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
                *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251edb8);
            }
        }
        v8 = *(uint64_u *)&g_14251eda8;
        v9 = (struct s_1400f0490_39 *)a1->f0x18_64;
        v10 = v9->f0x10_64;
        v11 = v9->f0x18_64;
        if (v11 - v10 > 11) {
            v9->f0x10_64 = v10 + 12;
            if (v11 < 16) {
                v12 = v9;
            } else {
                v12 = (struct s_1400f0490_39 *)v9->f0x0_64;
            }
            v13 = (void *)v12 + v10;
            *(uint64_u *)v13 = 0x6e696f5073696854;
            *(uint32_u *)(v13 + 8) = 0x3a726574;
            *(uint8_t *)(v13 + 12) = 0;
            v14 = (void *)v9 + 16;
            v15 = (void *)v9 + 24;
        } else {
            v9 = (struct s_1400f0490_39 *)sub_14008e710(v9, 12, __noarg, "ThisPointer:", 12);
            v14 = (void *)v9 + 16;
            v15 = (void *)v9 + 24;
        }
        v16 = strlen(v8) /* likely */;
        v17 = v9->f0x10_64;
        v18 = v9->f0x18_64;
        if (v18 - v17 >= v16) {
            local_50 = a2;
            v19 = v16 + v17;
            *(uint64_u *)v14 = v19;
            if (v18 < 16) {
                v20 = v9;
            } else {
                v20 = (struct s_1400f0490_39 *)v9->f0x0_64;
            }
            memmove((void *)v20 + v17, v8, v16) /* likely */;
            *(uint8_t *)((void *)v20 + v19) = 0;
        } else {
            v9 = (struct s_1400f0490_39 *)sub_14008e710(v9, v16, __noarg, v8, v16);
            v14 = (void *)v9 + 16;
            v15 = (void *)v9 + 24;
        }
        v21 = *(uint64_u *)v14;
        v22 = *(uint64_u *)v15;
        if (v21 >= v22) {
            sub_140090010(v9, 1, __noarg, 59);
        } else {
            *(uint64_u *)v14 = v21 + 1;
            if (v22 >= 16) {
                v9 = (struct s_1400f0490_39 *)v9->f0x0_64;
            }
            *(uint16_u *)((void *)v9 + v21) = 59;
        }
        if (a1->f0x20_8 != 0) {
            return a1;
        }
        a3 = a1->f0x8_64;
    }
    if ((uint32_t)strncmp(a3, "ThisPointer:", 12) /* likely */ == 0) {
        v23 = (void *)gs_base + 88;
        if (*(int32_u *)&g_14251edb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v23 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251edb8);
            if (*(uint32_u *)&g_14251edb8 == -1) {
                *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
                *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251edb8);
            }
        }
        v24 = strcmp(a1->f0x8_64 + 12, *(uint64_u *)&g_14251eda8) /* likely */;
        if ((uint32_t)v24 == 0) {
            v25 = (struct s_140602330_2 *)a1->f0x10_64;
            if (*(int32_u *)&g_14251edd0 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v23 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_14251edd0);
                if (*(uint32_u *)&g_14251edd0 == -1) {
                    *(ptr_u *)&g_14251edc0 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer> *]";
                    *(uint32_u *)&g_14251edc8 = (uint32_t)sub_140085710();
                    sub_14170a418(&g_14251edd0);
                }
            }
            sub_140602330(a1->f0x8_64, &g_14251edc0, v25);
            v1->f0x0_64 = a2;
            a1->f0x20_8 = 1;
            return a1;
        }
        v26 = (v24 & 0xffffffffffffff00) | a1->f0x20_8;
        if (v2 == NULL) goto L_b5;
    } else {
        if (v2 == NULL) {
            v26 = 0;
            goto L_b5;
        }
        v26 = 0;
    }
    if ((uint8_t)v26 == 0) {
        v26 = VCALL(v2, 1)(v2, a1->f0x8_64, a4, v1) /* likely */;
        a1->f0x20_8 = v26;
    }
L_b5:
    if ((uint8_t)v26 != 0) {
        return a1;
    }
    v27 = *(uint32_u *)&g_14251edb8;
    v28 = (void *)gs_base + 88;
    if (v27 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v28 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251edb8);
        v29 = *(uint32_u *)&g_14251edb8;
        if (v29 != -1) {
            v30 = v29;
        } else {
            *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
            *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251edb8);
            v30 = *(uint32_u *)&g_14251edb8;
        }
    } else {
        v30 = v27;
    }
    if (v30 <= *(int32_u *)(*(uint64_u *)(*(uint64_u *)v28 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        return a1;
    }
    sub_14170a484(&g_14251edb8);
    if (*(uint32_u *)&g_14251edb8 != -1) {
        return a1;
    }
    *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
    *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
    sub_14170a418(&g_14251edb8);
    return a1;
}
