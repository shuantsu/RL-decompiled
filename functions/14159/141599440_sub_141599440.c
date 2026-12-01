/* sub_141599440 @ 0x141599440
 * 101 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141599476 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141599440(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141599440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599440_0) == 104, "");

struct s_141599440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141599440_32) == 66, "");

// 0x141599440 sub_141599440 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141599440(struct s_141599440_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4;
    uint64_t v2, v5;
    struct s_141599440_32 *v3;

    v1 = (void *)a1->f0x60_64;
    v2 = *(uint8_t *)(v1 + 106) >> 7 != 0 ? (uint64_t)v1 : 0;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)(v2 + ((uint64_t)*(uint8_t *)(v2 + 109) << 2));
        v5 = VCALL(v4, 1)(v4, v1) /* likely */;
        if (v5 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_141599440_32 *)(v5 - 56);
        }
    }
    if (a3 == 0) {
        v3->f0x41_8 = v3->f0x41_8 & 0xfd;
        return;
    }
    v3->f0x41_8 = v3->f0x41_8 | 2;
    return;
}
