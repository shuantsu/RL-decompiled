/* sub_140b0c580 @ 0x140b0c580
 * 66 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0c59f sub_140b2f7e0
 *   0x140b0c5b1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b0c580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be1bf8; /* likely: a class, its layout is in types.h */

struct s_140b0c580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_14071ad10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0c580_0) == 176, "");

struct s_14071ad10_0; /* likely: accessed elsewhere (types.h) */

// 0x140b0c580 sub_140b0c580 (66 bytes)
// likely: that there is no result (heuristic)
void sub_140b0c580(struct s_140b0c580_0 *a1, struct class_141be1bf8 *a2)
{
    if (a2 != NULL) {
        sub_140b2f7e0(a2, a1->f0xa8_64);
        a2->vt->vf86_DumpTempAllocsToFile(a2, a1->f0xa8_64) /* likely */;
    }
    return;
}
