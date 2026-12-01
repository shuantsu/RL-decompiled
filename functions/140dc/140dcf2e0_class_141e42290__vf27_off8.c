/* class_141e42290::vf27_off8 @ 0x140dcf2e0
 * name: class_141e42290::vf27_off8 (vtable); C name class_141e42290__vf27_off8
 * 105 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf312 ClientToScreen (import)
 *   0x140dcf324 SetCursorPos (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510690 g_142510690 read 4
 *   0x142510c64 g_142510c64 write 4
 *   0x142510c68 g_142510c68 write 4
 *   0x142510c6c g_142510c6c write 4
 * class: class_141e42290 (slot 27 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 27 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf27_off8(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dcf2e0 class_141e42290__vf27_off8 (105 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf27_off8(struct class_141c4b9c0 *this, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    if (*(uint32_u *)&g_142510690 != 0) {
        v1 = (void *)this + 1292;
        *(uint32_u *)v1 = a2;
        v2 = (void *)this + 1296;
        *(uint32_u *)v2 = a3;
        ClientToScreen(*(uint64_u *)((void *)this + 184), v1) /* likely */;
        SetCursorPos(*(uint32_u *)v1, *(uint32_u *)v2) /* likely */;
        *(uint32_u *)&g_142510c6c = 0;
        *(uint32_u *)&g_142510c64 = 0;
        *(uint32_u *)&g_142510c68 = 0;
    }
    return;
}
