/* class_141b93f48::vf11 @ 0x1404405a0
 * name: class_141b93f48::vf11 (vtable); C name class_141b93f48__vf11
 * 79 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404405b0 sub_140a54140
 *   0x1404405df sub_140a54220
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b93f48 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: void class_141b93f48__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404405a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404405a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404405a0_1) == 32, "");

struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x138_64 */

struct s_1404405a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint64_t f0xf0_64; /* struct class_366 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404405a0_32) == 248, "");

// 0x1404405a0 class_141b93f48__vf11 (79 bytes)
// likely: that there is no result (heuristic)
void class_141b93f48__vf11(struct class_141b93f48 *this, struct s_1404405a0_1 *a2)
{
    struct s_1404405a0_32 *v1;
    uint64_t v2;

    sub_140a54140(this, a2);
    v1 = (struct s_1404405a0_32 *)a2->f0x18_64;
    if (v1->f0xf0_64 == 0) {
        v2 = this->f0x138_64;
        if (v2 != 0 && v2 == v1->f0xa8_64) {
            v1->f0xf0_64 = (uint64_t)this;
            sub_140a54220(v1);
        }
    }
    return;
}
