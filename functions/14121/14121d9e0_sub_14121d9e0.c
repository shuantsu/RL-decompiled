/* sub_14121d9e0 @ 0x14121d9e0
 * 204 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d9f5 __chkstk
 *   0x14121da38 sub_141213f20
 *   0x14121da49 sub_141214b40
 *   0x14121da57 sub_141213f20
 *   0x14121da68 sub_141214b40
 *   0x14121da76 sub_141213f20
 *   0x14121da87 sub_141214b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121d9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121d9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141213f20_0 * */
    uint64_t f0x58_64; /* struct s_141213f20_0 * */
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x68[112];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d9e0_0) == 220, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14121d9e0 sub_14121d9e0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_14121d9e0(struct s_14121d9e0_0 *a1, struct s_141213f20_0 *a2, struct s_141213f20_0 *a3, struct s_141213f20_0 *a4)
{
    struct s_141213f20_0 *v1;

    __chkstk();
    v1 = (struct s_141213f20_0 *)a1->f0x50_64;
    if (v1 == NULL && a2 == NULL) {
        return 0;
    }
    if (a1->f0x58_64 == 0 && a3 == NULL) {
        return 0;
    }
    if (a1->f0x60_64 == 0 && a4 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        sub_141213f20(v1);
        a1->f0x50_64 = (uint64_t)a2;
        sub_141214b40(a2, 4);
    }
    if (a3 != NULL) {
        sub_141213f20(a1->f0x58_64);
        a1->f0x58_64 = (uint64_t)a3;
        sub_141214b40(a3, 4);
    }
    if (a4 != NULL) {
        sub_141213f20(a1->f0x60_64);
        a1->f0x60_64 = (uint64_t)a4;
        sub_141214b40(a4, 4);
    }
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    return 1;
}
