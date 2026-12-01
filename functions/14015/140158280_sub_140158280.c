/* sub_140158280 @ 0x140158280
 * 427 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140158430
 * calls:
 *   0x1401582bd sub_1401595e0
 *   0x1401582d3 sub_1400ceac0
 *   0x1401583a1 free (import)
 *   0x1401583b5 sub_140092130
 *   0x140158408 sub_14008fb20
 *   0x140158414 class_141c3bf80::class_141c3bf80 (4)
 *   0x140158424 _CxxThrowException (import)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142004a0f "DecodingLookupArray"
 *   0x142004a23 "Log2Base"
 *   0x142007963 "BaseN_Decoder"
 *   0x142007971 "BaseN_Decoder: Log2Base must be between 1 and 7 inclusive"
 * globals:
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_140158280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140158280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140158280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158280_0) == 104, "");

// 0x140158280 sub_140158280 (427 bytes)
// likely: that there is no result (heuristic)
void sub_140158280(struct s_140158280_0 *a1, void *a2)
{
    uint32_t v1, v2;
    int32_t v3, v4;
    uint64_t v5, v6, v8, v9, v10, v11;
    void *v7, *v12;
    uint8_t local_98[64];
    uint8_t local_58;
    uint128_t local_48;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    sub_1401595e0(a2, "BaseN_Decoder", "DecodingLookupArray", (void *)a1 + 48) /* likely */;
    sub_1400ceac0(a2, "BaseN_Decoder", "Log2Base");
    v1 = a1->f0x38_32;
    if (v1 - 1 > 6) {
        local_48 = u128(0xf, 0x0);
        local_58 = 0;
        sub_14008fb20(&local_58, 57, __noarg, "BaseN_Decoder: Log2Base must be between 1 and 7 inclusive") /* likely */;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_98, &local_58);
        _CxxThrowException(local_98, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    a1->f0x40_64 = 0;
    v2 = 0;
    do {
        v3 = v2 + v1;
        v2 = v3;
    } while (((uint8_t)v2 & 7) != 0);
    v4 = v3 / 8;
    a1->f0x3c_32 = v4;
    v5 = a1->f0x58_64;
    v6 = a1->f0x60_64;
    if (v5 != (uint64_t)v4) {
        if (v5 != 0) {
            v7 = (void *)(v6 + v5);
            v8 = v5 & 7;
            if (v8 == 0) {
                v9 = v5;
            } else {
                v10 = 0;
                do {
                    v7 = v7 - 1;
                    *(uint8_t *)v7 = 0;
                    v10 = v10 + 1;
                } while (v8 != v10);
                v9 = v5 - v10;
            }
            if (v5 - 1 >= 7) {
                v11 = 0;
                do {
                    v12 = v7 + v11;
                    *(uint8_t *)(v12 - 1) = 0;
                    *(uint8_t *)(v12 - 2) = 0;
                    *(uint8_t *)(v12 - 3) = 0;
                    *(uint8_t *)(v12 - 4) = 0;
                    *(uint8_t *)(v12 - 5) = 0;
                    *(uint8_t *)(v12 - 6) = 0;
                    *(uint8_t *)(v12 - 7) = 0;
                    *(uint8_t *)(v12 - 8) = 0;
                    v11 = v11 - 8;
                } while (-v9 != v11);
            }
        }
        free(v6) /* likely */;
        if ((uint32_t)(v3 + 7) > 14) {
            v6 = sub_140092130((int64_t)v4) /* likely */;
        } else {
            v6 = 0;
        }
    }
    a1->f0x60_64 = v6;
    a1->f0x58_64 = v4;
    a1->f0x50_64 = 0xffffffffffffffff;
    return;
}
