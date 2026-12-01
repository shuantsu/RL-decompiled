/* sub_1415f4180 @ 0x1415f4180
 * 32 bytes, 2 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141468bd0
 *   sub_14146e810
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f4180(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141468bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4180_0) == 104, "");

struct s_1415f4180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4180_32) == 16, "");

struct s_141468bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f4180 sub_1415f4180 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4180(struct s_1415f4180_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415f4180_32 *v1;
    struct s_141468bd0_0 *v2;

    v1 = *(ptr_u *)a3;
    v2 = (struct s_141468bd0_0 *)a1->f0x60_64;
    if ((uint64_t)v1 == v1->f0x8_64 + 104) {
        sub_141468bd0(v2); return;
    }
    sub_14146e810(v2, a3); return;
}
