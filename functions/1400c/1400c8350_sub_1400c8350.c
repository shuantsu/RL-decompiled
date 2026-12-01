/* sub_1400c8350 @ 0x1400c8350
 * 277 bytes, 6 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c8470, unwind sub_1400c84d0
 * calls:
 *   0x1400c83af (indirect)
 *   0x1400c83d0 sub_14170a484
 *   0x1400c83ee sub_140085710
 *   0x1400c8400 sub_14170a418
 *   0x1400c8432 sub_14008fb20
 *   0x1400c8443 class_141c3bf80::class_141c3bf80 (2)
 *   0x1400c845e _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142000826 "ArraySink: missing OutputBuffer argument"
 *   0x142001778 "OutputBuffer"
 *   0x1420019b0 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ByteArrayParame..."
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 *   0x14251df78 g_14251df78 write|arg 8
 *   0x14251df80 g_14251df80 write 4
 *   0x14251df88 g_14251df88 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1400c8350(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c8350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8350_32) == 96, "");

struct s_1400c8350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8350_33) == 100, "");

// 0x1400c8350 sub_1400c8350 (277 bytes)
// likely: that there is no result (heuristic)
void sub_1400c8350(void *a1, void *a2)
{
    struct s_1400c8350_32 *gs_base; // = gs_base at entry
    uint64_t local_98;
    uint8_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    local_38 = 0;
    if (*(int32_u *)&g_14251df88 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df88);
        if (*(uint32_u *)&g_14251df88 == -1) {
            *(ptr_u *)&g_14251df78 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::ByteArrayParameter]";
            *(uint32_u *)&g_14251df80 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df88);
        }
    }
    if ((uint8_t)VCALL(a2, 1)(a2, "OutputBuffer", &g_14251df78, &local_38) /* likely */ == 0) {
        local_48 = u128(0xf, 0x0);
        local_58 = 0;
        sub_14008fb20(&local_58, 40, __noarg, "ArraySink: missing OutputBuffer argument") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_98, 1, &local_58);
        local_98 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_98, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    *(uint128_u *)(a1 + 24) = local_38;
    return;
}
