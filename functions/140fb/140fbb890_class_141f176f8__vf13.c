/* class_141f176f8::vf13 @ 0x140fbb890
 * name: class_141f176f8::vf13 (vtable); C name class_141f176f8__vf13
 * 208 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb925 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176f8 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 13 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 13 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 13 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f176f8__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f176f8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

struct s_140fbb890_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64; /* struct s_140fbb890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb890_32) == 120, "");

struct s_140fbb890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb890_33) == 36, "");

// 0x140fbb890 class_141f176f8__vf13 (208 bytes)
// likely: that there is no result (heuristic)
void class_141f176f8__vf13(struct class_141f176f8 *this, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2;
    struct s_140fbb890_32 *v4;

    v1 = a5;
    v2 = (void *)this->f0xd8_64;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)this->f0xe0_32 << 3)) {
        return;
    }
    do {
        v3 = *(uint32_u *)a4;
        if (v3 < *(uint32_u *)a2) {
            *(uint32_u *)(a3 + (uint64_t)v3 * 12) = *(uint32_u *)(*(uint64_u *)v2 + 32);
            *(uint32_u *)(a3 + (uint64_t)*(uint32_u *)a4 * 12 + 4) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v2 + 112) + 32);
            *(uint32_u *)(a3 + (uint64_t)*(uint32_u *)a4 * 12 + 8) = v1;
        }
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        if (*(uint32_u *)a4 == *(uint32_u *)a2) break;
        v4 = *(ptr_u *)v2;
        VCALL(v4, 13)(v4, a2, a3, a4, v1 + 1) /* likely */;
        if (*(uint32_u *)a4 == *(uint32_u *)a2) break;
        v2 = v2 + 8;
    } while ((uint64_t)v2 != this->f0xd8_64 + ((uint64_t)this->f0xe0_32 << 3));
    return;
}
