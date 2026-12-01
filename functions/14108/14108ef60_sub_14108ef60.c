/* sub_14108ef60 @ 0x14108ef60
 * 59 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108ef7e sub_14108d5b0
 *   0x14108ef90 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108ef60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108ef60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14108d5b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108ef60_0) == 40, "");

struct s_14108d5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108ef60 sub_14108ef60 (59 bytes)
// likely: that there is no result (heuristic)
void sub_14108ef60(struct s_14108ef60_0 *a1)
{
    struct s_14108d5b0_0 *v1;

    if (a1 != NULL) {
        a1->f0x18_64 = 0;
        v1 = (struct s_14108d5b0_0 *)a1->f0x20_64;
        if (v1 != NULL) {
            sub_14108d5b0(v1);
            a1->f0x20_64 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
