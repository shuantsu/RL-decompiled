/* sub_1413260e0 @ 0x1413260e0
 * 199 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413260f5 __chkstk
 *   0x141326109 sub_14028edf0
 *   0x141326120 sub_141326470
 *   0x141326132 ecdsa_setup_md
 *   0x14132614b sub_1411f8690
 *   0x141326169 sub_1411f7db0
 *   0x141326179 sub_1411f85e0
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413260e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141325e80_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413260e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[288];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413260e0_0) == 384, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413260e0 sub_1413260e0 (199 bytes)
// likely: the result (heuristic)
int32_t sub_1413260e0(struct s_1413260e0_0 *a1, void *a2, struct s_1412270e0_0 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1411f8b00_0 *v2;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if ((uint32_t)sub_141326470(a1, a3, a4, v1) == 0) {
        return 0;
    }
    if ((uint32_t)ecdsa_setup_md(a1, a2, 0) == 0) {
        return 0;
    }
    a1->f0x4c_32 = a1->f0x4c_32 & 0xfffffffe;
    v2 = (struct s_1411f8b00_0 *)a1->f0x178_64;
    if (v2 == NULL) {
        v2 = (struct s_1411f8b00_0 *)sub_1411f8690();
        a1->f0x178_64 = (uint64_t)v2;
        if (v2 == NULL) goto L_b6;
    }
    if ((uint32_t)sub_1411f7db0(v2, a1->f0x170_64, a4) != 0) {
        return 1;
    }
L_b6:
    sub_1411f85e0(a1->f0x178_64);
    a1->f0x178_64 = 0;
    return 0;
}
