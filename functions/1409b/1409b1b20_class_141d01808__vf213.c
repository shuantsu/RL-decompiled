/* class_141d01808::vf213 @ 0x1409b1b20
 * name: class_141d01808::vf213 (vtable); C name class_141d01808__vf213
 * 160 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b1b2e sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141cfd328 g_141cfd328 stored
 * class: class_141d01808 (slot 213, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 213 of 0x141d01808 vtable_141d01808 [code]
 * interface:
 *   signature: i64@rax class_141d01808__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cfe248::vf144 at 0x1409b84fb, through class_141cfe248::vf213 (vf213_Bytes)
 */
struct class_141d01808; /* likely: a class, its layout is in types.h; fields used here: f0x368_32, f0x36c_32 */

struct class_141cfd328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32 */

// 0x1409b1b20 class_141d01808__vf213 (160 bytes)
// likely: the result (heuristic)
struct class_141cfd328 *class_141d01808__vf213(struct class_141d01808 *this)
{
    struct class_141cfd328 *v1;

    v1 = (struct class_141cfd328 *)sub_14038f5c0(88) /* likely */;
    if (v1 != NULL) {
        v1->f0x8_32 = 3;
        v1->vt = (void *)&g_141cfd328;
        v1->f0x14_64 = 0;
        v1->f0x24_64 = 0;
        v1->f0x34_64 = 0;
        v1->f0xc_64 = 0x3f800000;
        v1->f0x1c_64 = 0x3f800000;
        v1->f0x2c_64 = 0x3f800000;
        v1->f0x48_64 = 0;
        v1->f0x40_64 = 0;
        v1->f0x50_32 = 0x3f800000;
        v1->f0x54_32 = 0x3f800000;
    }
    v1->f0x54_f32 = this->f0x368_f32 * 0.02f;
    v1->f0x50_f32 = this->f0x36c_f32 * 0.02f;
    return v1;
}
