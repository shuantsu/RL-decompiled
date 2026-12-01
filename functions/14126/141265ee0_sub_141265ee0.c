/* sub_141265ee0 @ 0x141265ee0
 * 64 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265ee7 __chkstk
 *   0x141265eef sub_1411e41b0
 *   0x141265efc sub_141265cf0
 *   0x141265f09 sub_1411e2750
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141265ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_141265ee0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411e2750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265ee0_16) == 24, "");

// 0x141265ee0 sub_141265ee0 (64 bytes)
// likely: the result (heuristic)
struct s_141265ee0_16 *sub_141265ee0(void *a1, int64_t a2)
{
    struct s_1411e2750_0 *v1;
    struct s_141265ee0_16 *v2;

    __chkstk();
    v1 = (struct s_1411e2750_0 *)sub_1411e41b0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_141265ee0_16 *)sub_141265cf0();
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)v1;
            return v2;
        }
        sub_1411e2750(v1);
    }
    return NULL;
}
