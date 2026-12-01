/* sub_1400c8a90 @ 0x1400c8a90
 * 387 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400c88d0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400c8b44 free (import)
 *   0x1400c8bf1 free (import)
 *   0x1400c8c07 (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c3c110 g_141c3c110 stored
 * interface:
 *   signature: void sub_1400c8a90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c8a90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1400c8a90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8a90_1) == 80, "");

struct s_1400c8a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c8a90_32) == 184, "");

// 0x1400c8a90 sub_1400c8a90 (387 bytes)
// likely: that there is no result (heuristic)
void sub_1400c8a90(uint64_t a1, struct s_1400c8a90_1 *a2)
{
    struct s_1400c8a90_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17;
    void *v9, *v14, *v18, *v19;

    v1 = (struct s_1400c8a90_32 *)a2->f0x48_64;
    v1->f0x90_64 = (uint64_t)&g_141c3c110;
    v2 = v1->f0xa0_64;
    v3 = v1->f0xa8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0xb0_64;
    if (v4 != 0) {
        a2 = (struct s_1400c8a90_1 *)(v5 + v4);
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
            } while (-v4 != v8);
        }
    }
    free(v5, a2, v3) /* likely */;
    *(uint64_u *)v1 = 0x141c3c118;
    *(uint64_u *)((void *)v1 + 8) = 0x141c3c300;
    v10 = v1->f0x58_64;
    v11 = v1->f0x60_64;
    v12 = v10 < v11 ? v10 : v11;
    v13 = v1->f0x68_64;
    if (v12 != 0) {
        v14 = (void *)(v13 + v12);
        v11 = v12 - 1;
        v15 = v12 & 7;
        if (v15 != 0) {
            v16 = 0;
            do {
                v14 = v14 - 1;
                *(uint8_t *)v14 = 0;
                v16 = v16 + 1;
            } while (v15 != v16);
            v12 = v12 - v16;
        }
        if (v11 >= 7) {
            v17 = 0;
            do {
                v18 = v14 + v17;
                *(uint8_t *)(v18 - 1) = 0;
                *(uint8_t *)(v18 - 2) = 0;
                *(uint8_t *)(v18 - 3) = 0;
                *(uint8_t *)(v18 - 4) = 0;
                *(uint8_t *)(v18 - 5) = 0;
                *(uint8_t *)(v18 - 6) = 0;
                *(uint8_t *)(v18 - 7) = 0;
                *(uint8_t *)(v18 - 8) = 0;
                v17 = v17 - 8;
            } while (-v12 != v17);
        }
    }
    free(v13, u128(0x141c3c300, 0x141c3c118), v11) /* likely */;
    v19 = (void *)v1->f0x18_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1) /* likely */;
    }
    return;
}
