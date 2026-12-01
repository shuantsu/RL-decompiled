/* sub_1417173e0 @ 0x1417173e0
 * 43 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417117f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14206c198 "Out of range gamma value ignored"
 * interface:
 *   signature: void sub_1417173e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417173e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417173e0_1) == 56, "");

// 0x1417173e0 sub_1417173e0 (43 bytes)
void sub_1417173e0(struct s_1417117f0_0 *a1, struct s_1417173e0_1 *a2, uint64_t a3)
{
    if (a1 == NULL || a2 == NULL) {
        return;
    }
    if ((uint32_t)(a3 - 16) > 0x2540be30) {
        sub_1417117f0(a1, "Out of range gamma value ignored"); return;
    }
    a2->f0x34_32 = a3;
    a2->f0x8_32 = a2->f0x8_32 | 1;
    return;
}
