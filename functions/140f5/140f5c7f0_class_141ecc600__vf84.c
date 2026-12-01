/* class_141ecc600::vf84 @ 0x140f5c7f0
 * name: class_141ecc600::vf84 (vtable); C name class_141ecc600__vf84
 * 229 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c7f9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f5c810 sub_14094d1d0
 *   0x140f5c827 sub_14094d1d0
 *   0x140f5c843 sub_14094d1d0
 *   0x140f5c883 sub_1406355f0
 *   0x140f5c88f sub_140f615c0
 * tail calls:
 *   sub_140f615c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ecc600 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141ecc600 vtable_141ecc600 [code]
 * interface:
 *   signature: void class_141ecc600__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc600; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5c7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c7f0_32) == 2592, "");

struct s_140f5c7f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c7f0_33) == 2592, "");

struct s_140f5c7f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c7f0_34) == 156, "");

// 0x140f5c7f0 class_141ecc600__vf84 (229 bytes)
// likely: that there is no result (heuristic)
void class_141ecc600__vf84(struct class_141ecc600 *this)
{
    struct s_14094d1d0_0 *v1;
    void *v2;
    struct s_140f5c7f0_34 *v3;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if (sub_14094d1d0(v1, 0) == 0) {
        return;
    }
    if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) == 0) {
        return;
    }
    v2 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
    if ((*(uint8_t *)(v2 + 128) & 1) != 0 || (*(uint8_t *)(v2 + 136) & 1) != 0) {
        sub_140f615c0(this); return;
    }
    if ((uint32_t)sub_1406355f0((void *)this + 160, this->f0x90_64 + 144, 0.0001f) == 0) {
        sub_140f615c0(this);
    }
    v3 = (struct s_140f5c7f0_34 *)this->f0x90_64;
    this->f0xa0_64 = v3->f0x90_64;
    this->f0xa8_32 = v3->f0x98_32;
    return;
}
