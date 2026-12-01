/* sub_140438cd0 @ 0x140438cd0
 * 75 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438cfb (indirect)
 *   0x140438d0d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140438cd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140438cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_781 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438cd0_0) == 16, "");

struct class_141bec688; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140438cd0 sub_140438cd0 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140438cd0(struct s_140438cd0_0 *a1)
{
    struct class_141bec688 *v1;
    uint32_t v2, v3;

    v1 = (struct class_141bec688 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_32;
    v1->f0x8_32 = v2 - 1;
    if (v2 == 1) {
        v1->vt->vf0_DumpTempAllocsToFile(v1) /* likely */;
        v3 = v1->f0xc_32;
        v1->f0xc_32 = v3 - 1;
        if (v3 == 1) {
            v1->vt->vf1(v1) /* likely */;
        }
    }
    return;
}
