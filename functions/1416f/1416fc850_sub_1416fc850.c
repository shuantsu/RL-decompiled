/* sub_1416fc850 @ 0x1416fc850
 * 550 bytes, 24 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc8c5 (indirect)
 *   0x1416fc9bc sub_1416f69d0
 *   0x1416fc9f4 sub_1416f69d0
 *   0x1416fca1f sub_1416f69d0
 *   0x1416fca3a (indirect)
 *   0x1416fca70 __report_rangecheckfailure
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420648a4 "%c%c=="
 *   0x1420648b0 "%c%c%c="
 *   0x1420648b8 "%c%c%c%c"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416fc850(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fc850 sub_1416fc850 (550 bytes)
// likely: the result (heuristic)
int32_t sub_1416fc850(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v7, v14;
    uint32_t v6, v15;
    uint8_t v8, v9, v10, v11, v12, v13;
    uint8_t local_68[64];

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint64_u *)v1 = 0;
    *(uint64_u *)v2 = 0;
    if (a4 == 0) {
        a4 = 0xffffffffffffffff;
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a3 + a4) != 0);
    }
    v3 = (a4 << 2) / 3;
    v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v3 + 4, v3) /* likely */;
    if (v4 != NULL) {
        v5 = v4;
        while (a4 != 0) {
            v6 = 0;
            v7 = 0;
            do {
                if (a4 == 0) {
                    if (v7 > 2) {
                        __report_rangecheckfailure();
                        __trap("bp");
                    }
                    *(uint8_t *)(local_68 + v7 + 144) = 0;
                } else {
                    *(uint8_t *)(local_68 + v7 + 144) = *(uint8_t *)a3;
                    a4 = a4 - 1;
                    a3 = a3 + 1;
                    v6 = v6 + 1;
                }
                v7 = v7 + 1;
            } while ((int64_t)v7 < 3);
            v8 = a5;
            v9 = a5 >> 8;
            v10 = a5 >> 16;
            v11 = ((v8 & 3) << 4) | (v9 >> 4);
            v12 = v8 >> 2;
            v13 = ((v9 & 0xf) << 2) | (v10 >> 6);
            if (v6 == 1) {
                sub_1416f69d0(v5, 5, "%c%c==", (uint32_t)*(int8_t *)(a1 + v12), (int32_t)*(int8_t *)(a1 + v11)) /* likely */;
            } else if (v6 == 2) {
                sub_1416f69d0(v5, 5, "%c%c%c=", (uint32_t)*(int8_t *)(a1 + v12), (int32_t)*(int8_t *)(a1 + v11), (int32_t)*(int8_t *)(a1 + v13)) /* likely */;
            } else {
                sub_1416f69d0(v5, 5, "%c%c%c%c", (uint32_t)*(int8_t *)(a1 + v12), (int32_t)*(int8_t *)(a1 + v11), (int32_t)*(int8_t *)(a1 + v13), (int32_t)*(int8_t *)(a1 + (v10 & 0x3f))) /* likely */;
            }
            v5 = v5 + 4;
        }
        *(uint8_t *)v5 = 0;
        *(ptr_u *)v1 = v4;
        ((fn_t)*(uint64_u *)&g_1423a8758)(0) /* likely */;
        v14 = 0xffffffffffffffff;
        do {
            v14 = v14 + 1;
        } while (*(uint8_t *)(v4 + v14) != 0);
        *(uint64_u *)v2 = v14;
        v15 = 0;
    } else {
        v15 = (uint64_t)v4 + 27;
    }
    return v15;
}
