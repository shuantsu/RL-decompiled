/* sub_14109c4c0 @ 0x14109c4c0
 * 101 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c500 (indirect)
 *   0x14109c507 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109c4c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109c4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_3542 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c4c0_0) == 24, "");

struct class_141f22288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14109c4c0 sub_14109c4c0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_14109c4c0(struct s_14109c4c0_0 *a1)
{
    struct class_141f22288 *v1;
    uint64_t v2;

    v1 = (struct class_141f22288 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x8_64;
        if (v2 == 0) {
            a1->f0x8_64 = 0;
            v2 = 0;
        }
        a1->f0x10_64 = v2;
        v1->f0x8_64 = 0;
        v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
        v1 = (struct class_141f22288 *)a1->f0x10_64;
    } while (v1 != NULL);
    return;
}
