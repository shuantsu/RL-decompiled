/* sub_1400cb060 @ 0x1400cb060
 * 375 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400caed0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400cb103 free (import)
 *   0x1400cb1b1 free (import)
 *   0x1400cb1cb (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cb060(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cb060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1400cb060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb060_1) == 80, "");

struct s_1400cb060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[64];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb060_32) == 200, "");

// 0x1400cb060 sub_1400cb060 (375 bytes)
// likely: that there is no result (heuristic)
void sub_1400cb060(uint64_t a1, struct s_1400cb060_1 *a2)
{
    struct s_1400cb060_32 *v1, *v11;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19;
    struct s_1400cb060_1 *v6;
    void *v10, *v16, *v20, *v21;

    v1 = (struct s_1400cb060_32 *)a2->f0x48_64;
    v2 = v1->f0xb0_64;
    v3 = v1->f0xb8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = v1->f0xc0_64;
    if (v4 == 0) {
        v6 = a2;
    } else {
        v6 = (struct s_1400cb060_1 *)(v5 + v4);
        v3 = v4 - 1;
        v7 = v4 & 7;
        if (v7 != 0) {
            v8 = 0;
            do {
                v6 = (void *)v6 - 1;
                *(uint8_t *)v6 = 0;
                v8 = v8 + 1;
            } while (v7 != v8);
            v4 = v4 - v8;
        }
        if (v3 >= 7) {
            v9 = 0;
            do {
                v10 = (void *)v6 + v9;
                *(uint8_t *)(v10 - 1) = 0;
                *(uint8_t *)(v10 - 2) = 0;
                *(uint8_t *)(v10 - 3) = 0;
                *(uint8_t *)(v10 - 4) = 0;
                *(uint8_t *)(v10 - 5) = 0;
                *(uint8_t *)(v10 - 6) = 0;
                *(uint8_t *)(v10 - 7) = 0;
                *(uint8_t *)(v10 - 8) = 0;
                v9 = v9 - 8;
            } while (-v4 != v9);
        }
    }
    free(v5, v6, v3) /* likely */;
    v11 = (struct s_1400cb060_32 *)a2->f0x48_64;
    *(uint64_u *)v11 = 0x141c3c118;
    *(uint64_u *)((void *)v11 + 8) = 0x141c3c300;
    v12 = v11->f0x58_64;
    v13 = v11->f0x60_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = v11->f0x68_64;
    if (v14 != 0) {
        v16 = (void *)(v15 + v14);
        v13 = v14 - 1;
        v17 = v14 & 7;
        if (v17 != 0) {
            v18 = 0;
            do {
                v16 = v16 - 1;
                *(uint8_t *)v16 = 0;
                v18 = v18 + 1;
            } while (v17 != v18);
            v14 = v14 - v18;
        }
        if (v13 >= 7) {
            v19 = 0;
            do {
                v20 = v16 + v19;
                *(uint8_t *)(v20 - 1) = 0;
                *(uint8_t *)(v20 - 2) = 0;
                *(uint8_t *)(v20 - 3) = 0;
                *(uint8_t *)(v20 - 4) = 0;
                *(uint8_t *)(v20 - 5) = 0;
                *(uint8_t *)(v20 - 6) = 0;
                *(uint8_t *)(v20 - 7) = 0;
                *(uint8_t *)(v20 - 8) = 0;
                v19 = v19 - 8;
            } while (-v14 != v19);
        }
    }
    free(v15, u128(0x141c3c300, 0x141c3c118), v13) /* likely */;
    v21 = *(ptr_u *)(a2->f0x48_64 + 24);
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1) /* likely */;
    }
    return;
}
