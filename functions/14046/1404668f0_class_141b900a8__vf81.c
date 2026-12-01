/* class_141b900a8::vf81 @ 0x1404668f0
 * name: class_141b900a8::vf81 (vtable); C name class_141b900a8__vf81
 * 155 bytes, 16 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404668f9 class_141b842f8::vf81
 *   0x14046696c sub_140447e80
 * tail calls:
 *   sub_140443060
 *   sub_1404661e0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b900a8 (slot 81, overrides class_141b842f8::vf81; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 81 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x2d8_32, f0x365_8, f0x370_32 */

struct s_1404668f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404668f0_32) == 256, "");

// 0x1404668f0 class_141b900a8__vf81 (155 bytes)
// likely: that there is no result (heuristic)
void class_141b900a8__vf81(struct class_141b900a8 *this)
{
    struct s_1404668f0_32 *v1;
    uint32_t v2, v3, v4;

    class_141b842f8__vf81((struct class_141b842f8 *)this);
    if ((this->f0x2d8_32 & 0x400) != 0) {
        v1 = (struct s_1404668f0_32 *)this->f0x90_64;
        if (v1 != NULL && (v1->f0xfc_32 & 0x40000) != 0) {
            v2 = 1;
            goto L_b5;
        }
    }
    v1 = (struct s_1404668f0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = 0;
    L_b5:
        if (v1->f0xe0_64 != 0) {
            v3 = 1;
            goto L_b8;
        }
    }
    v3 = 0;
L_b8:
    if (this->f0x365_8 != 2 || (int32_t)this->f0x370_32 <= 0) {
        v4 = 0;
    } else {
        v4 = 1;
    }
    if (v2 == 0 || (v3 != 0 && v4 != 0)) {
        sub_1404661e0(this); return;
    }
    sub_140447e80(this);
    sub_140443060(this); return;
}
