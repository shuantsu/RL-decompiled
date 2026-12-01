/* ossl_gcm_stream_update @ 0x141340eb0
 * name: ossl_gcm_stream_update (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\ciphercommon_gcm.c:307-312
 * name from strings (likely, unique): "ossl_gcm_stream_update" in providers\implementations\ciphers\ciphercommon_gcm.c:307-312
 * 162 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141340eb5 __chkstk
 *   0x141340ed9 sub_1411f1920
 *   0x141340ef1 sub_1411f1a40
 *   0x141340f00 sub_1411f1b40
 *   0x141340f16 sub_14133fff0
 *   0x141340f1f sub_1411f1920
 *   0x141340f37 sub_1411f1a40
 *   0x141340f46 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ffd3e0 "providers\\implementations\\ciphers\\ciphercommon_gcm.c"
 *   0x141ffd448 "ossl_gcm_stream_update"
 * interface:
 *   signature: i32@rax ossl_gcm_stream_update(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133fff0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14133fff0_0; /* likely: accessed elsewhere (types.h) */

// 0x141340eb0 ossl_gcm_stream_update (162 bytes)
// likely: the result (heuristic)
int32_t ossl_gcm_stream_update(struct s_14133fff0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if (v2 != 0) {
        if (a4 < v2) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 307, "ossl_gcm_stream_update");
            sub_1411f1b40(57, 106, 0) /* likely */;
            return 0;
        }
        if ((int32_t)sub_14133fff0(a1, a2, a3, v1, v2) <= 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\ciphers\\ciphercommon_gcm.c", 312, "ossl_gcm_stream_update");
            sub_1411f1b40(57, 102, 0) /* likely */;
            return 0;
        }
    } else {
        *(uint64_u *)a3 = v2;
    }
    return 1;
}
