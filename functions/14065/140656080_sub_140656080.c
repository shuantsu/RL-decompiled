/* sub_140656080 @ 0x140656080
 * 95 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406560a2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140656080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140656080 sub_140656080 (95 bytes)
// likely: the result (heuristic)
float sub_140656080(void *a1, void *a2, void *a3)
{
    void *v1;
    float v2, v3;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a1 - 112;
    VCALL(v1, 84)(v1, &local_18, &local_28) /* likely */;
    v2 = f32_max_x86(f32_max_x86(as_f32(local_28), as_f32(local_24)), as_f32(local_20));
    v3 = f32_max_x86(f32_max_x86(as_f32(local_18), as_f32(local_14)), as_f32(local_10));
    *(float_u *)a3 = v2;
    *(float_u *)a2 = v3;
    return v2;
}
