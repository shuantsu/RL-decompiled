/* sub_1400cd210 @ 0x1400cd210
 * 500 bytes, 14 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cd410, unwind sub_1400cd490, unwind sub_1400cd540, unwind sub_1400cd570
 * calls:
 *   0x1400cd288 (indirect)
 *   0x1400cd351 free (import)
 *   0x1400cd36a sub_14170a484
 *   0x1400cd38c sub_140085710
 *   0x1400cd39e sub_14170a418
 *   0x1400cd3d0 sub_14008fb20
 *   0x1400cd3e2 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400cd3fd _CxxThrowException (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff61f "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayP..."
 *   0x141fffd38 "InputBuffer"
 *   0x1420014a8 "StringStore: missing InputBuffer argument"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 *   0x1424fb280 g_1424fb280 write|arg 8
 *   0x1424fb288 g_1424fb288 write 4
 *   0x14251bcb8 g_14251bcb8 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400cd210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd210_0) == 64, "");

struct s_1400cd210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd210_32) == 96, "");

struct s_1400cd210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd210_33) == 100, "");

// 0x1400cd210 sub_1400cd210 (500 bytes)
// likely: that there is no result (heuristic)
void sub_1400cd210(struct s_1400cd210_0 *a1, void *a2)
{
    struct s_1400cd210_32 *gs_base; // = gs_base at entry
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6, *v11;
    uint64_t local_c0;
    uint8_t local_80;
    uint128_t local_70;
    uint8_t local_60;
    uint8_t local_58[16];
    uint64_t local_40;
    uint8_t local_38[16];
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_40 = 0xffffffffffffffff;
    *(uint128_u *)local_38 = 0;
    local_60 = 0;
    *(uint128_u *)local_58 = 0;
    if (*(int32_u *)&g_14251bcb8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251bcb8);
        if (*(uint32_u *)&g_14251bcb8 == -1) {
            *(ptr_u *)&g_1424fb280 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ConstByteArrayParameter]";
            *(uint32_u *)&g_1424fb288 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251bcb8);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "InputBuffer", &g_1424fb280, &local_60) /* likely */ == 0) {
        local_70 = u128(0xf, 0x0);
        local_80 = 0;
        sub_14008fb20(&local_80, 41, __noarg, "StringStore: missing InputBuffer argument") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_c0, 1, &local_80);
        local_c0 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_c0, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v1 = local_60;
    a1->f0x28_64 = *(uint64_u *)(v1 == 0 ? (uint64_t)local_58 : (uint64_t)&local_38[8]);
    v2 = *(uint64_u *)local_38;
    a1->f0x30_64 = v1 != 0 ? v2 : *(uint64_u *)&local_58[8];
    a1->f0x38_64 = 0;
    v3 = local_40;
    v4 = *(uint64_u *)&local_38[8];
    v5 = v3 < v2 ? v3 : v2;
    if (v5 == 0) {
        free(v4) /* likely */;
        return;
    }
    v6 = (void *)(v4 + v5);
    v7 = v5 & 7;
    if (v7 == 0) {
        v8 = v5;
    } else {
        v9 = 0;
        do {
            v6 = v6 - 1;
            *(uint8_t *)v6 = 0;
            v9 = v9 + 1;
        } while (v7 != v9);
        v8 = v5 - v9;
    }
    if (v5 - 1 >= 7) {
        v10 = 0;
        do {
            v11 = v6 + v10;
            *(uint8_t *)(v11 - 1) = 0;
            *(uint8_t *)(v11 - 2) = 0;
            *(uint8_t *)(v11 - 3) = 0;
            *(uint8_t *)(v11 - 4) = 0;
            *(uint8_t *)(v11 - 5) = 0;
            *(uint8_t *)(v11 - 6) = 0;
            *(uint8_t *)(v11 - 7) = 0;
            *(uint8_t *)(v11 - 8) = 0;
            v10 = v10 - 8;
        } while (-v8 != v10);
    }
    free(v4) /* likely */;
    return;
}
