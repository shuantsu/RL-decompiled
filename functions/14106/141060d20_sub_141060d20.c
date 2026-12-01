/* sub_141060d20 @ 0x141060d20
 * 31 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141084630
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141060d20(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060d20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060d20_0) == 16, "");

struct s_141084630_1; /* likely: accessed elsewhere (types.h) */

struct s_141060d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060d20_33 * */
    uint8_t _pad_0x10[282];
    uint8_t f0x12a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060d20_32) == 299, "");

struct s_141060d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141084630_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060d20_33) == 64, "");

struct s_141084630_0; /* likely: accessed elsewhere (types.h) */

// 0x141060d20 sub_141060d20 (31 bytes)
// likely: that there is no result (heuristic)
void sub_141060d20(struct s_141060d20_0 *a1, struct s_141084630_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_141060d20_32 *v1;
    struct s_141084630_0 *v2;

    v1 = (struct s_141060d20_32 *)a1->f0x8_64;
    if ((v1->f0x12a_8 & 1) != 0) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 56);
        if (v2 != NULL) {
            sub_141084630(v2, a2, a3, a4, a5); return;
        }
    }
    return;
}
