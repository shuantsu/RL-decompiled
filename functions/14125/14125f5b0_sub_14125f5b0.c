/* sub_14125f5b0 @ 0x14125f5b0
 * 142 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125f5c0 __chkstk
 *   0x14125f5d1 sub_1403cd120
 *   0x14125f5dd sub_1411fc570
 *   0x14125f629 sub_1412b3420
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125f5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412b43e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411fc570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f5b0_32) == 144, "");

struct s_1411fc570_0; /* likely: accessed elsewhere (types.h) */

struct s_14125f5b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125f5b0_33) == 16, "");

// 0x14125f5b0 sub_14125f5b0 (142 bytes)
// likely: the result (heuristic)
int32_t sub_14125f5b0(struct s_1403cd120_0 *a1, struct s_1412b43e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14125f5b0_33 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_14125f5b0_33 *)sub_1411fc570(*(uint64_u *)(sub_1403cd120(a1) + 136));
    if (a3 == 114) {
        return sub_1412b3420(v2->f0x0_64, a4, v1, a2, (void *)v2 + 20, 0, 0, v2->f0x8_64);
    }
    return 0;
}
