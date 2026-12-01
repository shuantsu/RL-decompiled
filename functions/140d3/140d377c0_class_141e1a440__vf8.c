/* class_141e1a440::vf8 @ 0x140d377c0
 * name: class_141e1a440::vf8 (vtable); C name class_141e1a440__vf8
 * 66 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d377ea sub_140396550
 *   0x140d377f2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1a510 u"Steam GameOverlayActivated: %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1a440 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141e1a440 vtable_141e1a440 [code]
 * interface:
 *   signature: i32@rax class_141e1a440__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140d23ee0 at 0x140d23f5a, through class_141e1a440::vf8
 */
struct class_141e1a440; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d377c0 class_141e1a440__vf8 (66 bytes)
// likely: the result (heuristic)
int32_t class_141e1a440__vf8(struct class_141e1a440 *this, void *a2)
{
    bool v1;

    v1 = *(uint8_t *)a2 != 0;
    this->f0x18_32 = v1;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam GameOverlayActivated: %i", v1) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 1;
}
