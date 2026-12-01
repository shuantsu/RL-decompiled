/* sub_140f8ce30 @ 0x140f8ce30
 * 169 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8cea3 sub_140f8cee0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f8ce30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ad10_2 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140f8ce30 sub_140f8ce30 (169 bytes)
// likely: the result (heuristic)
int8_t sub_140f8ce30(void *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v3, v4;
    int64_t v2;

    v1 = a5;
    if (a3 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)a2;
        v4 = *(uint32_u *)(a2 + 4);
        if (v3 == a4 || v3 == v1 || v4 == a4 || v4 == v1) goto continue_b7;
        rax = sub_140f8cee0(a1 + ((int64_t)(int32_t)(v3 * 3) << 2), a1 + ((int64_t)(int32_t)(v4 * 3) << 2), a1 + ((int64_t)(int32_t)(a4 * 3) << 2), a1 + ((int64_t)(int32_t)(v1 * 3) << 2));
        if ((uint32_t)rax != 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 1;
        a2 = a2 + 16;
    } while (v2 < a3);
    return 0;
}
