/* sub_1416c0860 @ 0x1416c0860
 * 102 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c087f sub_1416b90e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416c0860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416b2b50_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1416c0860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0860_0) == 16, "");

struct s_1416c0860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c0860_32) == 28, "");

// 0x1416c0860 sub_1416c0860 (102 bytes)
// likely: that there is no result (heuristic)
void sub_1416c0860(struct s_1416c0860_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_1416c0860_32 *v2;

    v1 = a1->f0x8_64;
    sub_1416b90e0(a1, __noarg, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (struct s_1416c0860_32 *)(v1 * 48 + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v3 = a2 - v1;
    do {
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            v2->f0x18_32 = 0;
        }
        v2 = (void *)v2 + 48;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
