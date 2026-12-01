/* sub_141284370 @ 0x141284370
 * 126 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128437b __chkstk
 *   0x1412843a4 PKCS7_dataFinal
 *   0x1412843c1 sub_141284a10
 *   0x1412843d0 sub_1412cb6c0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141284370(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284370_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e2570_0 * */
    uint64_t f0x8_64; /* struct s_1411e26d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284370_3) == 16, "");

struct s_1411e26d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141284a10_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x141284370 sub_141284370 (126 bytes)
// likely: the result (heuristic)
int32_t sub_141284370(uint32_t a1, void *a2, uint64_t a3, struct s_141284370_3 *a4)
{
    uint64_t v1;

    __chkstk();
    if (a1 != 10) {
        if (a1 != 11) {
            if (a1 == 12) goto L_b7;
            if (a1 != 13) {
                return 1;
            }
        }
        if ((int32_t)PKCS7_dataFinal(*(uint64_u *)a2, a4->f0x8_64) > 0) {
            return 1;
        }
        return 0;
    }
    if ((int32_t)sub_141284a10((void *)a4 + 16, *(uint64_u *)a2) < 1) {
        return 0;
    }
L_b7:
    v1 = sub_1412cb6c0(*(uint64_u *)a2, a4->f0x0_64);
    a4->f0x8_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    return 1;
}
