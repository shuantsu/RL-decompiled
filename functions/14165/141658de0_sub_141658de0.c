/* sub_141658de0 @ 0x141658de0
 * 147 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141658e1d sub_141577940
 *   0x141658e49 sub_141576ad0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141658de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141658de0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658de0_2) == 16, "");

struct s_141658de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658de0_0) == 200, "");

// 0x141658de0 sub_141658de0 (147 bytes)
// likely: that there is no result (heuristic)
void sub_141658de0(struct s_141658de0_0 *a1, uint64_t a2, struct s_141658de0_2 *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    v1 = a3->f0x8_64;
    v2 = (void *)a1 + 168;
    v3 = a1->f0xb0_64 + v1;
    if (v3 > a1->f0xb8_64) {
        sub_141577940(v2, a1->f0xc0_64, v3);
    }
    if (a2 < v1) {
        v4 = a2 << 5;
        v5 = v1 - a2;
        do {
            sub_141576ad0(v2, a3->f0x0_64 + v4);
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}
