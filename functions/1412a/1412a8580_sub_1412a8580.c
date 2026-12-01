/* sub_1412a8580 @ 0x1412a8580
 * source (likely, from 1 reporter call): crypto\dsa\dsa_sign.c:48
 * 231 bytes, 20 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8595 __chkstk
 *   0x1412a85bc sub_1412a8220
 *   0x1412a85d3 sub_1412147b0
 *   0x1412a85e2 sub_1412147b0
 *   0x1412a8602 sub_1412c9d70
 *   0x1412a862d sub_141213f20
 *   0x1412a8636 sub_141213f20
 *   0x1412a864b sub_1411e1720
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba9f0 "crypto\\dsa\\dsa_sign.c"
 * interface:
 *   signature: i64@rax sub_1412a8580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a8580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213be0_2 * */
    uint64_t f0x8_64; /* struct s_141213be0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8580_32) == 16, "");

struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412a8580 sub_1412a8580 (231 bytes)
// likely: the result (heuristic)
void *sub_1412a8580(void *a1, void *a2, int32_t a3)
{
    bool v1;
    struct s_1412a8580_32 *v2;
    struct s_141213be0_2 *v3;
    struct s_141213be0_2 *v4;

    __chkstk();
    if (a3 < 0) {
        return NULL;
    }
    v1 = a1 == NULL;
    if (!v1) {
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) goto L_b4;
    }
    v2 = (struct s_1412a8580_32 *)sub_1412a8220();
    if (v2 == NULL) {
        return NULL;
    }
L_b4:
    if (v2->f0x0_64 == 0) {
        v2->f0x0_64 = sub_1412147b0();
    }
    if (v2->f0x8_64 == 0) {
        v2->f0x8_64 = sub_1412147b0();
    }
    v3 = (struct s_141213be0_2 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_141213be0_2 *)v2->f0x8_64;
        if (v4 != NULL) {
            if (sub_1412c9d70(v3, v4, a2, (int64_t)a3) != 0) {
                if (!v1 && *(uint64_u *)a1 == 0) {
                    *(ptr_u *)a1 = v2;
                }
                return (void *)v2;
            }
        }
    }
    if (v1 || *(uint64_u *)a1 == 0) {
        sub_141213f20(v2->f0x0_64);
        sub_141213f20(v2->f0x8_64);
        sub_1411e1720();
    }
    return NULL;
}
