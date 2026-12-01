/* sub_141234aa0 @ 0x141234aa0
 * source (likely, from 1 reporter call): crypto\engine\eng_lib.c:197
 * contains code of (likely; no name: none is this function's alone): ENGINE_set_id (crypto\engine\eng_lib.c:197)
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234aa5 __chkstk
 *   0x141234ab2 sub_1411f1920
 *   0x141234aca sub_1411f1a40
 *   0x141234adb sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f86a20 "crypto\\engine\\eng_lib.c"
 *   0x141f86a60 "ENGINE_set_id"
 * interface:
 *   signature: i32@rax sub_141234aa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141234aa0 sub_141234aa0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_141234aa0(void *a1, uint64_t a2)
{
    __chkstk();
    if (a2 != 0) {
        *(uint64_u *)a1 = a2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_lib.c", 197, "ENGINE_set_id");
    sub_1411f1b40(38, 0xc0102, 0) /* likely */;
    return 0;
}
