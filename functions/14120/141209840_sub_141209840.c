/* sub_141209840 @ 0x141209840
 * 372 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141209862 __chkstk
 *   0x1412098a1 sub_1411ee1a0
 *   0x14120990e sub_141208cf0
 *   0x141209946 sub_141208cf0
 *   0x14120997e sub_141208cf0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f659cc "<NULL>"
 * interface:
 *   signature: i32@rax sub_141209840(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141209840 sub_141209840 (372 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
int32_t sub_141209840(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1;
    int32_t v2, v3, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v4, v7, v8;
    void *v5;
    bool v6;
    uint32_t v10;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    __chkstk();
    v5 = (void *)(v4 != 0 ? v4 : (uint64_t)"<NULL>");
    v6 = v3 < 0;
    if (v6) {
        v7 = 0xffffffffffffffff;
    } else {
        v7 = v3;
    }
    v8 = sub_1411ee1a0(v5, v7);
    v9 = v2 - (uint32_t)v8;
    if (v2 < 0 || v9 <= -1) {
        v10 = 0;
    } else {
        v10 = v9;
    }
    if (v6) {
        v11 = v3;
    } else if (v3 >= (int32_t)(0x7fffffff - v10)) {
        v11 = 0x7fffffff;
    } else {
        v11 = v3 + v10;
    }
    v12 = (v1 & 1) == 0 ? v10 : -v10;
    if (v12 < 1) {
        v13 = 0;
        v14 = v12;
    } else {
        v13 = 0;
        v14 = v12;
        for (;;) {
            if (v11 >= 0 && v13 >= v11) break;
            if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
                return 0;
            }
            v15 = v14 - 1;
            v13 = v13 + 1;
            if (v15 <= 0) {
                v14 = v15;
                break;
            }
            v14 = v15;
        }
    }
    while (v8 != 0) {
        if (v11 >= 0 && v13 >= v11) break;
        if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, (int32_t)*(int8_t *)v5) /* likely */ == 0) {
            return 0;
        }
        v13 = v13 + 1;
        v5 = v5 + 1;
        v8 = v8 - 1;
    }
    if (v14 > -1) {
        return 1;
    }
    do {
        if (v11 >= 0 && v13 >= v11) break;
        if ((uint32_t)sub_141208cf0(a1, a2, a3, a4, 32) /* likely */ == 0) {
            return 0;
        }
        v16 = v14 + 1;
        v13 = v13 + 1;
        v14 = v16;
    } while (v14 < 0);
    return 1;
}
