/* sub_14133fc50 @ 0x14133fc50
 * source (likely, from 1 reporter call): providers\implementations\ciphers\ciphercommon_block.c:87
 * contains code of (likely; no name: none is this function's alone): ossl_cipher_trailingdata (providers\implementations\ciphers\ciphercommon_block.c:87)
 * 152 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fc5b __chkstk
 *   0x14133fc85 sub_1411f1920
 *   0x14133fc9d sub_1411f1a40
 *   0x14133fcae sub_1411f1b40
 *   0x14133fcc6 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffd330 "ossl_cipher_trailingdata"
 *   0x141ffd350 "providers\\implementations\\ciphers\\ciphercommon_block.c"
 * interface:
 *   signature: i32@rax sub_14133fc50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133fc50 sub_14133fc50 (152 bytes)
// likely: the result (heuristic)
int32_t sub_14133fc50(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a5;
    __chkstk();
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = *(uint64_u *)a2;
        if (v3 + v2 > a3) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_block.c", 87, "ossl_cipher_trailingdata");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
            return 0;
        }
        memcpy(a1 + v3, *(uint64_u *)a4, v2) /* likely */;
        *(uint64_u *)a2 = *(uint64_u *)a2 + *(uint64_u *)v1;
        *(uint64_u *)v1 = 0;
    }
    return 1;
}
