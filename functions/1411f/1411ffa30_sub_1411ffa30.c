/* sub_1411ffa30 @ 0x1411ffa30
 * 69 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffa3b __chkstk
 *   0x1411ffa5b sub_1411f2410
 *   0x1411ffa6a sub_1412005a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ffa30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffa30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffa30_0) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ffa30 sub_1411ffa30 (69 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffa30(struct s_1411ffa30_0 *a1, struct s_1411fb200_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    if ((a3 & 0x30000) != 0) {
        v1 = sub_1411f2410(a1->f0x8_64);
        return sub_1412005a0(a2, (uint32_t)v1, &shadow_2);
    }
    return 0;
}
