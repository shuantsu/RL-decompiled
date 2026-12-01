/* sub_141235450 @ 0x141235450
 * source (likely, from 1 reporter call): crypto\asn1\a_time.c:332
 * contains code of (likely; no name: none is this function's alone): ASN1_TIME_adj (crypto\asn1\a_time.c:332)
 * 183 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123545a __chkstk
 *   0x141235489 sub_141294af0
 *   0x141235496 sub_1411f1920
 *   0x1412354ae sub_1411f1a40
 *   0x1412354be sub_1411f1b40
 *   0x1412354d7 sub_141294b20
 *   0x1412354ec sub_141235830
 *   0x1412354f9 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f86c80 "ASN1_TIME_adj"
 *   0x141f86c90 "crypto\\asn1\\a_time.c"
 * interface:
 *   signature: i64@rax sub_141235450(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141235830_0; /* likely: accessed elsewhere (types.h) */

struct s_141235830_1; /* likely: accessed elsewhere (types.h) */

// 0x141235450 sub_141235450 (183 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141235450(struct s_141235830_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141235830_1 *v1;
    void *v2;
    uint64_t local_68;
    uint8_t local_60[40];

    __chkstk();
    local_68 = a2;
    v1 = (struct s_141235830_1 *)sub_141294af0(&local_68, local_60);
    if (v1 != NULL) {
        if (a3 != 0 || a4 != 0) {
            if ((uint32_t)sub_141294b20(v1, a3, a4) == 0) {
                return NULL;
            }
        }
        v2 = (void *)sub_141235830(a1, v1, 0xffffffff);
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_time.c", 332, "ASN1_TIME_adj");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 173, 0) /* likely */;
    return NULL;
}
