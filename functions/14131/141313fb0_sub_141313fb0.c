/* sub_141313fb0 @ 0x141313fb0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\krb5kdf.c:67
 * contains code of (likely; no name: none is this function's alone): krb5kdf_new (providers\implementations\kdfs\krb5kdf.c:67)
 * 117 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141313fb7 __chkstk
 *   0x141313fc2 sub_14028edf0
 *   0x141313fdc sub_1411e1a00
 *   0x141313fe6 sub_1411f1920
 *   0x141313ffe sub_1411f1a40
 *   0x14131400f sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141febf50 "providers\\implementations\\kdfs\\krb5kdf.c"
 *   0x141febf80 "krb5kdf_new"
 * interface:
 *   signature: i64@rax sub_141313fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141313fb0 sub_141313fb0 (117 bytes)
// likely: the result (heuristic)
void *sub_141313fb0(uint64_t a1)
{
    void *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (void *)sub_1411e1a00(64);
        if (v1 != NULL) {
            *(uint64_u *)v1 = a1;
            return v1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 67, "krb5kdf_new");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    }
    return NULL;
}
