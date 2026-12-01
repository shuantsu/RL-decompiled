/* sub_141267850 @ 0x141267850
 * 131 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126785b __chkstk
 *   0x141267876 sub_1412141c0
 *   0x141267888 sub_1412141c0
 *   0x14126789a sub_1412141c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141267850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141267850_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141267850_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267850_1) == 96, "");

struct s_141267850_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267850_0) == 96, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141267850 sub_141267850 (131 bytes)
// likely: the result (heuristic)
struct s_141267850_0 *sub_141267850(struct s_141267850_0 *a1, struct s_141267850_1 *a2)
{
    __chkstk();
    if ((void *)a1 == a2) {
        return a1;
    }
    if (sub_1412141c0((void *)a1 + 8, (void *)a2 + 8) != 0) {
        if (sub_1412141c0((void *)a1 + 32, (void *)a2 + 32) != 0) {
            if (sub_1412141c0((void *)a1 + 56, (void *)a2 + 56) != 0) {
                a1->f0x0_32 = a2->f0x0_32;
                a1->f0x50_64 = a2->f0x50_64;
                a1->f0x58_64 = a2->f0x58_64;
                return a1;
            }
        }
    }
    return NULL;
}
