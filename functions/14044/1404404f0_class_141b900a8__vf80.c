/* class_141b900a8::vf80 @ 0x1404404f0
 * name: class_141b900a8::vf80 (vtable); C name class_141b900a8__vf80
 * 163 bytes, 12 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404404f9 sub_1404661e0
 *   0x140440501 class_141b842f8::vf80
 *   0x140440536 sub_140447e80
 *   0x140440566 sub_140440d10
 *   0x14044057e sub_140443060
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b900a8 (slot 80, overrides class_141b842f8::vf80; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 80 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x186_8, f0x2d8_32, f0x328_32 */

struct s_1404404f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404404f0_32) == 940, "");

// 0x1404404f0 class_141b900a8__vf80 (163 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf80(struct class_141b900a8 *this)
{
    uint8_t v1;
    struct s_1404404f0_32 *v2;
    uint16_t v3;
    uint32_t v4;

    sub_1404661e0(this);
    class_141b842f8__vf80((struct class_141b842f8 *)this);
    v1 = this->f0x186_8;
    if (*(uint32_u *)&g_1423b8e18 != 0 || v1 > *(int32_u *)&g_1422c3e08) {
        return;
    }
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL || v2->f0x3a8_32 == 0) {
        return;
    }
    sub_140447e80(this);
    v3 = this->f0x2d8_32;
    v4 = *(uint32_u *)&g_1423c1728;
    if (((uint8_t)v3 & 2) != 0) {
        if (v4 == 0) goto L_14044057e;
        if (!((v3 >> 11) & 1)) {
            return;
        }
    }
    if (v4 != 0 && this->f0x328_32 != 0) {
        sub_140440d10(this);
        this->f0x2d8_32 = this->f0x2d8_32 | 0x800;
        return;
    }
L_14044057e:
    sub_140443060(this);
    this->f0x2d8_32 = this->f0x2d8_32 | 0x800;
    return;
}
