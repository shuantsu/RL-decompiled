/* sub_1412ef460 @ 0x1412ef460
 * 160 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ef476 __chkstk
 *   0x1412ef4a3 sub_141214820
 *   0x1412ef4af sub_141214820
 *   0x1412ef4dc ffc_validate_LN
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ef460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ef460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214820_0 * */
    uint64_t f0x8_64; /* struct s_141214820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef460_1) == 16, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ef460 sub_1412ef460 (160 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef460(uint64_t a1, struct s_1412ef460_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5;
    struct s_141214820_0 *v2;

    v1 = a5;
    __chkstk();
    if (a2 != NULL) {
        v2 = (struct s_141214820_0 *)a2->f0x0_64;
        if (v2 != NULL) {
            if (a2->f0x8_64 != 0) {
                v3 = (int32_t)sub_141214820(v2);
                v4 = (int32_t)sub_141214820(a2->f0x8_64);
                v5 = ffc_validate_LN(a1, a2, 0, a3, v3, v4, a4, v1);
                return v5;
            }
        }
    }
    return 0;
}
