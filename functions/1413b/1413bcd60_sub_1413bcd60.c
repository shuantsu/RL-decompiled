/* sub_1413bcd60 @ 0x1413bcd60
 * 105 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bcd94 sub_14135f680
 *   0x1413bcda1 sub_14137b5a0
 * tail calls:
 *   sub_1413f6650
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bcd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413bcd60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcd60_0) == 65, "");

struct s_1413bcd60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14137b5a0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bcd60_1) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bcd60 sub_1413bcd60 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1413bcd60(struct s_1413bcd60_0 *a1, struct s_1413bcd60_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14135f680_0 *v2;
    struct s_14137b5a0_0 *v3;

    if (a1->f0x40_8 == 0) {
        sub_1413f6650(a1, a2, a3); return;
    }
    if ((uint32_t)a3 >= a1->f0x8_32) {
        sub_1413f6650(a1, a2, a3); return;
    }
    v1 = ((uint64_t)(uint32_t)a3 << 4) + a1->f0x10_64;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        sub_14135f680(v2);
    }
    v3 = (struct s_14137b5a0_0 *)a2->f0x0_64;
    if (v3 != NULL) {
        sub_14137b5a0(v3);
    }
    a2->f0x0_64 = *(uint64_u *)v1;
    a2->f0x8_64 = *(uint64_u *)(v1 + 8);
    return;
}
