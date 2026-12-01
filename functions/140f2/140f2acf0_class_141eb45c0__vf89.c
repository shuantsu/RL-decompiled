/* class_141eb45c0::vf89 @ 0x140f2acf0
 * name: class_141eb45c0::vf89 (vtable); C name class_141eb45c0__vf89
 * 29 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f2ad10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb45c0 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141eb45c0__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x238_64 */

struct s_140f2ad10_1; /* likely: accessed elsewhere (types.h) */

struct s_140f2acf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f2ad10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2acf0_32) == 136, "");

struct s_140f2ad10_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2acf0 class_141eb45c0__vf89 (29 bytes)
void class_141eb45c0__vf89(struct class_141eb45c0 *this, struct s_140f2ad10_1 *a2)
{
    struct s_140f2acf0_32 *v1;
    struct s_140f2ad10_0 *v2;

    v1 = (struct s_140f2acf0_32 *)this->f0x238_64;
    if (v1 != NULL) {
        v2 = (struct s_140f2ad10_0 *)v1->f0x80_64;
        if (v2 != NULL) {
            sub_140f2ad10(v2, a2); return;
        }
    }
    return;
}
