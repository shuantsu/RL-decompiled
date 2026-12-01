/* sub_1418777c0 @ 0x1418777c0
 * 233 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187782f (indirect)
 *   0x141877842 sub_1418774c0
 *   0x141877859 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418777c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418777c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418777c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418777c0_0) == 24, "");

// 0x1418777c0 sub_1418777c0 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_1418777c0(struct s_1418777c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7;
    int64_t v2, v9;
    uint32_t v3;
    void *v4, *v6, *v8;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64 - v1;
        v3 = v2 / 144;
        v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0xe38e38e38e38e39) >> 3) >> 63;
    } else {
        v3 = 0;
    }
    if (v3 < a2) {
        v4 = *(ptr_u *)&g_1425578d0;
        v5 = (uint64_t)a2 * 144;
        v6 = (void *)VCALL(v4, 2)(v4, v5, 289) /* likely */;
        sub_1418774c0(a1, a1->f0x0_64, a1->f0x8_64, v6);
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v7) /* likely */;
        }
        a1->f0x10_64 = v5 + (uint64_t)v6;
        v9 = a1->f0x8_64 - a1->f0x0_64;
        a1->f0x0_64 = (uint64_t)v6;
        v1 = (uint32_t)(v9 / 144);
        a1->f0x8_64 = v1 * 144 + (uint64_t)v6;
    }
    return v1;
}
