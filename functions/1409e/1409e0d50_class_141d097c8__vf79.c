/* class_141d097c8::vf79 @ 0x1409e0d50
 * name: class_141d097c8::vf79 (vtable); C name class_141d097c8__vf79
 * 61 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0d6a class_141ca7890::vf79
 *   0x1409e0d7c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dc120 g_1422dc120 read 4
 * class: class_141d097c8 (slot 79, overrides class_141ca7890::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d097c8 vtable_141d097c8 [code]
 * interface:
 *   signature: void class_141d097c8__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d097c8; /* likely: a class, its layout is in types.h; fields used here: f0x120_64 */

// 0x1409e0d50 class_141d097c8__vf79 (61 bytes)
// likely: that there is no result (heuristic)
void class_141d097c8__vf79(struct class_141d097c8 *this, uint128_t a2)
{
    void *v1;

    if (*(uint32_u *)&g_1422dc120 != 0) {
        class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
        v1 = (void *)this->f0x120_64;
        VCALL(v1, 88)(v1, a2) /* likely */;
    }
    return;
}
