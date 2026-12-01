/* sub_1410a45a0 @ 0x1410a45a0
 * 95 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a45d4 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a45e6 void AK::MemoryMgr::Free(int, void*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a45a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a45a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410a45a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a45a0_0) == 16, "");

struct s_1410a45a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a45a0_32) == 40, "");

// 0x1410a45a0 sub_1410a45a0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1410a45a0(struct s_1410a45a0_0 *a1)
{
    struct s_1410a45a0_32 *v1;
    void *v2;

    v1 = (struct s_1410a45a0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        v1->f0x20_32 = 0;
        if ((uint64_t)v1 + 16 != (uint64_t)v2) {
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v1->f0x18_64 = 0;
        v1->f0x24_32 = 0;
    }
    AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
