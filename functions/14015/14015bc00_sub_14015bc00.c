/* sub_14015bc00 @ 0x14015bc00
 * 165 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14015bb80; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14015bc98 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14015bc00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14015bc00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14015bc00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bc00_1) == 48, "");

struct s_14015bc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015bc00_32) == 56, "");

// 0x14015bc00 sub_14015bc00 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14015bc00(uint64_t a1, struct s_14015bc00_1 *a2)
{
    struct s_14015bc00_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    void *v9;

    v1 = (struct s_14015bc00_32 *)a2->f0x28_64;
    v2 = v1->f0x20_64;
    v3 = v1->f0x28_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0x30_64;
    if (v4 == 0) {
        free(v5, a2, v3, v4) /* likely */;
        return;
    }
    a2 = (struct s_14015bc00_1 *)(v5 + v4);
    v3 = v4 - 1;
    v6 = v4 & 7;
    if (v6 != 0) {
        v7 = 0;
        do {
            a2 = (void *)a2 - 1;
            *(uint8_t *)a2 = 0;
            v7 = v7 + 1;
        } while (v6 != v7);
        v4 = v4 - v7;
    }
    if (v3 >= 7) {
        v4 = -v4;
        v8 = 0;
        do {
            v9 = (void *)a2 + v8;
            *(uint8_t *)(v9 - 1) = 0;
            *(uint8_t *)(v9 - 2) = 0;
            *(uint8_t *)(v9 - 3) = 0;
            *(uint8_t *)(v9 - 4) = 0;
            *(uint8_t *)(v9 - 5) = 0;
            *(uint8_t *)(v9 - 6) = 0;
            *(uint8_t *)(v9 - 7) = 0;
            *(uint8_t *)(v9 - 8) = 0;
            v8 = v8 - 8;
        } while (v4 != v8);
    }
    free(v5, a2, v3, v4) /* likely */;
    return;
}
