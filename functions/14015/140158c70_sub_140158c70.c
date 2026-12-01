/* sub_140158c70 @ 0x140158c70
 * 314 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140158740; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140158d0d free (import)
 *   0x140158d97 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140158c70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140158c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140158c70_1) == 144, "");

// 0x140158c70 sub_140158c70 (314 bytes)
// likely: that there is no result (heuristic)
void sub_140158c70(uint64_t a1, struct s_140158c70_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v5, *v10, *v15, *v20;

    v1 = a2->f0x40_64;
    v2 = a2->f0x48_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a2->f0x50_64;
    if (v3 != 0) {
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
    }
    free(v4) /* likely */;
    v11 = a2->f0x78_64;
    v12 = a2->f0x80_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = a2->f0x88_64;
    if (v13 == 0) {
        free(v14) /* likely */;
        return;
    }
    v15 = (void *)(v14 + v13);
    v16 = v13 & 7;
    if (v16 == 0) {
        v17 = v13;
    } else {
        v18 = 0;
        do {
            v15 = v15 - 1;
            *(uint8_t *)v15 = 0;
            v18 = v18 + 1;
        } while (v16 != v18);
        v17 = v13 - v18;
    }
    if (v13 - 1 >= 7) {
        v19 = 0;
        do {
            v20 = v15 + v19;
            *(uint8_t *)(v20 - 1) = 0;
            *(uint8_t *)(v20 - 2) = 0;
            *(uint8_t *)(v20 - 3) = 0;
            *(uint8_t *)(v20 - 4) = 0;
            *(uint8_t *)(v20 - 5) = 0;
            *(uint8_t *)(v20 - 6) = 0;
            *(uint8_t *)(v20 - 7) = 0;
            *(uint8_t *)(v20 - 8) = 0;
            v19 = v19 - 8;
        } while (-v17 != v19);
    }
    free(v14) /* likely */;
    return;
}
