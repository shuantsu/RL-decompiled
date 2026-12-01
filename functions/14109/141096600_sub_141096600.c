/* sub_141096600 @ 0x141096600
 * 104 bytes, 8 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096630 void AK::MemoryMgr::Free(int, void*)
 *   0x14109664c void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141096600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141096600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_141096600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096600_0) == 280, "");

struct s_141096600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141096600_32) == 16, "");

// 0x141096600 sub_141096600 (104 bytes)
// likely: that there is no result (heuristic)
void sub_141096600(struct s_141096600_0 *a1)
{
    struct s_141096600_32 *v1;

    v1 = (struct s_141096600_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_64 != 0) {
        v1->f0x8_32 = 0;
        AK__MemoryMgr__Free(2) /* likely */;
        v1->f0x0_64 = 0;
        v1->f0xc_32 = 0;
    }
    if (a1->f0x110_64 != 0) {
        AK__MemoryMgr__Free(2) /* likely */;
    }
    a1->f0x110_64 = 0;
    return;
}
