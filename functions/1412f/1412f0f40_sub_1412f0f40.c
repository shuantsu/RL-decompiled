/* sub_1412f0f40 @ 0x1412f0f40
 * source (likely, from 1 reporter call): crypto\asn1\p5_pbe.c
 * contains code of (likely; no name: none is this function's alone): PKCS5_pbe_set_ex (crypto\asn1\p5_pbe.c)
 * 181 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f0f5b __chkstk
 *   0x1412f0f6e sub_141237ba0
 *   0x1412f0f7b sub_1411f1920
 *   0x1412f0f91 sub_1411f1a40
 *   0x1412f0fa1 sub_1411f1b40
 *   0x1412f0fc2 sub_1412f0d50
 *   0x1412f0fd3 sub_141237b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fd35a8 "crypto\\asn1\\p5_pbe.c"
 *   0x141fd35c0 "PKCS5_pbe_set_ex"
 * interface:
 *   signature: i64@rax sub_1412f0f40(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0f40 sub_1412f0f40 (181 bytes)
// likely: the result (heuristic)
void *sub_1412f0f40(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_141237bc0_0 *v2;

    v1 = a5;
    __chkstk();
    v2 = (struct s_141237bc0_0 *)sub_141237ba0();
    if (v2 != NULL) {
        if ((uint32_t)sub_1412f0d50(v2, a1, a2, a3, a4, v1) != 0) {
            return (void *)v2;
        }
        sub_141237b40(v2);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\p5_pbe.c", (uint32_t)((uint64_t)v2 + 97), "PKCS5_pbe_set_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 13), 0xc0100, 0) /* likely */;
    }
    return NULL;
}
