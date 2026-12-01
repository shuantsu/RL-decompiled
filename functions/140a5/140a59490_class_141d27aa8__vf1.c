/* class_141d27aa8::vf1 @ 0x140a59490
 * name: class_141d27aa8::vf1 (vtable); C name class_141d27aa8__vf1
 * 400 bytes, 10 blocks, 100 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140a594bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a594d2 sub_140a5b3e0
 *   0x140a59536 sub_1402d7bd0
 *   0x140a5955d sub_140324c10
 *   0x140a59576 sub_1402d58b0
 *   0x140a595f7 sub_140a528c0
 *   0x140a595fc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140a59490: likely: the text leaves out a computation its likely facts hide: and at 0x140a595a1 from ashr at 0x140a595a0 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140a595f7
 * class: class_141d27aa8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d27aa8 vtable_141d27aa8 [code]
 * interface:
 *   signature: i32@rax class_141d27aa8__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d27aa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a59490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59490_32) == 252, "");

struct s_140a59490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
    uint32_t f0x5dc0_32;
    uint32_t f0x5dc4_32;
    uint8_t _pad_0x5dc8[16];
    uint64_t f0x5dd8_64;
    uint8_t _pad_0x5de0[8];
    uint32_t f0x5de8_32;
    uint32_t f0x5dec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a59490_33) == 24048, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a59490 class_141d27aa8__vf1 (400 bytes)
// likely: the result (heuristic)
int32_t class_141d27aa8__vf1(struct class_141d27aa8 *this)
{
    struct s_140a59490_32 *v1;
    struct s_140a59490_33 *v2;
    int32_t v3, v5, v6;
    uint32_t v4, v11;
    uint64_t v7, v8, v10, v12, v14;
    struct s_1402d58b0_0 *v9;
    void *v13;
    uint128_t v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (struct s_140a59490_32 *)this->f0x10_64;
    v2 = (struct s_140a59490_33 *)this->f0x8_64;
    sub_140a5b3e0(&local_68, v1);
    v3 = v2->f0x5dec_32;
    if (v3 < 1) {
        v4 = v2->f0x5dc0_32;
        v5 = v2->f0x5dc4_32;
        v6 = v4 + 1;
        v2->f0x5dc0_32 = v6;
        if (v6 > v5) {
            v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 80);
            v2->f0x5dc4_32 = v7;
            v8 = v2->f0x5db8_64;
            if (v8 != 0 || (int32_t)v7 >= 1) {
                v2->f0x5db8_64 = sub_140324c10(v8, (uint32_t)(v7 * 5) << 4, 8) /* likely */;
            }
        }
        v9 = (void *)v2 + 0x5dc8;
        sub_1402d58b0(v9, 1);
        v10 = v4;
    } else {
        v10 = (int32_t)v2->f0x5de8_32;
        v11 = *(uint32_u *)(v2->f0x5db8_64 + v10 * 80);
        v2->f0x5dec_32 = v3 - 1;
        v2->f0x5de8_32 = v11;
        v9 = (void *)v2 + 0x5dc8;
    }
    v12 = v2->f0x5dd8_64;
    v13 = (void *)((int64_t)(int32_t)v10 * 80 + v2->f0x5db8_64);
    v14 = ((v12 == 0 ? (uint64_t)v9 : 0) | v12) + ((int64_t)((int32_t)v10 / 32) << 2);
    *(uint32_u *)v14 = *(uint32_u *)v14 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
    if (v13 != NULL) {
        v15 = local_58;
        *(uint128_u *)v13 = local_68;
        v16 = local_48;
        *(uint128_u *)(v13 + 16) = v15;
        v17 = local_38;
        *(uint128_u *)(v13 + 32) = v16;
        v18 = local_28;
        *(uint128_u *)(v13 + 48) = v17;
        *(uint128_u *)(v13 + 64) = v18;
    }
    v1->f0xf8_32 = v10;
    sub_140a528c0(v1, (uint32_t)((int32_t)v10 >> 31) & 0x1f, v13);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
