/* class_141ce1db8::vf18 @ 0x1408f82d0
 * name: class_141ce1db8::vf18 (vtable); C name class_141ce1db8__vf18
 * 204 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f835e (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce1db8 (slot 18, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141ce1db8 vtable_141ce1db8 [code]
 *   slot 18 of 0x141eee000 vtable_141eee000 [code]
 * interface:
 *   signature: void class_141ce1db8__vf18(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1db8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

struct s_1408f82d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f82d0_32) == 100, "");

struct s_1408f82d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f82d0_33) == 212, "");

// 0x1408f82d0 class_141ce1db8__vf18 (204 bytes)
// likely: that there is no result (heuristic)
void class_141ce1db8__vf18(struct class_141ce1db8 *this)
{
    uint64_t rdx; // = rdx at entry
    struct s_1408f82d0_32 *v1;
    uint64_t v2, v6, v7;
    int32_t v3, v5, v8, v9;
    struct s_1408f82d0_33 *v4;

    v1 = (struct s_1408f82d0_32 *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x60_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + v1->f0x58_64);
        if ((int32_t)v4->f0xd0_32 < 1) goto continue_b6;
        v5 = 0;
        do {
            v6 = v4->f0xc0_64;
            v7 = (int64_t)v5 * 192 + ((v6 == 0 ? (uint64_t)v4 : 0) | v6);
            this->vt->vf32(this, rdx, v7, v7 + 64) /* likely */;
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < (int32_t)v4->f0xd0_32);
    continue_b6:
        v1 = (struct s_1408f82d0_32 *)this->f0xf8_64;
        v9 = v3 + 1;
        v2 = v2 + 8;
        v3 = v9;
    } while (v3 < (int32_t)v1->f0x60_32);
    return;
}
