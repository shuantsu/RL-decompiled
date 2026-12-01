/* sub_1400ccac0 @ 0x1400ccac0
 * 395 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400cc960; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ccb66 free (import)
 *   0x1400ccb7f (indirect)
 *   0x1400ccc29 free (import)
 *   0x1400ccc3f (indirect)
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ccac0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ccac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1400ccac0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccac0_1) == 80, "");

struct s_1400ccac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccac0_32) == 200, "");

// 0x1400ccac0 sub_1400ccac0 (395 bytes)
// likely: that there is no result (heuristic)
void sub_1400ccac0(uint64_t a1, struct s_1400ccac0_1 *a2)
{
    struct s_1400ccac0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v16, v17, v18;
    void *v9, *v10, *v15, *v19, *v20;

    v1 = (struct s_1400ccac0_32 *)a2->f0x48_64;
    v2 = v1->f0xb0_64;
    v3 = v1->f0xb8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0xc0_64;
    if (v4 != 0) {
        a2 = (struct s_1400ccac0_1 *)(v5 + v4);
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
    v10 = (void *)v1->f0x98_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1) /* likely */;
    }
    *(uint64_u *)v1 = 0x141c3c118;
    *(uint64_u *)((void *)v1 + 8) = 0x141c3c300;
    v11 = v1->f0x58_64;
    v12 = v1->f0x60_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = v1->f0x68_64;
    if (v13 != 0) {
        v15 = (void *)(v14 + v13);
        v12 = v13 - 1;
        v16 = v13 & 7;
        if (v16 != 0) {
            v17 = 0;
            do {
                v15 = v15 - 1;
                *(uint8_t *)v15 = 0;
                v17 = v17 + 1;
            } while (v16 != v17);
            v13 = v13 - v17;
        }
        if (v12 >= 7) {
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint8_t *)(v19 - 1) = 0;
                *(uint8_t *)(v19 - 2) = 0;
                *(uint8_t *)(v19 - 3) = 0;
                *(uint8_t *)(v19 - 4) = 0;
                *(uint8_t *)(v19 - 5) = 0;
                *(uint8_t *)(v19 - 6) = 0;
                *(uint8_t *)(v19 - 7) = 0;
                *(uint8_t *)(v19 - 8) = 0;
                v18 = v18 - 8;
            } while (-v13 != v18);
        }
    }
    free(v14, u128(0x141c3c300, 0x141c3c118), v12) /* likely */;
    v20 = (void *)v1->f0x18_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1) /* likely */;
    }
    return;
}
