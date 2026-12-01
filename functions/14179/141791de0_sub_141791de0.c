/* sub_141791de0 @ 0x141791de0
 * 118 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791e09 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141791de0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141791de0 sub_141791de0 (118 bytes)
// likely: the result (heuristic)
int8_t sub_141791de0(void *a1, uint32_t a2, uint8_t a3, void *a4)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2;
    uint8_t v4, v7, v8;

    VCALL(a4, 6)(a4, a1, a2 << 2) /* likely */;
    if (a3 != 0 && a2 != 0) {
        v1 = a1 + 1;
        v2 = a2;
        do {
            v3 = v1 - 1;
            v4 = *(uint8_t *)v3;
            v5 = v1 + 2;
            *(uint8_t *)v3 = *(uint8_t *)v5;
            v6 = v1 + 1;
            v7 = *(uint8_t *)v6;
            *(uint8_t *)v5 = v4;
            v8 = *(uint8_t *)v1;
            *(uint8_t *)v1 = v7;
            *(uint8_t *)v6 = v8;
            v1 = v1 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return 1;
}
