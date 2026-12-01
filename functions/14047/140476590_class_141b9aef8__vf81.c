/* class_141b9aef8::vf81 @ 0x140476590
 * name: class_141b9aef8::vf81 (vtable); C name class_141b9aef8__vf81
 * 85 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404765bf sub_14048df60
 *   0x1404765cb sub_14094ca00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9aef8 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_8, f0xe0_32, f0x210_64 */

struct s_14094ca00_0; /* likely: accessed elsewhere (types.h) */

// 0x140476590 class_141b9aef8__vf81 (85 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf81(struct class_141b9aef8 *this)
{
    uint128_t v1;

    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1423b8e00 == 0) {
        if ((this->f0xe0_8 & 1) != 0) {
            this->f0x210_64 = 0;
            sub_14048df60(this);
            v1 = sub_14094ca00(*(uint64_u *)&g_1424ffc98);
            this->f0xe0_32 = this->f0xe0_32 & 0xfffffffe;
            this->f0xdc_32 = v1;
        }
    }
    return;
}
