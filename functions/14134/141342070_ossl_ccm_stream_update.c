/* ossl_ccm_stream_update @ 0x141342070
 * name: ossl_ccm_stream_update (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon_ccm.c:273-278
 * name from strings (likely, unique): "ossl_ccm_stream_update" in providers\implementations\ciphers\ciphercommon_ccm.c:273-278
 * 154 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141342075 __chkstk
 *   0x141342087 sub_1411f1920
 *   0x14134209f sub_1411f1a40
 *   0x1413420ae sub_1411f1b40
 *   0x1413420c4 sub_141341340
 *   0x1413420cd sub_1411f1920
 *   0x1413420e5 sub_1411f1a40
 *   0x1413420f4 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ffd4f8 "providers\\implementations\\ciphers\\ciphercommon_ccm.c"
 *   0x141ffd558 "ossl_ccm_stream_update"
 * interface:
 *   signature: i32@rax ossl_ccm_stream_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141341340_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141341340_0; /* likely: accessed elsewhere (types.h) */

// 0x141342070 ossl_ccm_stream_update (154 bytes)
// likely: the result (heuristic)
int32_t ossl_ccm_stream_update(struct s_141341340_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if (a4 < v2) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 273, "ossl_ccm_stream_update");
        sub_1411f1b40(57, 106, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)sub_141341340(a1, a2, a3, v1, v2) != 0) {
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_ccm.c", 278, "ossl_ccm_stream_update");
    sub_1411f1b40(57, 102, 0) /* likely */;
    return 0;
}
