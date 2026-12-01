/* class_141e483c8::vf87 @ 0x140dd99a0
 * name: class_141e483c8::vf87 (vtable); C name class_141e483c8__vf87
 * 278 bytes, 18 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd9a4c sub_14061b1e0
 *   0x140dd9a56 sub_14038f5c0
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e486e8 g_141e486e8 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141e483c8 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141e483c8 vtable_141e483c8 [code]
 * interface:
 *   signature: void class_141e483c8__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41c48::vf84 at 0x14061aeb5, through class_141c41c48::vf87 (vf87_DumpTempAllocsToFile)
 */
struct s_140dd99a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[1];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[30];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[128];
    uint64_t f0x128_64; /* struct class_2751 * */
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd99a0_1) == 312, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h */

struct class_141e486e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64 */

// 0x140dd99a0 class_141e483c8__vf87 (278 bytes)
// likely: that there is no result (heuristic)
void class_141e483c8__vf87(struct class_141e483c8 *this, struct s_140dd99a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    struct class_141e486e8 *v4;

    v1 = *(uint32_u *)&g_1423b8e00 != 0 ? (uint32_t)116 : 120;
    if (a2 != NULL) {
        v2 = a2->f0xa4_32;
        if (v2 != 0) {
            v3 = a2->f0x7c_32;
            if ((v3 & 8) != 0) {
                a2->f0x81_8 = 2;
            } else if (a2->f0x130_64 != 0) {
                a2->f0x81_8 = 2;
            } else if ((v3 & 0x10) == 0) {
                if ((v3 & 1) != 0) {
                    a2->f0x81_8 = 4;
                } else if (a2->f0xa0_f32 > as_f32((uint32_t)v_sitof32x4((uint128_t)v2)) * *(float_u *)((void *)this + v1)) {
                    a2->f0x81_8 = 4;
                } else {
                    a2->f0x81_8 = 3;
                }
            } else {
                a2->f0x81_8 = 5;
            }
        } else {
            a2->f0x81_8 = 1;
        }
    }
    if (a2->f0x128_64 != 0 || a2->f0x81_8 != 3) {
        return;
    }
    sub_14061b1e0(a2, (void *)a2 + 320);
    v4 = (struct class_141e486e8 *)sub_14038f5c0(48) /* likely */;
    if (v4 == NULL) {
        a2->f0x128_64 = (uint64_t)v4;
        v4->vt->vf5(v4) /* likely */; return;
    }
    v4->vt = (void *)&g_141e486e8;
    v4->f0x8_64 = (uint64_t)a2;
    v4->f0x10_32 = 0;
    v4->f0x28_64 = 0;
    v4->f0x18_64 = 0;
    v4->f0x20_64 = 0;
    a2->f0x128_64 = (uint64_t)v4;
    v4->vt->vf5(v4) /* likely */; return;
}
