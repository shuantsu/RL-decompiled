/* class_141e42290::vf15_off8 @ 0x140dcf430
 * name: class_141e42290::vf15_off8 (vtable); C name class_141e42290__vf15_off8
 * 196 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf442 (indirect)
 *   0x140dcf470 SetCursorPos (import)
 *   0x140dcf495 ShowCursor (import)
 *   0x140dcf4c2 ShowCursor (import)
 *   0x140dcf4e3 GetCursorPos (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510690 g_142510690 read 4
 *   0x142510c64 g_142510c64 write 4
 *   0x142510c68 g_142510c68 write 4
 *   0x142510c6c g_142510c6c write 4
 * class: class_141e42290 (slot 15 of its table at +0x8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 15 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: void class_141e42290__vf15_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dcf430 class_141e42290__vf15_off8 (196 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf15_off8(struct class_141c4b9c0 *this, uint32_t a2)
{
    uint64_t v1;
    int32_t v2, v3;
    void *v4;

    v1 = this->vt->vf20(this) /* likely */;
    if (a2 != 0) {
        if ((uint32_t)v1 != 0) {
            return;
        }
        if (*(uint32_u *)&g_142510690 != (uint32_t)v1) {
            v2 = *(uint32_u *)((void *)this + 1292);
            if (v2 >= 0) {
                v3 = *(uint32_u *)((void *)this + 1296);
                if (v3 >= 0) {
                    SetCursorPos((uint32_t)v2, (uint32_t)v3) /* likely */;
                    *(uint32_u *)&g_142510c6c = 0;
                    *(uint32_u *)&g_142510c64 = 0;
                    *(uint32_u *)&g_142510c68 = 0;
                }
            }
        }
        do {
        } while ((int32_t)ShowCursor(1) /* likely */ < 0);
        *(uint64_u *)((void *)this + 1292) = 0xffffffffffffffff;
        return;
    }
    if ((uint32_t)v1 != 0) {
        do {
        } while ((int32_t)ShowCursor(0) /* likely */ > -1);
        v4 = (void *)this + 1292;
        *(uint32_u *)((void *)this + 1296) = 0xffffffff;
        *(uint32_u *)v4 = 0xffffffff;
        GetCursorPos(v4) /* likely */;
    }
    return;
}
