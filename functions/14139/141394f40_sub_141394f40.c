/* sub_141394f40 @ 0x141394f40
 * 146 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141394f5f sub_141394fe0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200d560 g_14200d560 stored
 * interface:
 *   signature: void sub_141394f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141394520_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141394f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394f40_0) == 16, "");

struct s_141394f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394f40_32) == 20, "");

// 0x141394f40 sub_141394f40 (146 bytes)
// likely: that there is no result (heuristic)
void sub_141394f40(struct s_141394f40_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_141394f40_32 *v3;

    v1 = a1->f0x8_64;
    sub_141394fe0(a1, a1, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (void *)((v1 << 6) + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v3 = v2 + 40;
    v4 = a2 - v1;
    do {
        if (v2 != NULL) {
            *(ptr_u *)v2 = (void *)&g_141dfa7f0;
            *(uint32_u *)((void *)v3 - 32) = 1;
            *(ptr_u *)v2 = (void *)&g_14200d560;
            *(uint64_u *)((void *)v3 - 24) = 0;
            *(uint64_u *)((void *)v3 - 8) = 0;
            v3->f0x0_64 = 0;
            v3->f0x10_32 = 0xffffffff;
        }
        v2 = v2 + 64;
        v3 = (void *)v3 + 64;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
