/* class_141ed4710::vf78 @ 0x140f23110
 * name: class_141ed4710::vf78 (vtable); C name class_141ed4710__vf78
 * 148 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f23150 sub_140f4c950
 *   0x140f2315a sub_1403378d0
 *   0x140f23169 sub_140f13980
 *   0x140f23188 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * class: class_141ed4710 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141ed4710 vtable_141ed4710 [code]
 * interface:
 *   signature: void class_141ed4710__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f23110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23110_1) == 48, "");

struct class_141ed4710; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

struct s_140f23110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* struct s_140f23110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23110_32) == 688, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f23110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23110_33) == 108, "");

// 0x140f23110 class_141ed4710__vf78 (148 bytes)
// likely: that there is no result (heuristic)
void class_141ed4710__vf78(struct class_141ed4710 *this, struct s_140f23110_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_140f23110_32 *v3;
    struct s_140f13980_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x2c_32;
    shadow_0 = this->f0x80_32;
    v2 = *(uint64_u *)(a2->f0x0_64 + 32);
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_142515660;
        if (v3 == NULL) {
            v4 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v4;
            sub_140f13980(v4);
            v3 = *(ptr_u *)&g_142515660;
        }
        v5 = *(uint32_u *)(v3->f0x2a8_64 + 104);
    } else {
        v5 = 0x7fffffff;
    }
    ((fn_t)v2)(a2, &shadow_0, v5) /* likely */;
    this->f0x80_32 = shadow_0;
    return;
}
