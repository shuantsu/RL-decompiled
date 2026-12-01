/* class_141b9b1f8::vf83 @ 0x1404765f0
 * name: class_141b9b1f8::vf83 (vtable); C name class_141b9b1f8__vf83
 * 103 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047661f sub_14048df60
 *   0x14047662b sub_14094ca00
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9b1f8 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: void class_141b9b1f8__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_8, f0xe0_32, f0x210_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

// 0x1404765f0 class_141b9b1f8__vf83 (103 bytes)
void class_141b9b1f8__vf83(struct class_141b9b1f8 *this)
{
    uint128_t v1;
    void *v2;

    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        if ((this->f0xe0_8 & 1) != 0) {
            this->f0x210_64 = 0;
            sub_14048df60(this);
            v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
            v2 = (void *)(uint64_t)this->vt;
            this->f0xe0_32 = this->f0xe0_32 & 0xfffffffe;
            this->f0xdc_32 = v1;
            ((struct class_141b9b1f8_vtbl *)v2)->vf80(this) /* likely */; return;
        }
    }
    return;
}
