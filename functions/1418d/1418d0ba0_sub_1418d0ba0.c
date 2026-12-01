/* sub_1418d0ba0 @ 0x1418d0ba0
 * 389 bytes, 23 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d0be1 (indirect)
 *   0x1418d0bec (indirect)
 *   0x1418d0c01 (indirect)
 *   0x1418d0c0d (indirect)
 *   0x1418d0c27 (indirect)
 *   0x1418d0c33 (indirect)
 *   0x1418d0c48 (indirect)
 *   0x1418d0c51 (indirect)
 *   0x1418d0c63 (indirect)
 *   0x1418d0c6f (indirect)
 *   0x1418d0c81 (indirect)
 *   0x1418d0c9c (indirect)
 *   0x1418d0cad (indirect)
 *   0x1418d0cba (indirect)
 *   0x1418d0cd1 (indirect)
 *   0x1418d0cda (indirect)
 *   0x1418d0ceb (indirect)
 *   0x1418d0cf7 (indirect)
 *   0x1418d0d11 sub_1418d0d30
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d0ba0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418d0ba0 sub_1418d0ba0 (389 bytes)
// likely: that there is no result (heuristic)
void sub_1418d0ba0(uint64_t a1, void *a2, void *a3, uint16_t a4)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v13, *v14;
    uint64_t v2, v4, v6, v8, v11, v12, v15;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a2 == NULL) {
        return;
    }
    if (a3 == NULL) {
        return;
    }
    if ((a4 >> 8) & 1) {
        v1 = *(ptr_u *)a3;
        v2 = VCALL(a2, 19)(a2) /* likely */;
        VTCALL(v1, 18)(a3, (uint32_t)v2) /* likely */;
    }
    if ((a4 >> 9) & 1) {
        v3 = *(ptr_u *)a3;
        v4 = VCALL(a2, 25)(a2) /* likely */;
        VTCALL(v3, 24)(a3, (uint16_t)v4) /* likely */;
    }
    if ((a4 >> 10) & 1) {
        v5 = *(ptr_u *)a3;
        v6 = VCALL(a2, 27)(a2, local_38) /* likely */;
        VTCALL(v5, 26)(a3, v6) /* likely */;
    }
    if ((a4 >> 11) & 1) {
        v7 = *(ptr_u *)a3;
        v8 = VCALL(a2, 12)(a2) /* likely */;
        VTCALL(v7, 11)(a3, (uint16_t)v8) /* likely */;
    }
    if ((a4 >> 12) & 1) {
        v9 = *(ptr_u *)a3;
        VCALL(a2, 23)(a2) /* likely */;
        VTCALL(v9, 22)(a3) /* likely */;
    }
    if ((a4 >> 14) & 1) {
        if (VCALL(a3, 2)(a3) /* likely */ != 0) {
            v10 = *(ptr_u *)a3;
            v11 = VCALL(a2, 14)(a2, local_28) /* likely */;
            v12 = VCALL(a2, 13)(a2, local_38) /* likely */;
            VTCALL(v10, 17)(a3, v12, v11) /* likely */;
        }
    }
    if ((a4 >> 13) & 1) {
        v13 = (void *)VCALL(a3, 3)(a3) /* likely */;
        if ((uint32_t)VCALL(v13, 5)(v13) /* likely */ == 1) {
            v14 = *(ptr_u *)a3;
            v15 = VCALL(a2, 43)(a2) /* likely */;
            VTCALL(v14, 42)(a3, v15) /* likely */;
        }
    }
    if ((a4 >> 15) & 1) {
        sub_1418d0d30(__noarg, a2, a3);
    }
    return;
}
