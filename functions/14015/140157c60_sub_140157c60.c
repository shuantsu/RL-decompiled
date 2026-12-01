/* sub_140157c60 @ 0x140157c60
 * 705 bytes, 25 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140157f30, unwind sub_140157fa0, unwind sub_140157fe0
 * calls:
 *   0x140157c9d sub_1401590a0
 *   0x140157cb3 sub_1400ceac0
 *   0x140157d05 (indirect)
 *   0x140157d4e (indirect)
 *   0x140157e11 free (import)
 *   0x140157e1d sub_140092130
 *   0x140157e50 sub_14170a484
 *   0x140157e72 sub_140085710
 *   0x140157e84 sub_14170a418
 *   0x140157e95 sub_14170a484
 *   0x140157eb7 sub_140085710
 *   0x140157ec9 sub_14170a418
 *   0x140157efe sub_14008fb20
 *   0x140157f0a class_141c3bf80::class_141c3bf80 (4)
 *   0x140157f1a _CxxThrowException (import)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001a9e "eInfoTypeUtil::TypeName(void) [t = bool]"
 *   0x142004a23 "Log2Base"
 *   0x1420075ca "EncodingLookupArray"
 *   0x14200791b "BaseN_Encoder"
 *   0x142007929 "BaseN_Encoder: Log2Base must be between 1 and 7 inclusive"
 *   0x1420079b3 "PaddingByte"
 *   0x1420079bf "Pad"
 *   0x1420079f9 "eInfoTypeUtil::TypeName(void) [t = unsigned char]"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 *   0x14251dfa8 g_14251dfa8 write|arg 8
 *   0x14251dfb0 g_14251dfb0 write 4
 *   0x14251dfb8 g_14251dfb8 read|arg 4
 *   0x14251f1e8 g_14251f1e8 write|arg 8
 *   0x14251f1f0 g_14251f1f0 write 4
 *   0x14251f1f8 g_14251f1f8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_140157c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140157c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157c60_0) == 112, "");

struct s_140157c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157c60_32) == 96, "");

struct s_140157c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157c60_33) == 100, "");

struct s_140157c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140157c60_34) == 100, "");

// 0x140157c60 sub_140157c60 (705 bytes)
// likely: that there is no result (heuristic)
void sub_140157c60(struct s_140157c60_0 *a1, void *a2)
{
    struct s_140157c60_32 *gs_base; // = gs_base at entry
    void *v1, *v11, *v16;
    uint32_t v2, v4;
    uint64_t v3, v9, v10, v12, v13, v14, v15;
    int32_t v5, v6, v7, v8;
    uint8_t local_a0[64];
    uint8_t local_60;
    uint128_t local_50;
    uint8_t local_39;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    sub_1401590a0(a2, "BaseN_Encoder", "EncodingLookupArray", (void *)a1 + 48) /* likely */;
    sub_1400ceac0(a2, "BaseN_Encoder", "Log2Base");
    if (a1->f0x3c_32 - 1 > 6) {
        local_50 = u128(0xf, 0x0);
        local_60 = 0;
        sub_14008fb20(&local_60, 57, __noarg, "BaseN_Encoder: Log2Base must be between 1 and 7 inclusive") /* likely */;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_a0, &local_60);
        _CxxThrowException(local_a0, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v1 = (void *)gs_base + 88;
    if (*(int32_u *)&g_14251f1f8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f1f8);
        if (*(uint32_u *)&g_14251f1f8 == -1) {
            *(ptr_u *)&g_14251f1e8 = "eInfoTypeUtil::TypeName(void) [t = unsigned char]";
            *(uint32_u *)&g_14251f1f0 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251f1f8);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "PaddingByte", &g_14251f1e8, &local_39) /* likely */ == 0) {
        v2 = 0xffffffff;
    } else {
        if (*(int32_u *)&g_14251dfb8 > *(int32_u *)(*(uint64_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_14251dfb8);
            if (*(uint32_u *)&g_14251dfb8 == -1) {
                *(ptr_u *)&g_14251dfa8 = "eInfoTypeUtil::TypeName(void) [t = bool]";
                *(uint32_u *)&g_14251dfb0 = (uint32_t)sub_140085710();
                sub_14170a418(&g_14251dfb8);
            }
        }
        v3 = VCALL(a2, 1)(a2, "Pad", &g_14251dfa8, &local_60) /* likely */;
        v4 = local_39;
        v2 = local_60 != 0 ? v4 : ((uint8_t)v3 == 0 ? v4 : 0xffffffff);
    }
    a1->f0x38_32 = v2;
    a1->f0x44_64 = 0;
    v5 = a1->f0x3c_32;
    v6 = 8;
    do {
        v7 = v6 / v5;
        v8 = v6 % v5;
        v6 = v6 + 8;
    } while (v8 != 0);
    a1->f0x40_32 = v7;
    v9 = a1->f0x60_64;
    v10 = a1->f0x68_64;
    if (v9 != (uint64_t)v7) {
        if (v9 == 0) {
            v11 = (void *)(uint64_t)(uint32_t)v8;
        } else {
            v11 = (void *)(v10 + v9);
            v12 = v9 & 7;
            if (v12 == 0) {
                v13 = v9;
            } else {
                v14 = 0;
                do {
                    v11 = v11 - 1;
                    *(uint8_t *)v11 = 0;
                    v14 = v14 + 1;
                } while (v12 != v14);
                v13 = v9 - v14;
            }
            if (v9 - 1 >= 7) {
                v15 = 0;
                do {
                    v16 = v11 + v15;
                    *(uint8_t *)(v16 - 1) = 0;
                    *(uint8_t *)(v16 - 2) = 0;
                    *(uint8_t *)(v16 - 3) = 0;
                    *(uint8_t *)(v16 - 4) = 0;
                    *(uint8_t *)(v16 - 5) = 0;
                    *(uint8_t *)(v16 - 6) = 0;
                    *(uint8_t *)(v16 - 7) = 0;
                    *(uint8_t *)(v16 - 8) = 0;
                    v15 = v15 - 8;
                } while (-v13 != v15);
            }
        }
        free(v10, v11) /* likely */;
        if (v7 == 0) {
            v10 = 0;
        } else {
            v10 = sub_140092130((int64_t)v7) /* likely */;
        }
    }
    a1->f0x68_64 = v10;
    a1->f0x60_64 = v7;
    a1->f0x58_64 = 0xffffffffffffffff;
    return;
}
