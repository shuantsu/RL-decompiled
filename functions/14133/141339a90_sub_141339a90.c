/* sub_141339a90 @ 0x141339a90
 * 108 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141339aa6 __chkstk
 *   0x141339ac2 sub_14134a1a0
 *   0x141339ae0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141339a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141339a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141339a90_32 * */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339a90_0) == 20, "");

struct s_141339a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14134a1a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141339a90_32) == 24, "");

struct s_14134a1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141339a90 sub_141339a90 (108 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141339a90(struct s_141339a90_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;

    v1 = a5;
    __chkstk();
    v2 = sub_14134a1a0(*(uint64_u *)(a1->f0x8_64 + 16));
    if (a3 != 8 || v2 == 0) {
        v3 = 0;
    } else {
        v3 = ((fn_t)v2)(*(uint64_u *)a2, a1->f0x10_32, a4, v1) /* likely */;
    }
    return v3;
}
