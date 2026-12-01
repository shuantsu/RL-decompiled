/* sub_1411ad790 @ 0x1411ad790
 * 110 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ad795 __chkstk
 *   0x1411ad7af sub_1411aef40
 * tail calls:
 *   sub_1411ad800
 *   sub_1411ad800
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ad790(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ad790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411ad790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad790_0) == 2200, "");

struct s_1411ad790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ad790_32) == 32, "");

// 0x1411ad790 sub_1411ad790 (110 bytes)
// likely: the result (heuristic)
int32_t sub_1411ad790(struct s_1411ad790_0 *a1, uint32_t a2)
{
    bool v1;

    __chkstk();
    if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) == 0) {
        v1 = (uint16_t)sub_1411aef40(a1, 0) != 0;
        return v1;
    }
    if (a2 == 0x300c02b) {
        return sub_1411ad800(a1, 23, 1);
    }
    if (a2 != 0x300c02c) {
        return 0;
    }
    return sub_1411ad800(a1, 24, 1);
}
