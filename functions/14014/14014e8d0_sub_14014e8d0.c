/* sub_14014e8d0 @ 0x14014e8d0
 * 355 bytes, 4 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14014ea40, unwind sub_14014eb30, unwind sub_14014ec20, unwind sub_14014ed10, unwind sub_14014ee00, unwind sub_14014eef0, unwind sub_14014efe0
 * calls:
 *   0x14014e8f8 sub_140134ee0
 *   0x14014e910 class_141fff7e0::class_141fff7e0
 *   0x14014e923 class_141fff7e0::class_141fff7e0
 *   0x14014e933 class_141fff7e0::class_141fff7e0
 *   0x14014e943 class_141fff7e0::class_141fff7e0
 *   0x14014e953 class_141fff7e0::class_141fff7e0
 *   0x14014e963 class_141fff7e0::class_141fff7e0
 *   0x14014e97c (indirect)
 *   0x14014e98a sub_1400a1ae0
 *   0x14014e996 sub_1400a1ae0
 *   0x14014e9a1 sub_1400a1ae0
 *   0x14014e9b0 (indirect)
 *   0x14014e9be sub_1400a1ae0
 *   0x14014e9c9 sub_1400a1ae0
 *   0x14014e9d8 sub_1400a1ae0
 *   0x14014e9ec sub_1400a1ae0
 *   0x14014e9fb (indirect)
 *   0x14014ea09 sub_1400a1ae0
 *   0x14014ea14 sub_1400a1ae0
 *   0x14014ea1f sub_1400a1ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14014e8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14014e8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014e8d0_0) == 154, "");

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14014e8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014e8d0_32) == 105, "");

// 0x14014e8d0 sub_14014e8d0 (355 bytes)
// likely: the result (heuristic)
struct s_14014e8d0_0 *sub_14014e8d0(struct s_14014e8d0_0 *a1, uint64_t a2, struct s_1400a1ae0_1 *a3, void *a4, uint64_t a5)
{
    struct s_14014e8d0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;
    uint64_t local_40;

    v1 = (struct s_14014e8d0_32 *)a5;
    a1->f0x0_64 = a2;
    v2 = (void *)a1 + 8;
    local_40 = (uint64_t)v2;
    sub_140134ee0(v2);
    a1->f0x98_16 = 1;
    v3 = (void *)a1 + 160;
    class_141fff7e0__ctor((struct class_141fff7e0 *)v3);
    v4 = (void *)a1 + 208;
    class_141fff7e0__ctor((struct class_141fff7e0 *)v4);
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 256));
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 304));
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 352));
    class_141fff7e0__ctor((struct class_141fff7e0 *)((uint64_t)a1 + 400));
    if (v1->f0x68_8 == 0) {
        sub_1400a1ae0(v2, (void *)v1 + 8);
        sub_1400a1ae0((void *)a1 + 56, (void *)v1 + 56);
        v5 = (void *)a1->f0x0_64;
        sub_1400a1ae0(v3, sub_1400a1ae0((void *)a1 + 104, VCALL(v5, 14)(v5) /* likely */));
        sub_1400a1ae0(v4, a3);
    } else {
        v6 = (void *)a1->f0x0_64;
        sub_1400a1ae0(v3, sub_1400a1ae0(v2, sub_1400a1ae0((void *)a1 + 56, VCALL(v6, 14)(v6) /* likely */)));
        v7 = (void *)a1->f0x0_64;
        sub_1400a1ae0(v4, sub_1400a1ae0((void *)a1 + 104, VCALL(v7, 2)(v7) /* likely */));
    }
    return a1;
}
