/* class_141ccbcf8::vf99 @ 0x140864360
 * name: class_141ccbcf8::vf99 (vtable); C name class_141ccbcf8__vf99
 * 199 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086437b sub_14094d1d0
 *   0x140864392 sub_14094d1d0
 *   0x1408643b4 sub_14094d1d0
 *   0x1408643df sub_1403a9c70
 *   0x1408643f2 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc788 g_1424fc788 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ccbcf8 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccbcf8 vtable_141ccbcf8 [code]
 * interface:
 *   signature: void class_141ccbcf8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccbcf8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140864360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864360_32) == 1496, "");

struct s_140864360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_140864360_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864360_33) == 1496, "");

struct s_140864360_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864360_34) == 8, "");

struct s_140864360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864360_35) == 108, "");

// 0x140864360 class_141ccbcf8__vf99 (199 bytes)
// likely: that there is no result (heuristic)
void class_141ccbcf8__vf99(struct class_141ccbcf8 *this)
{
    struct s_14094d1d0_0 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_140864360_33 *v3;
    struct s_140864360_34 *v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        v2 = this->f0x100_64 + 104;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
        return;
    }
    if (sub_14094d1d0(v1, 0) != 0) {
        if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1488) != 0) {
            v3 = (struct s_140864360_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            v4 = *(uint64_u *)&g_1424fc788;
            shadow_1 = 0;
            v5 = (struct s_140864360_34 *)v3->f0x5d0_64;
            v6 = *(uint64_u *)(v5->f0x0_64 + 536);
            ((fn_t)v6)(v5, sub_1403a9c70(v5, v4, 0), &shadow_1, 0) /* likely */;
            if (shadow_1 != 0) {
                v7 = this->f0x100_64 + 32;
                *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
                return;
            }
        }
    }
    v2 = this->f0x100_64 + 104;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
    return;
}
