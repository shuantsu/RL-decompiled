/* class_141e69688::vf88 @ 0x140e3faf0
 * name: class_141e69688::vf88 (vtable); C name class_141e69688__vf88
 * 101 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3fb35 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e69688 (slot 88, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 88 of 0x141e69688 vtable_141e69688 [code]
 * interface:
 *   signature: void class_141e69688__vf88(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69688; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32 */

struct s_140e3faf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3faf0_32) == 153, "");

// 0x140e3faf0 class_141e69688__vf88 (101 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141e69688__vf88(struct class_141e69688 *this, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140e3faf0_32 *v3;

    if (this->f0x170_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (int64_t)(int32_t)v1 * 56;
        v3 = *(ptr_u *)(v2 + this->f0x168_64);
        if (v3 != NULL && (v3->f0x98_8 & 1) != 0) {
            VCALL(v3, 88)(v3, a2, v2) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x170_32);
    return;
}
