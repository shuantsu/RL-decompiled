/* class_142071490::class_142071490 @ 0x1417472b0
 * name: class_142071490::class_142071490 (vtable); C name class_142071490__ctor
 * 60 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417472cc sub_141748050
 *   0x1417472d6 sub_141762ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071490 g_142071490 addr|stored
 *   0x142071540 g_142071540 stored
 * constructor candidate of class_142071490 [likely: installs]
 * interface:
 *   signature: void class_142071490__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071490; /* likely: a class, its layout is in types.h */

// 0x1417472b0 class_142071490__ctor (60 bytes)
// likely: that there is no result (heuristic)
void class_142071490__ctor(struct class_142071490 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142071540;
    sub_141748050(this);
    sub_141762ad0((void *)this + 8);
    this->vt = (void *)&g_142071490;
    return;
}
