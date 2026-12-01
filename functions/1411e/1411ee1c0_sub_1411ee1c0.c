/* sub_1411ee1c0 @ 0x1411ee1c0
 * source (likely, from 1 reporter call): crypto\o_str.c:235
 * contains code of (likely; no name: none is this function's alone): buf2hexstr_sep (crypto\o_str.c:235, in 2 functions)
 * 204 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee1c5 __chkstk
 *   0x1411ee201 sub_1411f1920
 *   0x1411ee219 sub_1411f1a40
 *   0x1411ee228 sub_1411f1b40
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f65c40 "0123456789ABCDEF"
 *   0x141f65c68 "crypto\\o_str.c"
 *   0x141f65ca0 "buf2hexstr_sep"
 * interface:
 *   signature: i32@rax sub_1411ee1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee1c0 sub_1411ee1c0 (204 bytes)
// likely: the result (heuristic)
int32_t sub_1411ee1c0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a6;
    v2 = a5;
    __chkstk();
    if (v1 != 0) {
        v3 = v2 * 3;
    } else {
        v3 = (v2 << 1) + 1;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v3;
    }
    if (a1 == NULL) {
        return 1;
    }
    if (a2 < (uint32_t)v3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\o_str.c", 235, "buf2hexstr_sep");
        sub_1411f1b40(15, 116, 0) /* likely */;
        return 0;
    }
    if (v2 == 0) {
        *(uint8_t *)(v1 == 0 ? (uint64_t)a1 : (uint64_t)a1 - 1) = 0;
        return 1;
    }
    do {
        *(uint8_t *)a1 = *(uint8_t *)("0123456789ABCDEF" + ((uint64_t)*(uint8_t *)a4 >> 4));
        *(uint8_t *)(a1 + 1) = *(uint8_t *)("0123456789ABCDEF" + ((uint32_t)*(uint8_t *)a4 & 0xf));
        v4 = a1 + 2;
        if (v1 == 0) {
            a1 = v4;
        } else {
            *(uint8_t *)v4 = v1;
            a1 = a1 + 3;
        }
        a4 = a4 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint8_t *)(v1 == 0 ? (uint64_t)a1 : (uint64_t)a1 - 1) = 0;
    return 1;
}
