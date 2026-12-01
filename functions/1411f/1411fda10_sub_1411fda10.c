/* sub_1411fda10 @ 0x1411fda10
 * source (likely, from 1 reporter call): crypto\x509\by_file.c
 * contains code of (likely; no name: none is this function's alone): by_file_ctrl_ex (crypto\x509\by_file.c, in 2 functions)
 * 223 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fda1b __chkstk
 *   0x1411fda3d sub_141256500
 *   0x1411fda45 sub_1412561a0
 *   0x1411fda4f sub_1412564f0
 *   0x1411fda66 X509_load_cert_crl_file_ex
 *   0x1411fda74 sub_1411f1920
 *   0x1411fda8a sub_1411f1a40
 *   0x1411fda98 sub_1411f1b40
 *   0x1411fdabe X509_load_cert_crl_file_ex
 *   0x1411fdad8 X509_load_cert_file_ex
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81668 "by_file_ctrl_ex"
 *   0x141f81678 "crypto\\x509\\by_file.c"
 * interface:
 *   signature: i32@rax sub_1411fda10(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411fdc20_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fda10 sub_1411fda10 (223 bytes)
// likely: the result (heuristic)
int32_t sub_1411fda10(struct s_1411fdc20_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v4;
    bool v2, v5;
    uint32_t v3;

    __chkstk();
    v1 = a4;
    if (a2 != 1) {
        return 0;
    }
    if (a4 != 3) {
        if (a4 == 1) {
            v2 = (uint32_t)X509_load_cert_crl_file_ex(a1, a3, a4, 0, 0) != 0;
            return v2;
        }
        v3 = (uint32_t)X509_load_cert_file_ex(a1, a3, a4, 0, 0) != 0;
    } else {
        v4 = sub_1412561a0(sub_141256500()) /* likely */;
        if (v4 == 0) {
            v4 = sub_1412564f0();
        }
        v5 = (uint32_t)X509_load_cert_crl_file_ex(a1, v4, 1, 0, 0) != 0;
        if (!v5) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_file.c", (uint64_t)v5 + 68, "by_file_ctrl_ex");
            sub_1411f1b40((uint64_t)v5 + 11, (uint64_t)v5 + 104, 0) /* likely */;
            return v5;
        }
        v3 = v5;
    }
    return v3;
}
