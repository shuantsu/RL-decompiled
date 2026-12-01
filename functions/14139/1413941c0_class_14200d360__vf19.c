/* class_14200d360::vf19 @ 0x1413941c0
 * name: class_14200d360::vf19 (vtable); C name class_14200d360__vf19
 * 135 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413941cc (indirect)
 *   0x1413941df (indirect)
 *   0x1413941f6 (indirect)
 *   0x141394229 sub_14135f700
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d400 g_14200d400 addr|stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d360 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14200d360 vtable_14200d360 [code]
 * interface:
 *   signature: i8@rax class_14200d360__vf19(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d360; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200d400; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1413941c0 class_14200d360__vf19 (135 bytes)
// likely: the result (heuristic)
int8_t class_14200d360__vf19(struct class_14200d360 *this)
{
    struct class_14200d400 *v1, *v3, *v4;
    void *v2;

    if ((uint8_t)this->vt->vf2(this) /* likely */ == 0) {
        return 0;
    }
    v1 = (struct class_14200d400 *)this->f0x10_64;
    v1->vt->vf19_Reserve(v1) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct class_14200d400 *)VCALL(v2, 10)(v2, 16, 0) /* likely */;
    if (v3 != NULL) {
        v3->vt = (void *)&g_141dfa7f0;
        v3->vt = (void *)&g_14200d400;
        v3->f0x8_32 = 1;
    }
    v4 = (struct class_14200d400 *)this->f0x10_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    this->f0x10_64 = (uint64_t)v3;
    return 1;
}
