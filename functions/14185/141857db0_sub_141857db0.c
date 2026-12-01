/* sub_141857db0 @ 0x141857db0
 * 158 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857e20 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141857db0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141857db0 sub_141857db0 (158 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int8_t sub_141857db0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v4;
    void *v3, *v6;
    uint64_t v5;

    v1 = a6;
    v2 = a5;
    v3 = a1 + 8;
    v4 = 1;
    v5 = 2;
    do {
        v6 = *(ptr_u *)v3;
        if (v6 != NULL && (v2 & v4) != 0) {
            VCALL(v6, 11)(v6, a2, a3, a4, (uint8_t)(v2 >> 2) & 1, v1) /* likely */;
        }
        v3 = v3 + 8;
        v4 = rol32(v4, 1);
        v5 = v5 - 1;
    } while (v5 != 0);
    return 1;
}
