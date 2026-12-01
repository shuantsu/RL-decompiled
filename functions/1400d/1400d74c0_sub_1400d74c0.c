/* sub_1400d74c0 @ 0x1400d74c0
 * 267 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d75d0
 * calls:
 *   0x1400d7581 free (import)
 *   0x1400d7589 sub_14038f780
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d74c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d74c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d74c0_0) == 72, "");

struct s_1400d74c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400d74c0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d74c0_32) == 40, "");

// 0x1400d74c0 sub_1400d74c0 (267 bytes)
// likely: that there is no result (heuristic)
void sub_1400d74c0(struct s_1400d74c0_0 *a1)
{
    void *v1, *v8, *v13;
    struct s_1400d74c0_32 *v2, *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x28_64;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        do {
            v3 = (struct s_1400d74c0_32 *)v2->f0x0_64;
            v4 = v2->f0x10_64;
            v5 = v2->f0x18_64;
            v6 = v4 < v5 ? v4 : v5;
            v7 = v2->f0x20_64;
            if (v6 == 0) goto continue_b10;
            v8 = (void *)(v7 + v6);
            v9 = v6 & 7;
            if (v9 == 0) {
                v10 = v6;
            } else {
                v11 = 0;
                do {
                    v8 = v8 - 1;
                    *(uint8_t *)v8 = 0;
                    v11 = v11 + 1;
                } while (v9 != v11);
                v10 = v6 - v11;
            }
            if (v6 - 1 < 7) goto continue_b10;
            v12 = 0;
            do {
                v13 = v8 + v12;
                *(uint8_t *)(v13 - 1) = 0;
                *(uint8_t *)(v13 - 2) = 0;
                *(uint8_t *)(v13 - 3) = 0;
                *(uint8_t *)(v13 - 4) = 0;
                *(uint8_t *)(v13 - 5) = 0;
                *(uint8_t *)(v13 - 6) = 0;
                *(uint8_t *)(v13 - 7) = 0;
                *(uint8_t *)(v13 - 8) = 0;
                v12 = v12 - 8;
            } while (-v10 != v12);
        continue_b10:
            free(v7) /* likely */;
            sub_14038f780();
            v2 = v3;
        } while (v2 != NULL);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x30_64 = (uint64_t)v1;
    *(uint128_u *)(v1 + 40) = 0;
    *(uint64_u *)a1->f0x28_64 = 0;
    a1->f0x40_64 = 0;
    return;
}
