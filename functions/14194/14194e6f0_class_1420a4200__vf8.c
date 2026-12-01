/* class_1420a4200::vf8 @ 0x14194e6f0
 * name: class_1420a4200::vf8 (vtable); C name class_1420a4200__vf8
 * 91 bytes, 8 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194e706 sub_141968c20
 *   0x14194e718 sub_14194e050
 * tail calls:
 *   sub_141936f60
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a4200 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420a4200 vtable_1420a4200 [code]
 * interface:
 *   signature: void class_1420a4200__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x50_64, f0x58_16, f0x58_32 */

struct s_141968c20_0; /* likely: accessed elsewhere (types.h) */

struct s_14194e050_0; /* likely: accessed elsewhere (types.h) */

// 0x14194e6f0 class_1420a4200__vf8 (91 bytes)
// likely: that there is no result (heuristic)
void class_1420a4200__vf8(struct class_1420a4200 *this)
{
    struct s_141968c20_0 *v1;
    struct s_14194e050_0 *v2;

    v1 = (struct s_141968c20_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_141968c20(v1, (void *)this + 80);
    }
    v2 = (struct s_14194e050_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_14194e050(v2, (void *)this + 80);
    }
    if (this->f0x50_64 != 0) {
        this->f0x58_16 = 0;
    } else {
        this->f0x58_32 = 0xffffffff;
    }
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    sub_141936f60(this->f0x8_64, this); return;
}
