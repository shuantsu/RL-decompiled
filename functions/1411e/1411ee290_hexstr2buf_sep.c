/* hexstr2buf_sep @ 0x1411ee290
 * name: hexstr2buf_sep (string, likely)
 * source (likely, from 3 reporter calls): crypto\o_str.c:151-163
 * name from strings (likely, unique): "hexstr2buf_sep" in crypto\o_str.c:151-163
 * 367 bytes, 19 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ee2b2 __chkstk
 *   0x1411ee2ff sub_1411ede40
 *   0x1411ee30b sub_1411ede40
 *   0x1411ee36c sub_1411f1920
 *   0x1411ee384 sub_1411f1a40
 *   0x1411ee393 sub_1411f1b40
 *   0x1411ee39c sub_1411f1920
 *   0x1411ee3b4 sub_1411f1a40
 *   0x1411ee3c3 sub_1411f1b40
 *   0x1411ee3cc sub_1411f1920
 *   0x1411ee3e4 sub_1411f1a40
 *   0x1411ee3f3 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65c68 "crypto\\o_str.c"
 *   0x141f65c78 "hexstr2buf_sep"
 * interface:
 *   signature: i32@rax hexstr2buf_sep(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ee290 hexstr2buf_sep (367 bytes)
// likely: the result (heuristic)
int32_t hexstr2buf_sep(void *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    int8_t v1;
    uint8_t v2, v3, v6, v9;
    uint64_t v4, v7, v8;
    void *v5;

    v1 = a5;
    __chkstk();
    v2 = *(uint8_t *)a4;
    v3 = v2;
    v4 = 0;
    while (v3 != 0) {
        v5 = a4 + 1;
        if (v3 == (uint32_t)v1 && v1 != 0) {
            a4 = v5;
            goto continue_b10;
        }
        v6 = *(uint8_t *)v5;
        a4 = a4 + 2;
        if (v6 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\o_str.c", 151, "hexstr2buf_sep");
            sub_1411f1b40(15, 103, 0) /* likely */;
            return 0;
        }
        v7 = sub_1411ede40(v6);
        v8 = sub_1411ede40(v3);
        if ((int32_t)v7 < 0 || (int32_t)v8 < 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\o_str.c", 157, "hexstr2buf_sep");
            sub_1411f1b40(15, 102, 0) /* likely */;
            return 0;
        }
        v4 = v4 + 1;
        if (a1 == NULL) goto continue_b10;
        if (v4 > a2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\o_str.c", 163, "hexstr2buf_sep");
            sub_1411f1b40(15, 116, 0) /* likely */;
            return 0;
        }
        *(uint8_t *)a1 = ((uint8_t)v8 << 4) | (uint8_t)v7;
        a1 = a1 + 1;
    continue_b10:
        v9 = *(uint8_t *)a4;
        v3 = v9;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v4;
    }
    return 1;
}
