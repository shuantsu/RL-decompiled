/* sub_141212460 @ 0x141212460
 * 108 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121246b __chkstk
 *   0x1412124a0 sub_1411ec790
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141212460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141212460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212460_0) == 192, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141212460 sub_141212460 (108 bytes)
// likely: the result (heuristic)
uint64_t sub_141212460(struct s_141212460_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    __chkstk();
    if ((int32_t)a3 > -1) {
        a1->f0xac_32 = a3;
    } else {
        a3 = a1->f0xac_32;
    }
    if (a2 == NULL) {
        a2 = (void *)sub_1411ec790(a1->f0x98_64, (uint32_t)a3);
    }
    a1->f0xb8_64 = (uint64_t)a2;
    if ((uint32_t)a4 != 0) {
        a1->f0xb0_32 = a4;
    }
    return ((fn_t)a1->f0x38_64)(0, a1, a3, a4) /* likely */;
}
