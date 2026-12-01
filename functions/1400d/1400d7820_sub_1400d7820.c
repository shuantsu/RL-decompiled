/* sub_1400d7820 @ 0x1400d7820
 * 282 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d7940
 * calls:
 *   0x1400d7901 free (import)
 *   0x1400d7909 sub_14038f780
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d7820(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d7620_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1400d7820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400d7820_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7820_0) == 56, "");

struct s_1400d7820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d7820_32) == 56, "");

// 0x1400d7820 sub_1400d7820 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1400d7820(struct s_1400d7820_0 *a1)
{
    struct s_1400d7820_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    void *v7, *v12;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_1400d7820_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = v1->f0x28_64;
        if ((uint64_t)v1 == a1->f0x30_64) break;
        if (v2 != v1->f0x18_64) break;
        a1->f0x28_64 = v1->f0x0_64;
        v3 = v1->f0x10_64;
        v4 = v1->f0x18_64;
        v5 = v3 < v4 ? v3 : v4;
        v6 = v1->f0x20_64;
        if (v5 == 0) goto continue_b12;
        v7 = (void *)(v6 + v5);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 1;
                *(uint8_t *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 < 7) goto continue_b12;
        v11 = 0;
        do {
            v12 = v7 + v11;
            *(uint8_t *)(v12 - 1) = 0;
            *(uint8_t *)(v12 - 2) = 0;
            *(uint8_t *)(v12 - 3) = 0;
            *(uint8_t *)(v12 - 4) = 0;
            *(uint8_t *)(v12 - 5) = 0;
            *(uint8_t *)(v12 - 6) = 0;
            *(uint8_t *)(v12 - 7) = 0;
            *(uint8_t *)(v12 - 8) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    continue_b12:
        free(v6) /* likely */;
        sub_14038f780();
        v1 = (struct s_1400d7820_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x30_64 == v2) {
        *(uint128_u *)&v1->f0x28_64 = 0;
    }
    return;
}
