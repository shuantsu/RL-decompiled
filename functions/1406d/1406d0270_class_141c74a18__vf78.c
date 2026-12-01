/* class_141c74a18::vf78 @ 0x1406d0270
 * name: class_141c74a18::vf78 (vtable); C name class_141c74a18__vf78
 * 56 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0285 sub_14052d780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c74a18 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c74a18 vtable_141c74a18 [code]
 * interface:
 *   signature: void class_141c74a18__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c74a18; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1406d0270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0270_32) == 108, "");

// 0x1406d0270 class_141c74a18__vf78 (56 bytes)
// likely: that there is no result (heuristic)
void class_141c74a18__vf78(struct class_141c74a18 *this)
{
    struct s_1406d0270_32 *v1;

    v1 = (struct s_1406d0270_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_14052d780(v1);
        if (*(uint32_u *)(this->f0xa0_64 + 104) == 0) {
            this->f0xa0_64 = 0;
        }
    }
    return;
}
