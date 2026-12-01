/* sub_141716ed0 @ 0x141716ed0
 * 235 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141716fa5 sub_14170d830
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_141716ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716ed0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716ed0_1) == 41, "");

struct s_14170d830_0; /* likely: accessed elsewhere (types.h) */

// 0x141716ed0 sub_141716ed0 (235 bytes)
// likely: the result (heuristic)
int32_t sub_141716ed0(struct s_14170d830_0 *a1, struct s_141716ed0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5;

    v1 = (void *)a7;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a6;
    v5 = (void *)a5;
    if (a1 == NULL || a2 == NULL || a3 == NULL || a4 == NULL || v5 == NULL || v4 == NULL) {
        return 0;
    }
    *(uint32_u *)a3 = a2->f0x0_32;
    *(uint32_u *)a4 = a2->f0x4_32;
    *(uint32_u *)v5 = a2->f0x24_8;
    *(uint32_u *)v4 = a2->f0x25_8;
    if (v3 != NULL) {
        *(uint32_u *)v3 = a2->f0x26_8;
    }
    if (v2 != NULL) {
        *(uint32_u *)v2 = a2->f0x27_8;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = a2->f0x28_8;
    }
    sub_14170d830(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x24_8, a2->f0x25_8, a2->f0x28_8, a2->f0x26_8, a2->f0x27_8);
    return 1;
}
