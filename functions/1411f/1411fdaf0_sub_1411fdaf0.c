/* sub_1411fdaf0 @ 0x1411fdaf0
 * source (likely, from 1 reporter call): crypto\x509\by_file.c
 * contains code of (likely; no name: none is this function's alone): by_file_ctrl_ex (crypto\x509\by_file.c, in 2 functions)
 * 275 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fdafb __chkstk
 *   0x1411fdb21 sub_141256500
 *   0x1411fdb29 sub_1412561a0
 *   0x1411fdb42 sub_1412564f0
 *   0x1411fdb62 X509_load_cert_crl_file_ex
 *   0x1411fdb74 sub_1411f1920
 *   0x1411fdb8a sub_1411f1a40
 *   0x1411fdb98 sub_1411f1b40
 *   0x1411fdbc5 X509_load_cert_crl_file_ex
 *   0x1411fdbec X509_load_cert_file_ex
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81668 "by_file_ctrl_ex"
 *   0x141f81678 "crypto\\x509\\by_file.c"
 * interface:
 *   signature: i32@rax sub_1411fdaf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411fd200_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1411fdc20_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fdaf0 sub_1411fdaf0 (275 bytes)
// likely: the result (heuristic)
int32_t sub_1411fdaf0(struct s_1411fdc20_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6;
    bool v4, v7;
    uint32_t v5;
    uint64_t local_18;

    v1 = a6;
    v2 = a7;
    __chkstk();
    v3 = a4;
    if (a2 != 1) {
        return 0;
    }
    if (a4 != 3) {
        if (a4 == 1) {
            v4 = (uint32_t)X509_load_cert_crl_file_ex(a1, a3, a4, v1, v2) != 0;
            return v4;
        }
        v5 = (uint32_t)X509_load_cert_file_ex(a1, a3, a4, v1, v2) != 0;
    } else {
        v6 = sub_1412561a0(sub_141256500()) /* likely */;
        if (v6 == 0) {
            v6 = sub_1412564f0();
            local_18 = v2;
        } else {
            local_18 = v2;
        }
        v7 = (uint32_t)X509_load_cert_crl_file_ex(a1, v6, 1, v1, local_18) != 0;
        if (!v7) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\by_file.c", (uint64_t)v7 + 68, "by_file_ctrl_ex");
            sub_1411f1b40((uint64_t)v7 + 11, (uint64_t)v7 + 104, 0) /* likely */;
            return v7;
        }
        v5 = v7;
    }
    return v5;
}
