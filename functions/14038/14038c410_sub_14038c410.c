/* sub_14038c410 @ 0x14038c410
 * 30 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14039bd50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14038c410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14038c410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* struct s_14039bd50_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c410_0) == 496, "");

struct s_14038c410_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c410_1) == 12, "");

struct s_14039bd50_0; /* likely: accessed elsewhere (types.h) */

// 0x14038c410 sub_14038c410 (30 bytes)
void sub_14038c410(struct s_14038c410_0 *a1, struct s_14038c410_1 *a2)
{
    struct s_14039bd50_0 *v1;
    uint32_t v2;

    v1 = (struct s_14039bd50_0 *)a1->f0x1e8_64;
    if (v1 != NULL) {
        v2 = a2->f0x8_32;
        if (v2 != 0) {
            sub_14039bd50(v1, a2->f0x0_64, v2); return;
        }
    }
    return;
}
