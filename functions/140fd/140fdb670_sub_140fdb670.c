/* sub_140fdb670 @ 0x140fdb670
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb68a (indirect)
 *   0x140fdb694 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518618 g_142518618 read|write 8
 * interface:
 *   signature: void sub_140fdb670()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a5d8; /* likely: a class, its layout is in types.h */

// 0x140fdb670 sub_140fdb670 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140fdb670(void)
{
    struct class_141f1a5d8 *v1;

    v1 = *(ptr_u *)&g_142518618;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        AK__MemoryMgr__Free(16) /* likely */;
    }
    *(uint64_u *)&g_142518618 = 0;
    return;
}
