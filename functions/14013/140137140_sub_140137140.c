/* sub_140137140 @ 0x140137140
 * 1835 bytes, 58 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140137870, unwind sub_1401378b0, unwind sub_1401378f0, unwind sub_140137930, unwind sub_140137970, unwind sub_1401379b0, unwind sub_1401379f0, unwind sub_140137a30
 * calls:
 *   0x14013719c strcmp (import)
 *   0x1401371b9 strncmp (import)
 *   0x1401371e2 (indirect)
 *   0x14013726f sub_1400f0490
 *   0x140137295 sub_1400ed360
 *   0x1401372bb sub_1400ed360
 *   0x140137304 sub_140602330
 *   0x14013731e (indirect)
 *   0x140137399 sub_1400f0490
 *   0x1401373bf sub_1400ed360
 *   0x1401373e5 sub_1400ed360
 *   0x140137452 sub_14008e710
 *   0x14013749e strcmp (import)
 *   0x1401374f6 strlen (import)
 *   0x14013751c sub_14008e710
 *   0x14013754f memmove (import)
 *   0x140137593 sub_140090010
 *   0x1401375e9 sub_140602330
 *   0x140137614 sub_14170a484
 *   0x14013763c sub_140085710
 *   0x14013764e sub_14170a418
 *   0x140137665 sub_14170a484
 *   0x14013768a sub_140085710
 *   0x14013769c sub_14170a418
 *   0x1401376b0 sub_14170a484
 *   0x1401376d5 sub_140085710
 *   0x1401376e7 sub_14170a418
 *   0x1401376fb sub_14170a484
 *   0x140137720 sub_140085710
 *   0x140137732 sub_14170a418
 *   0x140137746 sub_14170a484
 *   0x14013776e sub_140085710
 *   0x140137780 sub_14170a418
 *   0x140137797 sub_14170a484
 *   0x1401377bc sub_140085710
 *   0x1401377ce sub_14170a418
 *   0x1401377e2 sub_14170a484
 *   0x140137807 sub_140085710
 *   0x140137819 sub_14170a418
 *   0x14013782d sub_14170a484
 *   0x14013784f sub_140085710
 *   0x140137861 sub_14170a418
 * structure: 33 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420004ef "ValueNames"
 *   0x142000513 "eInfoTypeUtil::TypeName(void) [t = std::basic_string<char, s..."
 *   0x142002612 "SubgroupGenerator"
 *   0x142002624 "SubgroupOrder"
 *   0x14200265a "ThisPointer:"
 *   0x14200267e "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 *   0x142002756 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 *   0x142006c9e "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 * globals:
 *   0x14251df30 g_14251df30 write|arg 8
 *   0x14251df38 g_14251df38 write 4
 *   0x14251df40 g_14251df40 read|arg 4
 *   0x14251eda8 g_14251eda8 write 8
 *   0x14251edb0 g_14251edb0 read|write 4
 *   0x14251edb8 g_14251edb8 read|arg 4
 *   0x14251edd8 g_14251edd8 read|write 8
 *   0x14251ede0 g_14251ede0 read|write 4
 *   0x14251ede8 g_14251ede8 read|arg 4
 *   0x14251f070 g_14251f070 write|arg 8
 *   0x14251f078 g_14251f078 write 4
 *   0x14251f080 g_14251f080 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140137140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_140137140_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_140602330_2 * */
            uint64_t f0x18_64; /* struct s_140137140_33 * */
            uint8_t f0x20_8;
            uint8_t _pad_0x21[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint16_t f0x20_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_0) == 34, "");

struct s_140137140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_32) == 96, "");

struct s_140137140_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140137140_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_33) == 32, "");

struct s_140137140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_34) == 100, "");

struct s_140137140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_35) == 100, "");

struct s_1400ed360_0; /* likely: accessed elsewhere (types.h) */

struct s_140137140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_36) == 33, "");

struct s_140137140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_37) == 100, "");

struct s_140137140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_38) == 100, "");

struct s_140137140_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_39) == 100, "");

struct s_140137140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_40) == 100, "");

struct s_140137140_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_41) == 100, "");

struct s_140137140_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137140_42) == 100, "");

