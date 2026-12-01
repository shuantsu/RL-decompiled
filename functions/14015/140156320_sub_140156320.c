/* sub_140156320 @ 0x140156320
 * 185 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420076e0::class_1420076e0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1401563c6 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140156320(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140156320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140156320_1) == 112, "");

// 0x140156320 sub_140156320 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140156320(uint64_t a1, struct s_140156320_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5, *v10;

    v1 = *(uint64_u *)a2->f0x58_64;
    v2 = *(uint64_u *)a2->f0x60_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(uint64_u *)a2->f0x68_64;
    if (v3 == 0) {
        free(v4) /* likely */;
        return;
    }
    v5 = (void *)(v4 + v3);
    v6 = v3 & 7;
    if (v6 == 0) {
        v7 = v3;
    } else {
        v8 = 0;
        do {
            v5 = v5 - 1;
            *(uint8_t *)v5 = 0;
            v8 = v8 + 1;
        } while (v6 != v8);
        v7 = v3 - v8;
    }
    if (v3 - 1 >= 7) {
        v9 = 0;
        do {
            v10 = v5 + v9;
            *(uint8_t *)(v10 - 1) = 0;
            *(uint8_t *)(v10 - 2) = 0;
            *(uint8_t *)(v10 - 3) = 0;
            *(uint8_t *)(v10 - 4) = 0;
            *(uint8_t *)(v10 - 5) = 0;
            *(uint8_t *)(v10 - 6) = 0;
            *(uint8_t *)(v10 - 7) = 0;
            *(uint8_t *)(v10 - 8) = 0;
            v9 = v9 - 8;
        } while (-v7 != v9);
    }
    free(v4) /* likely */;
    return;
}
