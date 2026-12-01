/* sub_141048510 @ 0x141048510
 * 95 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048529 void AK::MemoryMgr::Free(int, void*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141048510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141048510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048510_1) == 40, "");

struct s_141048510_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048510_0) == 40, "");

// 0x141048510 sub_141048510 (95 bytes)
// likely: that there is no result (heuristic)
void sub_141048510(struct s_141048510_0 *a1, struct s_141048510_1 *a2)
{
    uint64_t v1;

    AK__MemoryMgr__Free(6) /* likely */;
    a1->f0x20_64 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    v1 = a2->f0x4_64;
    a2->f0x20_64 = 0;
    a1->f0x4_64 = v1;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x0_32 = a2->f0x0_32;
    return;
}
