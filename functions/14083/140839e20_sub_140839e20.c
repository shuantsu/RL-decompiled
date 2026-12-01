/* sub_140839e20 @ 0x140839e20
 * 231 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140839e55 (indirect)
 *   0x140839e68 (indirect)
 *   0x140839e7b (indirect)
 *   0x140839e8e (indirect)
 *   0x140839ecf (indirect)
 *   0x140839ef6 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 * interface:
 *   signature: i64@rax sub_140839e20(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140839e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140839e20_0) == 84, "");

// 0x140839e20 sub_140839e20 (231 bytes)
// likely: the result; parameter a2; the types of 1 variable (heuristic)
struct s_140839e20_0 *sub_140839e20(struct s_140839e20_0 *a1, void *a2)
{
    void *v1;
    int32_t v2, v3;

    if ((*(uint32_u *)&g_1423b0ce0 & 0x408) == 0 || a1->f0x1c_32 == 0) {
        if (a1->f0x50_32 != 0) {
            v1 = a2 + 3;
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
            return a1;
        }
    } else if (a1->f0x50_32 != 0) {
        VCALL(a1, 1)(a1, a2, 1) /* likely */;
        VCALL(a1, 1)(a1, a2 + 1, 1) /* likely */;
        VCALL(a1, 1)(a1, a2 + 2, 1) /* likely */;
        VCALL(a1, 1)(a1, a2 + 3, 1) /* likely */;
        return a1;
    }
    VCALL(a1, 1)(a1, a2, 4) /* likely */;
    return a1;
}
