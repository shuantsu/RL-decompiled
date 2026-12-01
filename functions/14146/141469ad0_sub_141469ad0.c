/* sub_141469ad0 @ 0x141469ad0
 * 94 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469aec (indirect)
 *   0x141469aff sub_14135f680
 *   0x141469b0a (indirect)
 *   0x141469b13 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141469ad0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141469ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ad0_0) == 232, "");

struct s_141469ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ad0_32) == 224, "");

struct s_141469ad0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469ad0_33) == 8, "");

// 0x141469ad0 sub_141469ad0 (94 bytes)
// likely: the result (heuristic)
uint64_t sub_141469ad0(struct s_141469ad0_0 *a1)
{
    void *v1;
    struct s_141469ad0_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 != NULL) {
        v2 = (struct s_141469ad0_33 *)VCALL(v1, 7)(v1) /* likely */;
        if (v2 != NULL) {
            sub_14135f680(v2);
            v3 = VCALL(v2, 2)(v2) /* likely */;
            sub_14135f700(v2);
            return v3;
        }
    }
    return 0;
}
