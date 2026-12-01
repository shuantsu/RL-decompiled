/* sub_141717cc0 @ 0x141717cc0
 * 102 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717d1c sub_1417172e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141717cc0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141717cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717cc0_1) == 57, "");

// 0x141717cc0 sub_141717cc0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141717cc0(struct s_1417117f0_0 *a1, struct s_141717cc0_1 *a2, uint8_t a3)
{
    if (a1 != NULL && a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 | 0x801;
        a2->f0x38_8 = a3;
        a2->f0x34_32 = 0xb18f;
        sub_1417172e0(a1, a2, 0x7a26, 0x8084, 0xfa00, 0x80e8, 0x7530, 0xea60, 0x3a98, 6000);
    }
    return;
}
