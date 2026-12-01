/* class_141e41fb8::vf83 @ 0x140dc5750
 * name: class_141e41fb8::vf83 (vtable); C name class_141e41fb8__vf83
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc575c (indirect)
 * tail calls:
 *   sub_140dc5c70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e41fb8 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: void class_141e41fb8__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h */

// 0x140dc5750 class_141e41fb8__vf83 (52 bytes)
// likely: that there is no result (heuristic)
void class_141e41fb8__vf83(struct class_141e41fb8 *this, void *a2)
{
    void *v1;

    this->vt->vf87(this) /* likely */;
    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 8);
    if (v1 == NULL) {
        return;
    }
    sub_140dc5c70(v1); return;
}
