/* class_14200cb80::vf3 @ 0x1413c76d0
 * name: class_14200cb80::vf3 (vtable); C name class_14200cb80__vf3
 * 115 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c76f2 sub_1413c5b40
 *   0x1413c7708 sub_1413797e0
 *   0x1413c772b sub_1413c5c90
 * tail calls:
 *   sub_1413c5c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cb80 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 3 of 0x14200cb80 vtable_14200cb80 [code]
 *   slot 3 of 0x14200cf18 vtable_14200cf18 [code]
 *   slot 3 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: void class_14200cb80__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0xa_8 */

struct s_1413c76d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c76d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c76d0_32) == 16, "");

struct s_1413c76d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c76d0_33) == 40, "");

struct s_1413c76d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c76d0_34) == 12, "");

// 0x1413c76d0 class_14200cb80__vf3 (115 bytes)
// likely: that there is no result (heuristic)
void class_14200cb80__vf3(struct class_14200cb80 *this)
{
    struct s_1413c76d0_32 *v1;
    struct s_1413c76d0_34 *v2;

    if (((this->f0xa_8 >> 4) & 1) != 0) {
        v1 = (struct s_1413c76d0_32 *)sub_1413c5b40((void *)this + 64, 4);
        if (v1 != NULL) {
            v2 = (struct s_1413c76d0_34 *)sub_1413797e0(v1->f0x8_64, 128);
            *(uint64_u *)(v1->f0x8_64 + 32) = 0;
            v2->f0xa_16 = v2->f0xa_16 & 0xffdf;
            sub_1413c5c90((void *)v2 + 64, 9);
        }
    }
    sub_1413c5c10((void *)this + 64); return;
}
