/* class_142014ad8::vf4 @ 0x14143cca0
 * name: class_142014ad8::vf4 (vtable); C name class_142014ad8__vf4
 * 43 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14143c830
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_142014ad8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x142014ad8 vtable_142014ad8 [code]
 * interface:
 *   signature: void class_142014ad8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014ad8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

struct s_14143cca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14143cca0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143cca0_32) == 40, "");

// 0x14143cca0 class_142014ad8__vf4 (43 bytes)
// likely: that there is no result (heuristic)
void class_142014ad8__vf4(struct class_142014ad8 *this, uint64_t a2)
{
    void *v1;
    struct s_14143cca0_32 *v2;

    v1 = (void *)this + 40;
    v2 = (struct s_14143cca0_32 *)this->f0x30_64;
    if (v2 == v1) {
        return;
    }
    while (a2 != v2->f0x18_64) {
        v2 = (struct s_14143cca0_32 *)v2->f0x8_64;
        if (v2 == v1) {
            return;
        }
    }
    if (v2->f0x24_32 == 0) {
        sub_14143c830(this, v2); return;
    }
    return;
}
