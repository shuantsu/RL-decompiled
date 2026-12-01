/* sub_1402edaa0 @ 0x1402edaa0
 * 121 bytes, 14 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402edad4 sub_1402f1100
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b18a0 g_1422b18a0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i64@rax sub_1402edaa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402edaa0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1402edaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[14];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64; /* struct s_1402edaa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edaa0_0) == 40, "");

struct s_1402edaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402edaa0_32) == 121, "");

// 0x1402edaa0 sub_1402edaa0 (121 bytes)
// likely: the result (heuristic)
void *sub_1402edaa0(struct s_1402edaa0_0 *a1)
{
    struct s_1402edaa0_32 *v1;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        sub_1402f1100(a1);
    } else {
        v1 = (struct s_1402edaa0_32 *)a1->f0x20_64;
        if (v1 != NULL && (v1->f0x78_8 & 2) != 0) {
            sub_1402f1100(a1);
        }
    }
    if (a1->f0x1_8 != 1) {
        return NULL;
    }
    if (a1->f0x20_64 != 0) {
        if (*(uint32_u *)&g_1423c1728 != 0 || *(uint32_u *)&g_1422b18a0 == 0) {
            return NULL;
        }
        a1 = a1->f0x10_32 == 0 ? NULL : a1;
    }
    return (void *)a1;
}
