/* sub_141577a40 @ 0x141577a40
 * 101 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577a60 sub_141577e30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141577a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141577a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577a40_0) == 32, "");

struct s_141577a40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577a40_32) == 16, "");

// 0x141577a40 sub_141577a40 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141577a40(struct s_141577a40_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_141577a40_32 *v2;

    v1 = a1->f0x8_64;
    sub_141577e30(a1, a1->f0x18_64, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (struct s_141577a40_32 *)((v1 << 5) + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v3 = a2 - v1;
    do {
        if (v2 != NULL) {
            v2->f0x0_32 = 0;
            v2->f0x8_64 = 0;
        }
        v2 = (void *)v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
