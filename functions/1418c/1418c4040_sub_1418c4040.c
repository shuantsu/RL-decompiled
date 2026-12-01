/* sub_1418c4040 @ 0x1418c4040
 * 202 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c407d (indirect)
 *   0x1418c40a3 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c4040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418c4040 sub_1418c4040 (202 bytes)
// likely: the result (heuristic)
int8_t sub_1418c4040(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4;
    void *v5;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    VCALL(a3, 9)(a3, a1, &local_14, &shadow_2, a2, a5) /* likely */;
    VCALL(a4, 9)(a4, a1, &shadow_3, &local_18, a2, a6) /* likely */;
    v1 = as_f32(shadow_2);
    v2 = as_f32(shadow_3);
    if (!(v1 >= v2)) {
        return 0;
    }
    v3 = as_f32(local_18);
    v4 = as_f32(local_14);
    if (v3 >= v4) {
        v5 = (void *)a7;
        if (v5 != NULL) {
            *(float_u *)v5 = f32_min_x86(v1 - v2, v3 - v4);
        }
        return 1;
    }
    return 0;
}
