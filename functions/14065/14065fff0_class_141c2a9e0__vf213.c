/* class_141c2a9e0::vf213 @ 0x14065fff0
 * name: class_141c2a9e0::vf213 (vtable); C name class_141c2a9e0__vf213
 * 103 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140660037 sub_1405c7d10
 *   0x14066004d sub_1405c7d10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c2a9e0 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 213 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 213 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 213 of 0x141e9a760 vtable_141e9a760 [code]
 * interface:
 *   signature: void class_141c2a9e0__vf213(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf253 at 0x14065db8f, through class_141c1f360::vf213 (vf213_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c1f360::vf254 at 0x14065de19, through class_141c1f360::vf213 (vf213_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c1f360::vf254 at 0x14065e2a9, through class_141c1f360::vf213 (vf213_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c1f360::vf254 at 0x14065e4f6, through class_141c1f360::vf213 (vf213_DumpTempAllocsToFile)
 */
struct class_141c2a9e0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a0_32 */

struct s_1405c7d10_2; /* likely: accessed elsewhere (types.h) */

struct s_14065fff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065fff0_32) == 232, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

// 0x14065fff0 class_141c2a9e0__vf213 (103 bytes)
// likely: that there is no result (heuristic)
void class_141c2a9e0__vf213(struct class_141c2a9e0 *this, struct s_1405c7d10_2 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14065fff0_32 *v2;

    v1 = this->f0x2a0_32;
    this->f0x2a0_32 = (((a3 << 9) ^ v1) & 0x200) ^ v1;
    if (a4 != 0) {
        v2 = (struct s_14065fff0_32 *)this->f0x280_64;
        if (v2 != NULL) {
            sub_1405c7d10((void *)this + 880, v2->f0xe0_64, a2);
            return;
        }
    }
    sub_1405c7d10((void *)this + 880, 0, a2);
    return;
}
