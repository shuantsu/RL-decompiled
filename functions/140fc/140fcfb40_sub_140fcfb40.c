/* sub_140fcfb40 @ 0x140fcfb40
 * 113 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcfb59 (indirect)
 *   0x140fcfb6d (indirect)
 *   0x140fcfb74 void AK::MemoryMgr::Free(int, void*)
 *   0x140fcfb92 (indirect)
 *   0x140fcfb99 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fcfb40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcfb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3390 * */
    uint64_t f0x10_64; /* struct class_3391 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcfb40_0) == 24, "");

struct class_141f1a200; /* likely: a class, its layout is in types.h */

struct class_141f1a2b0; /* likely: a class, its layout is in types.h */

// 0x140fcfb40 sub_140fcfb40 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140fcfb40(struct s_140fcfb40_0 *a1)
{
    struct class_141f1a200 *v1, *v2;
    struct class_141f1a2b0 *v3;

    v1 = (struct class_141f1a200 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1) /* likely */;
        v2 = (struct class_141f1a200 *)a1->f0x8_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        a1->f0x8_64 = 0;
    }
    v3 = (struct class_141f1a2b0 *)a1->f0x10_64;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
