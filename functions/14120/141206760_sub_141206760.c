/* sub_141206760 @ 0x141206760
 * source (likely, from 1 reporter call): crypto\pem\pem_lib.c:62
 * contains code of (likely; no name: none is this function's alone): PEM_def_callback (crypto\pem\pem_lib.c:62, in 3 functions)
 * 253 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141206770 __chkstk
 *   0x1412067a5 memcpy (import)
 *   0x1412067bc sub_14125a6c0
 *   0x1412067e2 sub_14125a6e0
 *   0x1412067eb sub_1411f1920
 *   0x141206803 sub_1411f1a40
 *   0x141206812 sub_1411f1b40
 *   0x14120681f memset (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82cb8 "Enter PEM pass phrase:"
 *   0x141f82cd0 "PEM_def_callback"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 * interface:
 *   signature: i64@rax sub_141206760(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141206760 sub_141206760 (253 bytes)
// likely: the result (heuristic)
uint64_t sub_141206760(void *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v4;
    int32_t v2;

    __chkstk();
    if (a4 != NULL) {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a4 + v1) != 0);
        v2 = (int32_t)v1 > a2 ? (uint32_t)a2 : (uint32_t)v1;
        memcpy(a1, a4, (int64_t)v2) /* likely */;
        return (uint32_t)v2;
    }
    v3 = sub_14125a6c0();
    if ((uint32_t)sub_14125a6e0(a1, (uint32_t)-(int32_t)(a3 != 0) & 4, (uint32_t)a2, v3 != 0 ? v3 : (uint64_t)"Enter PEM pass phrase:", a3) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 62, "PEM_def_callback");
        sub_1411f1b40(9, 109, 0) /* likely */;
        memset(a1, 0, (uint32_t)a2) /* likely */;
        return 0xffffffffffffffff;
    }
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(a1 + v4) != 0);
    return (uint32_t)v4;
}
