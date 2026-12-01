/* sub_14149a000 @ 0x14149a000
 * 60 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a031 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14149a000(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a000_2) == 48, "");

struct s_14149a000_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a000_3) == 88, "");

// 0x14149a000 sub_14149a000 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14149a000(uint64_t a1, uint64_t a2, struct s_14149a000_2 *a3, struct s_14149a000_3 *a4)
{
    uint64_t v1;
    bool v2;
    void *v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a3->f0x28_64;
    v2 = v1 == 0;
    if (!v2) {
        v3 = (void *)a4->f0x50_64;
        local_10 = 0;
        local_18 = v2 ? 0 : v1 + 56;
        VCALL(v3, 33)(v3, &local_18, 0) /* likely */;
    }
    return;
}
