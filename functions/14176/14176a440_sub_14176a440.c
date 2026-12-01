/* sub_14176a440 @ 0x14176a440
 * 165 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176a47e (indirect)
 *   0x14176a4ad sub_14176a780
 *   0x14176a4c4 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14176a440(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176a780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176a780_0; /* likely: accessed elsewhere (types.h) */

// 0x14176a440 sub_14176a440 (165 bytes)
// likely: the result (heuristic)
struct s_14176a780_0 *sub_14176a440(struct s_14176a780_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a3;
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = (void *)VCALL(v2, 2)(v2, v1 << 3, 263) /* likely */;
    if (a3 != 0) {
        v4 = v3;
        do {
            *(ptr_u *)v4 = a2;
            a2 = a2 + 12;
            v4 = v4 + 8;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    sub_14176a780(a1, v3, a3, 0);
    if (v3 != NULL) {
        v5 = *(ptr_u *)&g_1425578d0;
        VCALL(v5, 5)(v5, v3) /* likely */;
    }
    return a1;
}
