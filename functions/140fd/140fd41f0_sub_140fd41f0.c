/* sub_140fd41f0 @ 0x140fd41f0
 * 140 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd4214 EnterCriticalSection (import)
 *   0x140fd4242 (indirect)
 *   0x140fd425e LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd41f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd41f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd41f0_0) == 20, "");

struct s_140fd41f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd41f0_1) == 12, "");

// 0x140fd41f0 sub_140fd41f0 (140 bytes)
// likely: the result (heuristic)
struct s_140fd41f0_1 *sub_140fd41f0(struct s_140fd41f0_0 *a1, struct s_140fd41f0_1 *a2, uint32_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)a1 + 56;
    EnterCriticalSection(v1) /* likely */;
    if (a3 >= a1->f0x10_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0xffffffff;
    } else {
        v2 = (uint64_t)a3 << 4;
        v3 = a1->f0x8_64 + v2;
        a2->f0x0_64 = 0;
        v4 = *(ptr_u *)v3;
        a2->f0x0_64 = (uint64_t)v4;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4, __noarg, v2) /* likely */;
        }
        a2->f0x8_32 = *(uint32_u *)(v3 + 8);
    }
    LeaveCriticalSection(v1) /* likely */;
    return a2;
}
