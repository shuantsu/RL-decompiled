/* check_padding_md @ 0x14126bfd0
 * name: check_padding_md (string, likely)
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_pmeth.c:387-419
 * name from strings (likely, unique): "check_padding_md" in crypto\rsa\rsa_pmeth.c:387-419
 * 290 bytes, 14 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126bfd7 __chkstk
 *   0x14126bfea sub_14119d490
 *   0x14126bff6 sub_1411f1920
 *   0x14126c00e sub_1411f1a40
 *   0x14126c01e sub_1411f1b40
 *   0x14126c030 sub_1412c2720
 *   0x14126c03e sub_1411f1920
 *   0x14126c056 sub_1411f1a40
 *   0x14126c066 sub_1411f1b40
 *   0x14126c0b1 sub_1411f1920
 *   0x14126c0c9 sub_1411f1a40
 *   0x14126c0da sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f952e0 "crypto\\rsa\\rsa_pmeth.c"
 *   0x141f95340 "check_padding_md"
 * interface:
 *   signature: i32@rax check_padding_md(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14126bfd0 check_padding_md (290 bytes)
// likely: the result (heuristic)
int32_t check_padding_md(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    v1 = sub_14119d490(a1);
    if (a2 == 3) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 387, "check_padding_md");
        sub_1411f1b40(a2 + 1, 141, 0) /* likely */;
        return 0;
    }
    if (a2 != 5) {
        v2 = (uint32_t)v1 - 64;
        if (v2 <= 53) {
            if (((uint64_t)0x24000080000001 >> ((uint64_t)v2 & 0x3f)) & 1) {
                return 1;
            }
        }
        if ((uint32_t)v1 - 3 >= 2 && (uint32_t)v1 != 257 && (uint32_t)v1 - 672 >= 4 && (uint32_t)v1 - 1094 >= 6) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 419, "check_padding_md");
            sub_1411f1b40(4, 157, 0) /* likely */;
            return 0;
        }
    } else if ((uint32_t)sub_1412c2720((uint32_t)v1) == -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_pmeth.c", 393, "check_padding_md");
        sub_1411f1b40(a2 - 1, 142, 0) /* likely */;
        return 0;
    }
    return 1;
}
