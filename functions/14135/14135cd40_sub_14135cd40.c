/* sub_14135cd40 @ 0x14135cd40
 * 179 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135cd54 EnterCriticalSection (import)
 *   0x14135cd71 (indirect)
 *   0x14135cd98 sub_14135cc90
 *   0x14135cdb4 (indirect)
 *   0x14135cddc (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14135cd40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135cd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14135cd40_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cd40_0) == 24, "");

struct s_14135cd40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135cd40_32) == 16, "");

// 0x14135cd40 sub_14135cd40 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_14135cd40(struct s_14135cd40_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v3, v5;
    struct s_14135cd40_32 *v4, *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        return LeaveCriticalSection(v1) /* likely */;
    }
    if (v2 != 1) {
        v3 = a1->f0x10_64;
        v4 = (struct s_14135cd40_32 *)a1->f0x8_64;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        sub_14135cc90(&local_28, v4, v3);
        v5 = local_20;
        v6 = (void *)local_28;
        while (v5 != 0) {
            ((fn_t)*(uint64_u *)v6)(*(uint64_u *)(v6 + 8)) /* likely */;
            v6 = v6 + 16;
            v5 = v5 - 1;
        }
        if (local_28 != 0) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, local_28) /* likely */;
        }
    } else {
        v8 = (struct s_14135cd40_32 *)a1->f0x8_64;
        ((fn_t)v8->f0x0_64)(v8->f0x8_64) /* likely */;
    }
    return LeaveCriticalSection(v1) /* likely */;
}
