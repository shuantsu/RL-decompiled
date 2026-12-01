/* sub_141652600 @ 0x141652600
 * 161 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141652629 sub_14163b440
 *   0x14165263d sub_1416394b0
 *   0x14165265c sub_1415707d0
 *   0x141652684 sub_14161d740
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141652600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141652600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[240];
    uint64_t f0x298_64; /* struct s_1415707d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652600_0) == 672, "");

struct s_141652600_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14163b440_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652600_3) == 48, "");

struct s_1415707d0_2; /* likely: accessed elsewhere (types.h) */

struct s_14163b440_0; /* likely: accessed elsewhere (types.h) */

struct s_1415707d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141652600 sub_141652600 (161 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141652600(struct s_141652600_0 *a1, void *a2, struct s_1415707d0_2 *a3, struct s_141652600_3 *a4)
{
    struct s_14163b440_0 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14163b440_0 *)a4->f0x28_64;
    if (v1 != NULL) {
        v2 = sub_14163b440(v1, a2, a3);
        if (v2 != 0) goto L_b3;
    }
    v2 = sub_1416394b0((void *)a4 + 48, a2, a3);
    if (v2 != 0) {
    L_b3:
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            return v3;
        }
    }
    v3 = (void *)sub_1415707d0(a1->f0x298_64, a2, a3);
    if (v3 == NULL) {
        return v3;
    }
    v4 = (void *)(a1->f0x1a0_64 + 48);
    shadow_3 = (uint64_t)v3;
    sub_14161d740(v4, a2, a3, &shadow_3);
    return v3;
}
