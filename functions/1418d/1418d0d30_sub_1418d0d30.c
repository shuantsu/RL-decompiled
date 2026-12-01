/* sub_1418d0d30 @ 0x1418d0d30
 * 261 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0d5d (indirect)
 *   0x1418d0d80 (indirect)
 *   0x1418d0d8c (indirect)
 *   0x1418d0d9b (indirect)
 *   0x1418d0da7 (indirect)
 *   0x1418d0db6 (indirect)
 *   0x1418d0de8 (indirect)
 *   0x1418d0df4 (indirect)
 *   0x1418d0e13 (indirect)
 *   0x1418d0e1f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d0d30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d0d30 sub_1418d0d30 (261 bytes)
// likely: that there is no result (heuristic)
void sub_1418d0d30(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3, *v5, *v6, *v7;
    uint64_t v4, v8;
    uint8_t local_18[16];

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    v1 = (uint32_t)VCALL(a2, 1)(a2) /* likely */;
    if (v1 == 1) {
        v2 = *(ptr_u *)a3;
        VCALL(a2, 48)(a2) /* likely */;
        VTCALL(v2, 46)(a3) /* likely */;
    } else {
        if (v1 == 2) {
            v3 = *(ptr_u *)a3;
            v4 = VCALL(a2, 45)(a2, local_18) /* likely */;
            VTCALL(v3, 44)(a3, v4) /* likely */;
            return;
        }
        if (v1 == 3) {
            v5 = *(ptr_u *)a3;
            VCALL(a2, 48)(a2) /* likely */;
            VTCALL(v5, 46)(a3) /* likely */;
            v6 = *(ptr_u *)a3;
            VCALL(a2, 49)(a2) /* likely */;
            VTCALL(v6, 47)(a3) /* likely */;
            v7 = *(ptr_u *)a3;
            v8 = VCALL(a2, 50)(a2) /* likely */;
            VTCALL(v7, 51)(a3, (uint32_t)v8) /* likely */; return;
        }
    }
    return;
}