// 0x140137140 sub_140137140 (1835 bytes)
// likely: the result (heuristic)
struct s_140137140_0 *sub_140137140(struct s_140137140_0 *a1, uint64_t a2, uint64_t a3, struct s_140602330_2 *a4, uint64_t a5, uint64_t a6)
{
    struct s_140137140_32 *gs_base; // = gs_base at entry
    void *v1, *v3, *v10, *v11, *v12, *v20, *v24;
    struct s_140137140_33 *v2, *v6, *v9, *v17;
    struct s_1400ed360_0 *v4;
    uint64_t v5, v7, v8, v13, v14, v15, v16, v18, v19, v21, v23;
    struct s_140602330_2 *v22;
    struct s_1400ed360_0 *v25;
    uint8_t local_a0[40];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (void *)a6;
    v2 = (struct s_140137140_33 *)a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x18_64 = (uint64_t)v2;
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
        if (v1 != NULL) {
            VCALL(v1, 1)(v1, a1->f0x8_64, a4, v2) /* likely */;
        }
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        if (*(int32_u *)&g_14251edb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251edb8);
            if (*(uint32_u *)&g_14251edb8 == -1) {
                *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
                *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251edb8);
            }
        }
        if (*(uint32_u *)&g_14251ede0 != *(uint32_u *)&g_14251edb0) {
            sub_1400f0490(local_a0, a2 + 8, a1->f0x8_64, a4, v2, 0);
            local_78 = (uint64_t)sub_1400ed580;
            local_70 = 0;
            v4 = (struct s_1400ed360_0 *)sub_1400ed360(local_a0, "SubgroupOrder", &local_78);
            local_68 = (uint64_t)sub_1400ed5a0;
            local_60 = 0;
            sub_1400ed360(v4, "SubgroupGenerator", &local_68);
        }
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        v5 = *(uint64_u *)&g_14251edd8;
        v6 = (struct s_140137140_33 *)a1->f0x18_64;
        v7 = v6->f0x10_64;
        v8 = v6->f0x18_64;
        local_58 = a2;
        local_50 = (uint64_t)a4;
        if (v8 - v7 > 11) {
            v6->f0x10_64 = v7 + 12;
            if (v8 < 16) {
                v9 = v6;
            } else {
                v9 = (struct s_140137140_33 *)v6->f0x0_64;
            }
            v10 = (void *)v9 + v7;
            *(uint64_u *)v10 = 0x6e696f5073696854;
            *(uint32_u *)(v10 + 8) = 0x3a726574;
            *(uint8_t *)(v10 + 12) = 0;
            v11 = (void *)v6 + 16;
            v12 = (void *)v6 + 24;
        } else {
            v6 = (struct s_140137140_33 *)sub_14008e710(v6, 12, __noarg, "ThisPointer:", 12);
            v11 = (void *)v6 + 16;
            v12 = (void *)v6 + 24;
        }
        v13 = strlen(v5) /* likely */;
        v14 = v6->f0x10_64;
        v15 = v6->f0x18_64;
        if (v15 - v14 >= v13) {
            v16 = v13 + v14;
            *(uint64_u *)v11 = v16;
            if (v15 < 16) {
                v17 = v6;
            } else {
                v17 = (struct s_140137140_33 *)v6->f0x0_64;
            }
            memmove((void *)v17 + v14, v5, v13) /* likely */;
            *(uint8_t *)((void *)v17 + v16) = 0;
            v2 = (struct s_140137140_33 *)a5;
        } else {
            v6 = (struct s_140137140_33 *)sub_14008e710(v6, v13, __noarg, v5, v13);
            v11 = (void *)v6 + 16;
            v12 = (void *)v6 + 24;
        }
        a4 = (struct s_140602330_2 *)local_50;
        v18 = *(uint64_u *)v11;
        v19 = *(uint64_u *)v12;
        if (v18 >= v19) {
            sub_140090010(v6, 1, __noarg, 59);
        } else {
            *(uint64_u *)v11 = v18 + 1;
            if (v19 >= 16) {
                v6 = (struct s_140137140_33 *)v6->f0x0_64;
            }
            *(uint16_u *)((void *)v6 + v18) = 59;
        }
        v1 = (void *)a6;
        a2 = local_58;
        if (a1->f0x20_8 != 0) {
            return a1;
        }
        a3 = a1->f0x8_64;
    }
    if ((uint32_t)strncmp(a3, "ThisPointer:", 12) /* likely */ == 0) {
        v20 = (void *)gs_base + 88;
        if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v20 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251ede8);
            if (*(uint32_u *)&g_14251ede8 == -1) {
                *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
                *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251ede8);
            }
        }
        v21 = strcmp(a1->f0x8_64 + 12, *(uint64_u *)&g_14251edd8) /* likely */;
        if ((uint32_t)v21 == 0) {
            v22 = (struct s_140602330_2 *)a1->f0x10_64;
            if (*(int32_u *)&g_14251f080 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v20 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                sub_14170a484(&g_14251f080);
                if (*(uint32_u *)&g_14251f080 == -1) {
                    *(ptr_u *)&g_14251f070 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased *]";
                    *(uint32_u *)&g_14251f078 = (uint32_t)sub_140085710();
                    sub_14170a418(&g_14251f080);
                }
            }
            sub_140602330(a1->f0x8_64, &g_14251f070, v22);
            v2->f0x0_64 = a2;
            a1->f0x20_8 = 1;
            return a1;
        }
        v23 = (v21 & 0xffffffffffffff00) | a1->f0x20_8;
        if (v1 == NULL) goto L_b5;
    } else {
        if (v1 == NULL) {
            v23 = 0;
            goto L_b5;
        }
        v23 = 0;
    }
    if ((uint8_t)v23 == 0) {
        v23 = VCALL(v1, 1)(v1, a1->f0x8_64, a4, v2) /* likely */;
        a1->f0x20_8 = v23;
    }
L_b5:
    if ((uint8_t)v23 != 0) {
        return a1;
    }
    v24 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v24 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251ede8);
        if (*(uint32_u *)&g_14251ede8 == -1) {
            *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
            *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251ede8);
        }
    }
    if (*(int32_u *)&g_14251edb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v24 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251edb8);
        if (*(uint32_u *)&g_14251edb8 == -1) {
            *(ptr_u *)&g_14251eda8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters<CryptoPP::Integer>]";
            *(uint32_u *)&g_14251edb0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251edb8);
        }
    }
    if (*(uint32_u *)&g_14251ede0 == *(uint32_u *)&g_14251edb0) {
        return a1;
    }
    sub_1400f0490(local_a0, a2 + 8, a1->f0x8_64, a4, v2, 0);
    local_78 = (uint64_t)sub_1400ed580;
    local_70 = 0;
    v25 = (struct s_1400ed360_0 *)sub_1400ed360(local_a0, "SubgroupOrder", &local_78);
    local_68 = (uint64_t)sub_1400ed5a0;
    local_60 = 0;
    a1->f0x20_8 = *(uint8_t *)(sub_1400ed360(v25, "SubgroupGenerator", &local_68) + 32);
    return a1;
}
