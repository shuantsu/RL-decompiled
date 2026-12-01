/* class_142076a50::class_142076a50 @ 0x1417a94b0
 * name: class_142076a50::class_142076a50 (vtable); C name class_142076a50__ctor
 * 81 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a94d4 sub_1417efce0
 *   0x1417a94da sub_1417f1330
 *   0x1417a94eb sub_1417dc5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142076a50 g_142076a50 addr|stored
 *   0x142076ac0 g_142076ac0 stored
 *   0x14255b220 g_14255b220 write 8
 * constructor candidate of class_142076a50 [likely: installs]
 * interface:
 *   signature: void class_142076a50__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076a50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1417a94b0 class_142076a50__ctor (81 bytes)
// likely: that there is no result (heuristic)
void class_142076a50__ctor(struct class_142076a50 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142076ac0;
    this->f0x8_64 = 0;
    sub_1417efce0();
    sub_1417f1330();
    *(uint64_u *)&g_14255b220 = 0;
    sub_141856410();
    this->vt = (void *)&g_142076a50;
    return;
}
