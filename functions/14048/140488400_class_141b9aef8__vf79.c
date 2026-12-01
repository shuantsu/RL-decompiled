/* class_141b9aef8::vf79 @ 0x140488400
 * name: class_141b9aef8::vf79 (vtable); C name class_141b9aef8__vf79
 * 173 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048843a sub_14048dec0
 *   0x140488444 sub_14048de70
 *   0x140488455 sub_140488000
 *   0x14048846a sub_14094bd50
 *   0x140488498 sub_14048df60
 * tail calls:
 *   sub_14048df10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b9aef8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b9aef8 vtable_141b9aef8 [code]
 * interface:
 *   signature: void class_141b9aef8__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9aef8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_8, f0x210_64 */

struct s_14094bd50_0; /* likely: accessed elsewhere (types.h) */

// 0x140488400 class_141b9aef8__vf79 (173 bytes)
// likely: that there is no result (heuristic)
void class_141b9aef8__vf79(struct class_141b9aef8 *this, uint128_t a2)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    if ((this->f0xe0_8 & 1) != 0) {
        return;
    }
    v1 = sub_14048dec0(this);
    v2 = sub_14048de70(this);
    if ((uint32_t)sub_140488000((void *)this + 176, (uint32_t)v2, (uint32_t)v1) != 0) {
        this->f0x210_64 = sub_14094bd50(*(uint64_u *)&g_1424ffc98);
        if (as_f32((uint32_t)a2) > 0.0f) {
            sub_14048df10(this, a2); return;
        }
        sub_14048df60(this);
    }
    return;
}
