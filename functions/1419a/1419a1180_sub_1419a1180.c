/* sub_1419a1180 @ 0x1419a1180
 * 115 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a11a1 class_1420a6b08::class_1420a6b08
 *   0x1419a11af class_1420a6b08::class_1420a6b08
 *   0x1419a11de sub_1419a1200
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419a1180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a1180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1180_1) == 16, "");

struct s_1419a1200_3; /* likely: accessed elsewhere (types.h) */

struct s_1419a1180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1180_0) == 16, "");

struct s_1419a1200_2; /* likely: accessed elsewhere (types.h) */

// 0x1419a1180 sub_1419a1180 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1419a1180(struct s_1419a1180_0 *a1, struct s_1419a1180_1 *a2, struct s_1419a1200_2 *a3, struct s_1419a1200_3 *a4, uint64_t a5, uint64_t a6)
{
    uint8_t local_28[16];
    uint8_t local_18[16];

    class_1420a6b08__ctor((struct class_1420a6b08 *)local_18, a1->f0x8_64);
    class_1420a6b08__ctor((struct class_1420a6b08 *)local_28, a2->f0x8_64);
    sub_1419a1200(local_18, local_28, a3, a4, a5, a6);
    return;
}
