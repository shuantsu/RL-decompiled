/* sub_1411e8640 @ 0x1411e8640
 * source (likely, from 3 reporter calls): crypto\err\err.c:820-836
 * 405 bytes, 26 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e8649 __chkstk
 *   0x1411e8657 sub_1411e9750
 *   0x1411e86c9 sub_1411e16d0
 *   0x1411e8765 sub_1411e1760
 *   0x1411e877b sub_1411ee0c0
 *   0x1411e8793 sub_1411e9470
 *   0x1411e87ac sub_1411e1720
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65968 "crypto\\err\\err.c"
 *   0x141f659cc "<NULL>"
 * interface:
 *   signature: void sub_1411e8640(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e8640 sub_1411e8640 (405 bytes)
// likely: that there is no result (heuristic)
void sub_1411e8640(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v15;
    void *v4, *v7, *v8, *v10, *v12, *v16, *v17;
    uint8_t v5;
    int32_t v6, v11, v14, v19, v20, v21;
    uint32_t v9, v13, v18;

    __chkstk();
    v1 = sub_1411e9750();
    if (v1 == 0) {
        return;
    }
    v2 = *(int32_u *)(v1 + 832);
    v3 = v1 + (v2 << 2) + 448;
    if ((uint8_t)(*(uint32_u *)v3 & 3) != 3) {
        v4 = (void *)sub_1411e16d0(81);
        if (v4 == NULL) {
            return;
        }
        *(uint8_t *)v4 = 0;
        v5 = 0;
        v6 = 81;
    } else {
        v7 = (void *)(v1 + (v2 << 3));
        v8 = v7 + 192;
        v4 = *(ptr_u *)v8;
        v6 = *(uint32_u *)(v7 + 320);
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v3 = 0;
        v5 = *(uint8_t *)v4;
    }
    if (v5 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        v10 = v4;
        do {
            if (v9 > 0x7fffffff) break;
            v10 = v10 + 1;
            v9 = v9 + 1;
        } while (*(uint8_t *)v10 != 0);
    }
    v11 = a1 - 1;
    if (v11 >= 0) {
        v12 = a2 - 8;
        v13 = v9 & 0x7fffffff;
        v14 = v11;
        do {
            v12 = v12 + 8;
            v15 = *(uint64_u *)v12;
            v16 = (void *)(v15 != 0 ? v15 : (uint64_t)"<NULL>");
            v17 = v16;
            for (v18 = 0; *(uint8_t *)v17 != 0; v17 = (uint64_t)v17 + 1, v18 = v18 + 1) {
                if (v18 > 0x7fffffff) break;
            }
            v19 = v13 + (v18 & 0x7fffffff);
            if (v19 < v6) goto continue_b17;
            v20 = v19 + 20;
            v4 = (void *)sub_1411e1760(v4, (int64_t)v20, "crypto\\err\\err.c", 836) /* likely */;
            if (v4 == NULL) {
                sub_1411e1720();
                return;
            }
            v6 = v20;
        continue_b17:
            sub_1411ee0c0(v4, v16, (int64_t)v6);
            v21 = v14 - 1;
            v13 = v19;
            v14 = v21;
        } while (v14 > -1);
    }
    if ((uint32_t)sub_1411e9470(v4, (int64_t)v6, 3, 0) != 0) {
        return;
    }
    sub_1411e1720();
    return;
}
