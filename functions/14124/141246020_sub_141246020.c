/* sub_141246020 @ 0x141246020
 * source (likely, from 1 reporter call): crypto\x509\x509name.c:249
 * contains code of (likely; no name: none is this function's alone): X509_NAME_ENTRY_create_by_txt (crypto\x509\x509name.c:249)
 * 223 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124603b __chkstk
 *   0x141246054 OBJ_txt2obj
 *   0x141246061 sub_1411f1920
 *   0x141246079 sub_1411f1a40
 *   0x14124608e sub_1411f1b40
 *   0x1412460aa sub_141245d30
 *   0x1412460b5 sub_141236b60
 *   0x1412460d3 sub_141245ec0
 *   0x1412460dd sub_1411ff170
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b100 "name=%s"
 *   0x141f89ad8 "crypto\\x509\\x509name.c"
 *   0x141f89af0 "X509_NAME_ENTRY_create_by_txt"
 * interface:
 *   signature: i32@rax sub_141246020(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141245ec0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141245ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x141246020 sub_141246020 (223 bytes)
// likely: the result (heuristic)
int32_t sub_141246020(struct s_141245ec0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v7;
    struct s_141236b60_0 *v4;
    uint64_t v5, v6;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    __chkstk();
    v4 = (struct s_141236b60_0 *)OBJ_txt2obj(a2, 0);
    if (v4 != NULL) {
        v5 = sub_141245d30(0, v4, a3, a4, v3);
        sub_141236b60(v4);
        if (v5 != 0) {
            v6 = sub_141245ec0(a1, v5, v1, v2);
            sub_1411ff170(v5);
            v7 = v6;
        } else {
            v7 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509name.c", 249, "X509_NAME_ENTRY_create_by_txt");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 11), (uint32_t)((uint64_t)v4 + 119), "name=%s", a2) /* likely */;
        v7 = 0;
    }
    return v7;
}
