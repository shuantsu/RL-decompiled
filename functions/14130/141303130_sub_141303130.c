/* sub_141303130 @ 0x141303130
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_wrp.c:228
 * contains code of (likely; no name: none is this function's alone): aes_wrap_cipher (providers\implementations\ciphers\cipher_aes_wrp.c:228)
 * 174 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141303145 __chkstk
 *   0x141303159 sub_14028edf0
 *   0x14130317a sub_1411f1920
 *   0x141303192 sub_1411f1a40
 *   0x1413031a1 sub_1411f1b40
 *   0x1413031c8 aes_wrap_cipher_internal
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5ab8 "aes_wrap_cipher"
 *   0x141fe3950 "providers\\implementations\\ciphers\\cipher_aes_wrp.c"
 * interface:
 *   signature: i32@rax sub_141303130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413038d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413038d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141303130 sub_141303130 (174 bytes)
// likely: the result (heuristic)
int32_t sub_141303130(struct s_1413038d0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (v2 == 0) {
        *(uint64_u *)a3 = v2;
        return v2 + 1;
    }
    if (a4 >= v2) {
        v3 = (uint32_t)aes_wrap_cipher_internal(a1, a2, v1, v2);
        if (v3 != 0) {
            *(uint64_u *)a3 = v3;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_wrp.c", 228, "aes_wrap_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
    }
    return 0;
}
