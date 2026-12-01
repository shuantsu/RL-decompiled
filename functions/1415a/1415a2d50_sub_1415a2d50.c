/* sub_1415a2d50 @ 0x1415a2d50
 * 18 bytes, 2 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14164f4e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415a2d50(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a2d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14164f4e0_0 * */
    uint8_t _pad_0x68[20];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2d50_0) == 125, "");

struct s_14164f4e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415a2d50 sub_1415a2d50 (18 bytes)
void sub_1415a2d50(struct s_1415a2d50_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_14164f4e0_0 *v1;

    a1->f0x7c_8 = a3;
    v1 = (struct s_14164f4e0_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_14164f4e0(v1); return;
    }
    return;
}
