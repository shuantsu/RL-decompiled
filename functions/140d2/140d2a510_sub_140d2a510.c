/* sub_140d2a510 @ 0x140d2a510
 * 165 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a563 sub_140324820
 *   0x140d2a599 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d2a510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2a510_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140d2a510_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a510_1) == 64, "");

struct s_140d2a510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64; /* pointer */
    uint32_t f0x6e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a510_0) == 1772, "");

// 0x140d2a510 sub_140d2a510 (165 bytes)
// likely: the result (heuristic)
void *sub_140d2a510(struct s_140d2a510_0 *a1, struct s_140d2a510_1 *a2)
{
    int32_t v1, v5;
    void *v2, *v4;
    uint64_t v3, v7, v8;
    int64_t v6;

    v1 = a1->f0x6e8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x6e0_64;
        v3 = a2->f0x0_64;
        v4 = v2;
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint64_u *)v4 != v3) goto continue_140d2a548;
            a2->f0x38_64 = 0;
            v7 = a2->f0x30_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                a2->f0x30_64 = 0;
            }
            return v2 + (int64_t)v5 * 80;
        continue_140d2a548:
            v6 = v6 + 1;
            v4 = v4 + 80;
            v5 = v5 + 1;
        } while (v6 < v1);
    }
    a2->f0x38_64 = 0;
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
        a2->f0x30_64 = 0;
    }
    return NULL;
}
