/* sub_1411f1b70 @ 0x1411f1b70
 * source (likely, from 3 reporter calls): crypto\err\err_blocks.c:103, d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:73
 * 496 bytes, 24 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1b91 __chkstk
 *   0x1411f1bab sub_1411e9750
 *   0x1411f1c0c sub_1411e1760
 *   0x1411f1c2f sub_141208550
 *   0x1411f1c64 sub_1411e1760
 *   0x1411f1d26 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 *   0x141f66a68 "crypto\\err\\err_blocks.c"
 * interface:
 *   signature: void sub_1411f1b70(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1b70 sub_1411f1b70 (496 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1411f1b70(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v6, v12, v13, v16, v17, v20, v22, v23;
    bool v2, v10;
    void *v3, *v7, *v8, *v9, *v14, *v15, *v18, *v19, *v24;
    uint32_t v5, v21;
    int32_t v11;

    __chkstk();
    v1 = sub_1411e9750() /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = a3 == 0;
    if (v2) {
        v3 = NULL;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = *(int32_u *)(v1 + 832);
        v7 = (void *)(v1 + (v6 << 3));
        v4 = *(uint64_u *)(v7 + 320);
        v8 = v7 + 192;
        v3 = *(ptr_u *)v8;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v1 + (v6 << 2) + 448) = 0;
        if (v4 <= 1023) {
            v9 = (void *)sub_1411e1760(v3, 1024, "crypto\\err\\err_blocks.c", 84) /* likely */;
            if (v9 != NULL) {
                v3 = v9;
                v4 = 1024;
            }
        }
        v10 = v3 == NULL;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint32_t)sub_141208550(v3, v4, a3, a4) /* likely */;
        }
        v12 = v11 > -1 ? v11 : 0;
        if (!v10) {
            *(uint8_t *)(v3 + v12) = 0;
        }
        v13 = v12 + 1;
        v14 = (void *)sub_1411e1760(v3, v13, "crypto\\err\\err_blocks.c", 103) /* likely */;
        if (v14 != NULL) {
            *(uint8_t *)(v14 + v12) = 0;
            v3 = v14;
            v4 = v13;
        }
        v5 = v3 != NULL ? (uint32_t)3 : 0;
    }
    v15 = (void *)(v1 + 832);
    v16 = *(int32_u *)v15;
    v17 = v1 + (v16 << 2) + 448;
    if ((*(uint8_t *)v17 & 1) == 0) {
        v18 = (void *)(v1 + (v16 << 3));
        *(uint64_u *)(v18 + 192) = 0;
        *(uint64_u *)(v18 + 320) = 0;
        *(uint32_u *)v17 = 0;
    } else {
        v19 = *(ptr_u *)(v1 + (v16 << 3) + 192);
        if (v19 != NULL) {
            *(uint8_t *)v19 = 0;
            *(uint32_u *)v17 = 1;
        }
    }
    v20 = *(int32_u *)v15;
    if (a1 != 2) {
        v21 = (a2 & 0x7fffff) | ((uint32_t)(uint8_t)a1 << 23);
    } else {
        v21 = a2 | 0x80000000;
    }
    *(uint32_u *)(v1 + (v20 << 2) + 128) = v21;
    if (!v2) {
        v22 = *(int32_u *)v15;
        v23 = v1 + (v22 << 2) + 448;
        if ((*(uint8_t *)v23 & 1) != 0) {
            sub_1411e1720();
        }
        v24 = (void *)(v1 + (v22 << 3));
        *(ptr_u *)(v24 + 192) = v3;
        *(uint64_u *)(v24 + 320) = v4;
        *(uint32_u *)v23 = v5;
    }
    return;
}
