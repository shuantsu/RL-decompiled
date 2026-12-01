/* sub_1411ae140 @ 0x1411ae140
 * 118 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae145 __chkstk
 * tail calls:
 *   sub_1411ae1c0
 *   sub_1411ae1c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ae140(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ae140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ae140_32 * */
    uint8_t _pad_0x10[2176];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae140_0) == 2200, "");

struct s_1411ae1c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ae140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411ae140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae140_32) == 200, "");

struct s_1411ae140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae140_33) == 97, "");

// 0x1411ae140 sub_1411ae140 (118 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae140(struct s_1411ae140_0 *a1, struct s_1411ae1c0_0 *a2, uint32_t a3)
{
    __chkstk();
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 2) == 0) {
        return 1;
    }
    if (a1->f0x890_64 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return sub_1411ae1c0(a2, (void *)a1 + 912, (void *)a1 + 928);
    }
    return sub_1411ae1c0(a2, (void *)a1 + 920, (void *)a1 + 936);
}
