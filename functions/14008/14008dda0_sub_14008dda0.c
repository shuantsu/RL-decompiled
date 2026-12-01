/* sub_14008dda0 @ 0x14008dda0
 * 195 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14008dcf0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14008de47 free (import)
 *   0x14008de50 sub_1400d7070
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008dda0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008dda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1400d7070_0 * */
    uint64_t f0x28_64; /* struct s_14008dda0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008dda0_1) == 48, "");

struct s_14008dda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008dda0_32) == 184, "");

struct s_1400d7070_0; /* likely: accessed elsewhere (types.h) */

// 0x14008dda0 sub_14008dda0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14008dda0(uint64_t a1, struct s_14008dda0_1 *a2)
{
    struct s_14008dda0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6, *v11;

    v1 = (struct s_14008dda0_32 *)a2->f0x28_64;
    v2 = v1->f0xa0_64;
    v3 = v1->f0xa8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0xb0_64;
    if (v4 != 0) {
        v6 = (void *)(v5 + v4);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 1;
                *(uint8_t *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + v10;
                *(uint8_t *)(v11 - 1) = 0;
                *(uint8_t *)(v11 - 2) = 0;
                *(uint8_t *)(v11 - 3) = 0;
                *(uint8_t *)(v11 - 4) = 0;
                *(uint8_t *)(v11 - 5) = 0;
                *(uint8_t *)(v11 - 6) = 0;
                *(uint8_t *)(v11 - 7) = 0;
                *(uint8_t *)(v11 - 8) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    sub_1400d7070(a2->f0x20_64);
    return;
}
