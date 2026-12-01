/* sub_140fb38d0 @ 0x140fb38d0
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb38e0 (indirect)
 *   0x140fb38f1 sub_140fe2f40
 *   0x140fb390c (indirect)
 *   0x140fb3917 (indirect)
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb38d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_32 */

struct s_140fb38d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb38d0_32) == 24, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb38d0 sub_140fb38d0 (89 bytes)
// likely: that there is no result (heuristic)
void sub_140fb38d0(uint64_t a1, struct class_141f17508 *a2)
{
    struct s_140fb38d0_32 *v1, *v3;
    uint32_t v2, v4;

    v1 = (struct s_140fb38d0_32 *)a2->f0x8_64;
    VCALL(v1, 7)(v1) /* likely */;
    v2 = a2->f0x30_32;
    if (v2 != 0) {
        sub_140fe2f40(*(uint64_u *)&g_142517c18, v2);
    }
    v3 = (struct s_140fb38d0_32 *)a2->f0x8_64;
    v4 = v3->f0x14_32;
    v3->f0x14_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v3, 3)(v3) /* likely */;
    }
    a2->vt->vf1_deleting_dtor(a2, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */; return;
}
