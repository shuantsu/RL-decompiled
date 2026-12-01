/* sub_1411edb30 @ 0x1411edb30
 * source (likely, from 1 reporter call): crypto\o_str.c
 * contains code of (likely; no name: none is this function's alone): CRYPTO_memdup (crypto\o_str.c)
 * 180 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411edb3b __chkstk
 *   0x1411edb6c sub_1411e16d0
 *   0x1411edb79 sub_1411f1920
 *   0x1411edb8f sub_1411f1a40
 *   0x1411edb9f sub_1411f1b40
 *   0x1411edbbf memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65c58 "CRYPTO_memdup"
 *   0x141f65c68 "crypto\\o_str.c"
 * interface:
 *   signature: i64@rax sub_1411edb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411edb30 sub_1411edb30 (180 bytes)
// likely: the result; parameter a3, a4; the types of 1 variable (heuristic)
void *sub_1411edb30(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    __chkstk();
    if (a1 == NULL || a2 > 0x7ffffffe) {
        return NULL;
    }
    v1 = (void *)sub_1411e16d0(a2);
    if (v1 != NULL) {
        memcpy(v1, a1, a2) /* likely */;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\o_str.c", (uint32_t)((uint64_t)v1 + 57), "CRYPTO_memdup");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0100, 0) /* likely */;
    return NULL;
}
