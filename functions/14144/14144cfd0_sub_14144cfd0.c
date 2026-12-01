/* sub_14144cfd0 @ 0x14144cfd0
 * 272 bytes, 5 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144cff1 (indirect)
 *   0x14144d02d sub_1413a87b0
 *   0x14144d048 (indirect)
 *   0x14144d067 sub_1413a8cb0
 *   0x14144d0bd sub_14148b2a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: i64@rax sub_14144cfd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144ccd0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14144cfd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14144cfd0_16 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1568];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cfd0_0) == 1624, "");

struct s_14144cfd0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14144cfd0_16 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144cfd0_16) == 64, "");

// 0x14144cfd0 sub_14144cfd0 (272 bytes)
// likely: the result (heuristic)
struct s_14144cfd0_16 *sub_14144cfd0(struct s_14144cfd0_0 *a1, uint64_t a2)
{
    void *v1, *v5;
    struct s_14144cfd0_16 *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_14144cfd0_16 *)VCALL(v1, 4)(v1, a2, 4096) /* likely */;
    if (v2 != NULL) {
        v2->f0x10_64 = a2;
        v2->f0x18_32 = 8;
        v2->f0x1c_32 = 12;
        v2->f0x20_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        if ((uint8_t)sub_1413a87b0(*(uint64_u *)&g_142520510, v2, a2) != 0) {
            sub_1413a8cb0(*(uint64_u *)&g_142520510, v2, a2, v2);
            v3 = (((((a1->f0x28_64 + a2) >> ((uint8_t)a1->f0x20_64 & 0x3f)) + 31) >> 5 << 2) + 95) & 0xffffffffffffffe0;
            v2->f0x38_64 = v3 + (uint64_t)v2;
            v2->f0x30_64 = a2 - v3;
            v4 = a1->f0x18_64;
            v2->f0x0_64 = (uint64_t)a1 + 16;
            v2->f0x8_64 = v4;
            *(ptr_u *)a1->f0x18_64 = v2;
            a1->f0x18_64 = (uint64_t)v2;
            sub_14148b2a0((void *)a1 + 32, v2);
            a1->f0x650_64 = a1->f0x650_64 + v2->f0x10_64;
            return v2;
        }
        v5 = (void *)a1->f0x0_64;
        VCALL(v5, 5)(v5, v2, a2, 4096) /* likely */;
    }
    return NULL;
}
