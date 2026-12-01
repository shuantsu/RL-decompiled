/* sub_14163b040 @ 0x14163b040
 * 55 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b054 EnterCriticalSection (import)
 *   0x14163b064 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14163b040(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14163b040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b040_0) == 128, "");

struct s_14163b040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b040_32) == 28, "");

// 0x14163b040 sub_14163b040 (55 bytes)
// likely: the result (heuristic)
int32_t sub_14163b040(struct s_14163b040_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 80;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint32_u *)(a1->f0x78_64 + 24);
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
