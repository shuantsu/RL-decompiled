/* sub_1400ce790 @ 0x1400ce790
 * 435 bytes, 19 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ce950, unwind sub_1400ce970
 * calls:
 *   0x1400ce861 free (import)
 *   0x1400ce911 free (import)
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ce790(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400ce790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400ce790_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1400ce790_0) == 200, "");

// 0x1400ce790 sub_1400ce790 (435 bytes)
// likely: that there is no result (heuristic)
void sub_1400ce790(struct s_1400ce790_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v5, *v10, *v15, *v20, *v21;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    *(uint64_u *)a1 = 0x142000c30;
    *(uint64_u *)((void *)a1 + 8) = 0x142000e20;
    v1 = a1->f0xb0_64;
    v2 = a1->f0xb8_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a1->f0xc0_64;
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
    free(v4, u128(0x142000e20, 0x142000c30)) /* likely */;
    *(uint64_u *)a1 = 0x141c3c118;
    *(uint64_u *)((void *)a1 + 8) = 0x141c3c300;
    v11 = a1->f0x58_64;
    v12 = a1->f0x60_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = a1->f0x68_64;
    if (v13 != 0) {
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
    }
    free(v14, u128(0x141c3c300, 0x141c3c118)) /* likely */;
    v21 = (void *)a1->f0x18_64;
    if (v21 == NULL) {
        return;
    }
    VCALL(v21, 0)(v21, 1) /* likely */; return;
}
