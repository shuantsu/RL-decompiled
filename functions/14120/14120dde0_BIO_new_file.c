/* BIO_new_file @ 0x14120dde0
 * name: BIO_new_file (string, likely)
 * source (likely, from 2 reporter calls): crypto\bio\bss_file.c
 * name from strings (likely, unique): "BIO_new_file" in crypto\bio\bss_file.c
 * 312 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120ddf5 __chkstk
 *   0x14120de03 sub_141264460
 *   0x14120de16 strchr (import)
 *   0x14120de2f sub_1411f1920
 *   0x14120de45 sub_1411f1a40
 *   0x14120de4a GetLastError (import)
 *   0x14120de64 sub_1411f1b40
 *   0x14120de69 _errno (import)
 *   0x14120de74 _errno (import)
 *   0x14120de93 sub_1411f1920
 *   0x14120dea8 sub_1411f1a40
 *   0x14120deb6 sub_1411f1b40
 *   0x14120dec6 BIO_new_ex
 *   0x14120ded6 fclose (import)
 *   0x14120dee8 sub_1411e2540
 *   0x14120defb sub_1411e2570
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f83300 "BIO_new_file"
 *   0x141f83310 "crypto\\bio\\bss_file.c"
 *   0x141f83328 "calling fopen(%s, %s)"
 * globals:
 *   0x141f83290 g_141f83290 arg
 * interface:
 *   signature: i64@rax BIO_new_file(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, rdi, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2540_0; /* likely: accessed elsewhere (types.h) */

// 0x14120dde0 BIO_new_file (312 bytes)
// likely: the result (heuristic)
void *BIO_new_file(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1411e2540_0 *v3;

    __chkstk();
    v1 = sub_141264460(a1, a2);
    v2 = strchr(a2, 98) /* likely */ == 0 ? (uint32_t)17 : 1;
    if (v1 != 0) {
        v3 = (struct s_1411e2540_0 *)BIO_new_ex(&g_141f83290);
        if (v3 != NULL) {
            sub_1411e2540(v3, 0x8000);
            sub_1411e2570(v3, 106, v2, v1) /* likely */;
        } else {
            fclose(v1) /* likely */;
            v3 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", (uint32_t)(v1 + 67), "BIO_new_file");
        sub_1411f1b40((uint32_t)(v1 + 2), (uint32_t)GetLastError() /* likely */, "calling fopen(%s, %s)", a1, a2) /* likely */;
        if (*(uint32_u *)_errno() /* likely */ == 2) {
            v4 = 75;
            v5 = 128;
        } else if (*(uint32_u *)_errno() /* likely */ == 6) {
            v4 = 75;
            v5 = 128;
        } else {
            v4 = 77;
            v5 = 0x80002;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_file.c", v4, "BIO_new_file");
        sub_1411f1b40(32, v5, 0) /* likely */;
        v3 = NULL;
    }
    return (void *)v3;
}
