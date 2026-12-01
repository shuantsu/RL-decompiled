/* sub_14116eec0 @ 0x14116eec0
 * 93 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116eef3 sub_1411237a0
 *   0x14116ef00 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i32@rax sub_14116eec0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116eec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_14116eec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116eec0_0) == 32, "");

struct s_14116eec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116eec0_32) == 40, "");

// 0x14116eec0 sub_14116eec0 (93 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t sub_14116eec0(struct s_14116eec0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14116eec0_32 *v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (struct s_14116eec0_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        } else if (v2->f0x20_64 != 0) {
            sub_1411237a0(v2, v1, a1->f0x10_64);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
