/* sub_140137bd0 @ 0x140137bd0
 * 645 bytes, 26 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140137e60, unwind sub_140137e80, unwind sub_140137ea0, unwind sub_140137f30, unwind sub_140137fa0, unwind sub_140137fe0
 * calls:
 *   0x140137c44 strlen (import)
 *   0x140137c61 sub_14008e710
 *   0x140137c97 memmove (import)
 *   0x140137d0d (indirect)
 *   0x140137d4c sub_1417096b8
 *   0x140137da3 sub_1417096b8
 *   0x140137dc2 sub_14170a484
 *   0x140137de4 sub_140085710
 *   0x140137df6 sub_14170a418
 *   0x140137e07 sub_14170a484
 *   0x140137e29 sub_140085710
 *   0x140137e3b sub_14170a418
 *   0x140137e45 _invalid_parameter_noinfo_noreturn (import)
 *   0x140137e4d _invalid_parameter_noinfo_noreturn (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142002756 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParamet..."
 * globals:
 *   0x14251edd8 g_14251edd8 read|write|arg 8
 *   0x14251ede0 g_14251ede0 write 4
 *   0x14251ede8 g_14251ede8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i32@rax sub_140137bd0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140137bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137bd0_32) == 96, "");

struct s_140137bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137bd0_33) == 100, "");

struct s_140137bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140137bd0_34) == 100, "");

// 0x140137bd0 sub_140137bd0 (645 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_140137bd0(void *a1, uint64_t a2)
{
    struct s_140137bd0_32 *gs_base; // = gs_base at entry
    void *v1, *v11, *v13, *v14, *v16, *v18, *v19;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v12, v15, v17;
    uint128_t v7;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[4];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251ede8);
        if (*(uint32_u *)&g_14251ede8 == -1) {
            *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
            *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251ede8);
        }
    }
    v2 = *(uint64_u *)&g_14251edd8;
    *(uint64_u *)local_58 = 11;
    *(uint64_u *)&local_58[8] = 15;
    local_68 = 0x656a624f73696854;
    *(uint32_u *)local_60 = 0x3a7463;
    v3 = strlen(v2) /* likely */;
    if (v3 < 5) {
        *(uint64_u *)local_58 = v3 + 11;
        memmove(&local_60[3], v2, v3) /* likely */;
        *(uint8_t *)((void *)&local_48 + v3 - 21) = 0;
        v4 = (uint64_t)&local_68;
        v5 = (uint64_t)local_58;
        v6 = (uint64_t)&local_58[8];
    } else {
        v4 = sub_14008e710(&local_68, v3, __noarg, v2, v3);
        v5 = v4 + 16;
        v6 = v4 + 24;
    }
    v7 = *(uint128_u *)v4;
    *(uint128_u *)local_78 = *(uint128_u *)(v4 + 16);
    *(uint128_u *)local_88 = v7;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)v6 = 15;
    *(uint8_t *)v4 = 0;
    if (*(uint64_u *)&local_78[8] < 16) {
        v8 = (uint64_t)local_88;
    } else {
        v8 = *(uint64_u *)local_88;
    }
    if (*(int32_u *)&g_14251ede8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251ede8);
        if (*(uint32_u *)&g_14251ede8 == -1) {
            *(ptr_u *)&g_14251edd8 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::DL_GroupParameters_IntegerBased]";
            *(uint32_u *)&g_14251ede0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251ede8);
        }
    }
    v9 = VCALL(a1, 1)(a1, v8, &g_14251edd8, a2) /* likely */;
    v10 = *(uint64_u *)&local_78[8];
    if (v10 >= 16) {
        v11 = *(ptr_u *)local_88;
        v12 = v10 + 1;
        if (v12 >= 4096) {
            v13 = v11 - 8;
            v14 = v13 - *(uint64_u *)v13;
            if ((uint64_t)v14 > 31) {
                _invalid_parameter_noinfo_noreturn(v14, v12) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 15;
    *(uint8_t *)local_88 = 0;
    v15 = *(uint64_u *)&local_58[8];
    if (v15 < 16) {
        return v9;
    }
    v16 = (void *)local_68;
    v17 = v15 + 1;
    if (v17 >= 4096) {
        v18 = v16 - 8;
        v19 = v18 - *(uint64_u *)v18;
        if ((uint64_t)v19 > 31) {
            _invalid_parameter_noinfo_noreturn(v19, v17) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    return v9;
}
