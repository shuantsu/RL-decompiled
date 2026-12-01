/* sub_1418dc610 @ 0x1418dc610
 * 118 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418dc62d sub_14183b460
 *   0x1418dc639 sub_1417a77e0
 *   0x1418dc653 (indirect)
 *   0x1418dc65c (indirect)
 *   0x1418dc66f sub_1418dc690
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14209bb60 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1418dc610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209bb60; /* likely: a class, its layout is in types.h */

struct s_1418dc610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc610_1) == 112, "");

struct s_1418dc610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418dc610_32) == 40, "");

// 0x1418dc610 sub_1418dc610 (118 bytes)
// likely: the result (heuristic)
int8_t sub_1418dc610(struct class_14209bb60 *this, struct s_1418dc610_1 *a2)
{
    void *v1, *v3;
    struct s_1418dc610_32 *v2;

    v1 = (void *)this + 24;
    sub_14183b460(v1, a2, (void *)this + 8);
    sub_1417a77e0(this, a2->f0x68_64, __noarg, __noarg) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        sub_1418dc690(v1, 0, 0, 0);
    }
    return 1;
}
