/* sub_141680240 @ 0x141680240
 * 209 bytes, 16 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416802a9 sub_1415777f0
 *   0x1416802d1 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141680240(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166cb00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141680240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141680240_0) == 56, "");

// 0x141680240 sub_141680240 (209 bytes)
// likely: that there is no result (heuristic)
void sub_141680240(struct s_141680240_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v7, v8, v9, v10;
    uint32_t v4;

    if (a3 == 0) {
        return;
    }
    v1 = a4 + 16;
    v2 = a3;
    do {
        v3 = a1->f0x20_64;
        v4 = *(uint32_u *)v1;
        v5 = (void *)a1->f0x30_64;
        v6 = v3 + 1;
        if (v6 >= v3) {
            if (v6 > a1->f0x28_64) {
                v7 = (v6 >> 2) + v6;
                sub_1415777f0((void *)a1 + 24, v5, v7);
            }
        } else if (v6 < a1->f0x28_64 >> 1) {
            v8 = v6;
            sub_1415777f0((void *)a1 + 24, v5, v8);
        }
        a1->f0x20_64 = v6;
        if (a2 < v3) {
            v9 = a1->f0x18_64 + (a2 << 2);
            memmove(v9 + 4, v9, ((v6 - a2) << 2) - 4) /* likely */;
        }
        v10 = a1->f0x18_64 + (a2 << 2);
        if (v10 != 0) {
            *(uint32_u *)v10 = v4;
        }
        v1 = v1 + 32;
        a2 = a2 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
