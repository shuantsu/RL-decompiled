/* sub_140fd16e0 @ 0x140fd16e0
 * 100 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd1701 sub_140fd1eb0
 *   0x140fd1708 sub_140fcfe00
 * tail calls:
 *   sub_140fd2ed0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fd16e0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd2ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd16e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd16e0_32) == 32, "");

// 0x140fd16e0 sub_140fd16e0 (100 bytes)
// likely: the result (heuristic)
int32_t sub_140fd16e0(struct s_140fd2ed0_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_140fd16e0_32 *v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)a1 + 424;
    if (a3 == 0) {
        v2 = (struct s_140fd16e0_32 *)sub_140fcfe00(v1, a2);
    } else {
        v2 = (struct s_140fd16e0_32 *)sub_140fd1eb0(v1, a2, shadow_2);
    }
    if (v2 != NULL) {
        v2->f0x1c_32 = a3;
        return sub_140fd2ed0(a1, v2);
    }
    return a3 != 0 ? (uint32_t)52 : 1;
}
