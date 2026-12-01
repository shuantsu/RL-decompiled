/* sub_1400d1e90 @ 0x1400d1e90
 * 388 bytes, 25 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d1ea8 (indirect)
 *   0x1400d1f31 free (import)
 *   0x1400d1f3e sub_140092130
 *   0x1400d1fe1 free (import)
 *   0x1400d1fee sub_140092130
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d1e90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d1e90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400d1e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1400d1e90_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1e90_0) == 96, "");

struct s_1400d1e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d1e90_32) == 16, "");

// 0x1400d1e90 sub_1400d1e90 (388 bytes)
// likely: that there is no result (heuristic)
void sub_1400d1e90(struct s_1400d1e90_0 *a1)
{
    void *v1, *v5, *v10, *v13, *v18;
    uint32_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v11, v12, v14, v15, v16, v17;

    v1 = (void *)(a1->f0x10_64 + 8);
    v2 = (uint32_t)VCALL(v1, 5)(v1) /* likely */;
    v3 = a1->f0x28_64;
    v4 = a1->f0x30_64;
    if (v3 != v2) {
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
        if (v2 == 0) {
            v4 = 0;
        } else {
            v4 = sub_140092130(v2) /* likely */;
        }
    }
    a1->f0x30_64 = v4;
    a1->f0x28_64 = v2;
    a1->f0x20_64 = 0xffffffffffffffff;
    v11 = a1->f0x50_64;
    v12 = a1->f0x58_64;
    if (v11 != v2) {
        if (v11 != 0) {
            v13 = (void *)(v12 + v11);
            v14 = v11 & 7;
            if (v14 == 0) {
                v15 = v11;
            } else {
                v16 = 0;
                do {
                    v13 = v13 - 1;
                    *(uint8_t *)v13 = 0;
                    v16 = v16 + 1;
                } while (v14 != v16);
                v15 = v11 - v16;
            }
            if (v11 - 1 >= 7) {
                v17 = 0;
                do {
                    v18 = v13 + v17;
                    *(uint8_t *)(v18 - 1) = 0;
                    *(uint8_t *)(v18 - 2) = 0;
                    *(uint8_t *)(v18 - 3) = 0;
                    *(uint8_t *)(v18 - 4) = 0;
                    *(uint8_t *)(v18 - 5) = 0;
                    *(uint8_t *)(v18 - 6) = 0;
                    *(uint8_t *)(v18 - 7) = 0;
                    *(uint8_t *)(v18 - 8) = 0;
                    v17 = v17 - 8;
                } while (-v15 != v17);
            }
        }
        free(v12) /* likely */;
        if (v2 == 0) {
            v12 = 0;
        } else {
            v12 = sub_140092130(v2) /* likely */;
        }
    }
    a1->f0x58_64 = v12;
    a1->f0x50_64 = v2;
    a1->f0x48_64 = 0xffffffffffffffff;
    return;
}
