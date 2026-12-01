/* sub_1412830e0 @ 0x1412830e0
 * 127 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412830f6 __chkstk
 *   0x141283124 sub_14028ee20
 *   0x141283130 sub_14119d490
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412830e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412830e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412830e0_32) == 24, "");

// 0x1412830e0 sub_1412830e0 (127 bytes)
// likely: the result (heuristic)
int32_t sub_1412830e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1412830e0_32 *v1;

    v1 = (struct s_1412830e0_32 *)a5;
    __chkstk();
    if (a1 != NULL) {
        *(uint64_u *)a1 = *(uint64_u *)v1->f0x8_64;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = sub_14028ee20(v1->f0x10_64);
        *(uint32_u *)a3 = (uint32_t)sub_14119d490(v1->f0x10_64);
    }
    if (a4 != NULL) {
        *(uint64_u *)a4 = v1->f0x8_64;
    }
    return 1;
}
