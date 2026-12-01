/* sub_140d9b6b0 @ 0x140d9b6b0
 * 100 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9b6de (indirect)
 *   0x140d9b6f4 (indirect)
 *   0x140d9b6ff void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1740 g_1423c1740 read 8
 * interface:
 *   signature: i32@rax sub_140d9b6b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9b6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b6b0_1) == 44, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

// 0x140d9b6b0 sub_140d9b6b0 (100 bytes)
// likely: the result (heuristic)
int32_t sub_140d9b6b0(uint64_t a1, struct s_140d9b6b0_1 *a2)
{
    uint32_t v1;
    struct class_141b6a340 *v2;
    void *v3;

    if (a2 == NULL) {
        return 1;
    }
    v1 = a2->f0x28_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        v2 = *(ptr_u *)&g_1423c1740;
        v3 = (void *)v2->vt->vf1(v2, 0) /* likely */;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, (void *)a2 + 32) /* likely */;
        }
    }
    AK__MemoryMgr__Free(7) /* likely */;
    return 1;
}
