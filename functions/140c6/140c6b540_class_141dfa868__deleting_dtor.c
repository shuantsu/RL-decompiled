/* class_141dfa868::~class_141dfa868 (deleting) @ 0x140c6b540
 * name: class_141dfa868::~class_141dfa868 (deleting) (vtable); C name class_141dfa868__deleting_dtor
 * 85 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6b55d sub_14135f760
 *   0x140c6b571 (indirect)
 *   0x140c6b582 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa868 g_141dfa868 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfa868 (slot 0 * destructor of class_141dfa868 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141dfa868 vtable_141dfa868 [code]
 * interface:
 *   signature: i64@rax class_141dfa868__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa868; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140c6b540 class_141dfa868__deleting_dtor (85 bytes)
// likely: the result (heuristic)
struct class_141dfa868 *class_141dfa868__deleting_dtor(struct class_141dfa868 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141dfa868;
    sub_14135fde0((void *)this + 32);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x8_64) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
