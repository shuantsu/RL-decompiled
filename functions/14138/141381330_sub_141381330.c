/* sub_141381330 @ 0x141381330
 * 92 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138134a (indirect)
 *   0x141381359 sub_141376750
 *   0x141381369 sub_14135f680
 *   0x141381374 sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141381330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141381330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141381330_32) == 40, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141381330 sub_141381330 (92 bytes)
// likely: the result (heuristic)
void *sub_141381330(void *a1, void *a2)
{
    struct s_141381330_32 *v1;
    struct s_14135f680_0 *v2;

    v1 = (struct s_141381330_32 *)VCALL(a1, 3)(a1, 2) /* likely */;
    v2 = (struct s_14135f680_0 *)v1->f0x20_64;
    if (v2 != NULL) {
        sub_14135f680(v2);
    } else {
        v2 = (struct s_14135f680_0 *)sub_141376750();
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
    }
    *(ptr_u *)a2 = v2;
    sub_14135f700(v1);
    return a2;
}
