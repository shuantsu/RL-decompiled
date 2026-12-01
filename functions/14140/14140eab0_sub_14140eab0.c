/* sub_14140eab0 @ 0x14140eab0
 * 142 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140eaee (indirect)
 *   0x14140eb12 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14140eab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14140eab0 sub_14140eab0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_14140eab0(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4;
    uint64_t local_18;
    uint32_t local_10;

    if (a3 > a4) {
        return;
    }
    v1 = a3;
    do {
        v2 = v1;
        VCALL(a2, 11)(a2, &local_18, v2) /* likely */;
        if (local_10 == 0) goto continue_b5;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(local_18 + (v3 << 3));
            VCALL(v4, 6)(v4, a1, v2) /* likely */;
            v5 = (uint32_t)v3 + 1;
            v3 = v5;
        } while (v5 < local_10);
    continue_b5:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 <= a4);
    return;
}
