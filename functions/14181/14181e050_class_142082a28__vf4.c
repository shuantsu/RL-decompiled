/* class_142082a28::vf4 @ 0x14181e050
 * name: class_142082a28::vf4 (vtable); C name class_142082a28__vf4
 * 123 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe598
 * calls:
 *   0x14181e07c (indirect)
 *   0x14181e097 class_142082a28::class_142082a28
 *   0x14181e0ba (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142082a28 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: i64@rax class_142082a28__vf4(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xd8_64 */

// 0x14181e050 class_142082a28__vf4 (123 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct class_142082a28 *class_142082a28__vf4(struct class_142082a28 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_142082a28 *v2;
    struct class_142082a28 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142082a28 *)VCALL(v1, 2)(v1, 224, 81, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142082a28 *)class_142082a28__ctor(v2, (void *)this + 40, this->f0xd8_64);
    }
    v3->f0xd4_32 = this->f0xd4_32 - 1;
    this->vt->vf5__purecall(this, v3) /* likely */;
    return (struct class_142082a28 *)v3;
}
