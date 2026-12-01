/* PEM_do_header @ 0x141206860
 * name: PEM_do_header (string, likely)
 * source (likely, from 3 reporter calls): crypto\pem\pem_lib.c:62-467
 * name from strings (likely, unique-among): "PEM_do_header" in crypto\pem\pem_lib.c:440-467
 * also contains code of (likely, inlined): PEM_def_callback (crypto\pem\pem_lib.c:62, in 3 functions)
 * 738 bytes, 27 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120686b __chkstk
 *   0x141206901 memcpy (import)
 *   0x14120690b sub_14125a6c0
 *   0x141206934 sub_14125a6e0
 *   0x14120693d sub_1411f1920
 *   0x141206955 sub_1411f1a40
 *   0x141206964 sub_1411f1b40
 *   0x141206976 memset (import)
 *   0x1412069ad (indirect)
 *   0x1412069b6 sub_1411f1920
 *   0x1412069ce sub_1411f1a40
 *   0x1412069dd sub_1411f1b40
 *   0x1412069f5 sub_14125b020
 *   0x141206a26 sub_14125a420
 *   0x141206a33 sub_1411f53d0
 *   0x141206a57 sub_1411f5f70
 *   0x141206a78 EVP_DecryptUpdate
 *   0x141206a97 EVP_DecryptFinal_ex
 *   0x141206aab sub_1411f1920
 *   0x141206ac3 sub_1411f1a40
 *   0x141206ad2 sub_1411f1b40
 *   0x141206ada sub_1411f5350
 *   0x141206aea sub_14000b700
 *   0x141206af9 sub_14000b700
 *   0x141206b2f __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f82cb8 "Enter PEM pass phrase:"
 *   0x141f82cd0 "PEM_def_callback"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82e58 "PEM_do_header"
 * interface:
 *   signature: i32@rax PEM_do_header(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141206860 PEM_do_header (738 bytes)
// likely: the result (heuristic)
int32_t PEM_do_header(void *a1, void *a2, void *a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v8, *v9;
    int32_t v7, v14;
    struct s_1411f54b0_0 *v10;
    uint32_t v11, v12, v13, v15;
    uint32_t local_498;
    uint8_t local_488[64];
    uint8_t local_448[1024];

    __chkstk();
    v1 = *(uint64_u *)a1;
    v2 = (void *)a5;
    local_498 = *(uint32_u *)a3;
    if (v1 != 0) {
        if (a4 != NULL) {
            v3 = (uint32_t)a4(local_448, 1024, 0, v2) /* likely */;
            v4 = 1024;
        } else if (v2 == NULL) {
            v5 = sub_14125a6c0();
            if ((uint32_t)sub_14125a6e0(local_448, 0, 1024, v5 != 0 ? v5 : (uint64_t)"Enter PEM pass phrase:", 0) != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pem_lib.c", 62, "PEM_def_callback");
                sub_1411f1b40(9, 109, 0) /* likely */;
                memset(local_448, 0, 1024) /* likely */;
                goto L_b14;
            }
            v3 = 0xffffffffffffffff;
            do {
                v3 = v3 + 1;
            } while (*(uint8_t *)(local_448 + v3) != 0);
            v4 = 1024;
        } else {
            v6 = 0xffffffffffffffff;
            do {
                v6 = v6 + 1;
            } while (*(uint8_t *)(v2 + v6) != 0);
            v7 = (int32_t)v6 > 1024 ? 1024 : (uint32_t)v6;
            memcpy(local_448, v2, (int64_t)v7) /* likely */;
            v3 = (uint32_t)v7;
            v4 = 1024;
        }
        if ((int32_t)v3 > -1) {
            v8 = a1 + 8;
            v9 = (void *)sub_14125b020();
            if ((uint32_t)sub_14125a420(*(uint64_u *)a1, v9, v8, local_448, (uint32_t)v3, 1, local_488, 0) == 0) {
                return 0;
            }
            v10 = (struct s_1411f54b0_0 *)sub_1411f53d0();
            if (v10 == NULL) {
                return 0;
            }
            v11 = (uint32_t)sub_1411f5f70(v10, *(uint64_u *)a1, 0, local_488, v8);
            if (v11 == 0) {
                v12 = v11;
            } else {
                v13 = (uint32_t)EVP_DecryptUpdate(v10, a2, &local_498, a2, local_498);
                if (v13 == 0) {
                    v12 = v13;
                } else {
                    v14 = local_498;
                    *(uint32_u *)a3 = v14;
                    v15 = (uint32_t)EVP_DecryptFinal_ex(v10, a2 + v14, &local_498);
                    if (v15 != 0) {
                        *(uint32_u *)a3 = *(uint32_u *)a3 + local_498;
                        v12 = v15;
                        goto L_b22;
                    }
                    v12 = v15;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pem_lib.c", 467, "PEM_do_header");
            sub_1411f1b40(9, 101, 0) /* likely */;
        L_b22:
            sub_1411f5350(v10);
            sub_14000b700(local_448, v4);
            sub_14000b700(local_488, 64);
            return v12;
        }
    L_b14:
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 440, "PEM_do_header");
        sub_1411f1b40(9, 104, 0) /* likely */;
        return 0;
    }
    return 1;
}
