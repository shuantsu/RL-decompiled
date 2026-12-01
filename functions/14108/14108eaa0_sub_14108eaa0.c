/* sub_14108eaa0 @ 0x14108eaa0
 * 99 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108eacc sub_14108d5b0
 *   0x14108eada sub_14108d5b0
 *   0x14108eaec void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108eaa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108eaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14108d5b0_0 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108eaa0_32) == 52, "");

struct s_14108d5b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14108eaa0 sub_14108eaa0 (99 bytes)
// likely: that there is no result (heuristic)
void sub_14108eaa0(void *a1)
{
    struct s_14108eaa0_32 *v1;
    uint32_t v2;
    struct s_14108d5b0_0 *v3, *v4;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    v1->f0x30_32 = v2 - 1;
    if (v2 != 1) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v3 = (struct s_14108d5b0_0 *)v1->f0x8_64;
    v1->f0x8_64 = 0;
    if (v3 != NULL) {
        sub_14108d5b0(v3);
    }
    v4 = (struct s_14108d5b0_0 *)v1->f0x8_64;
    if (v4 != NULL) {
        sub_14108d5b0(v4);
        v1->f0x8_64 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    *(uint64_u *)a1 = 0;
    return;
}
