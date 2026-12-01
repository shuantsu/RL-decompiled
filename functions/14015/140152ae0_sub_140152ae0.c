/* sub_140152ae0 @ 0x140152ae0
 * 166 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140152720; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140152b78 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140152ae0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140152ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140152ae0_1) == 128, "");

// 0x140152ae0 sub_140152ae0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140152ae0(uint64_t a1, struct s_140152ae0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    v1 = a2->f0x68_64;
    v2 = a2->f0x70_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a2->f0x78_64;
    if (v3 == 0) {
        free(v4, a2, v2, v3) /* likely */;
        return;
    }
    a2 = (struct s_140152ae0_1 *)(v4 + v3);
    v2 = v3 - 1;
    v5 = v3 & 7;
    if (v5 != 0) {
        v6 = 0;
        do {
            a2 = (void *)a2 - 1;
            *(uint8_t *)a2 = 0;
            v6 = v6 + 1;
        } while (v5 != v6);
        v3 = v3 - v6;
    }
    if (v2 >= 7) {
        v3 = -v3;
        v7 = 0;
        do {
            v8 = (void *)a2 + v7;
            *(uint8_t *)(v8 - 1) = 0;
            *(uint8_t *)(v8 - 2) = 0;
            *(uint8_t *)(v8 - 3) = 0;
            *(uint8_t *)(v8 - 4) = 0;
            *(uint8_t *)(v8 - 5) = 0;
            *(uint8_t *)(v8 - 6) = 0;
            *(uint8_t *)(v8 - 7) = 0;
            *(uint8_t *)(v8 - 8) = 0;
            v7 = v7 - 8;
        } while (v3 != v7);
    }
    free(v4, a2, v2, v3) /* likely */;
    return;
}
