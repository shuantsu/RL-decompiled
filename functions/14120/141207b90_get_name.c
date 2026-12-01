/* get_name @ 0x141207b90
 * name: get_name (string, likely)
 * source (likely, from 9 reporter calls): crypto\pem\pem_lib.c:224-779
 * name from strings (likely, unique): "get_name" in crypto\pem\pem_lib.c:755-779
 * 517 bytes, 23 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141207ba8 __chkstk
 *   0x141207bd9 sub_1411ee6f0
 *   0x141207be6 sub_1411e16d0
 *   0x141207bf3 sub_1411f1920
 *   0x141207c0b sub_1411f1a40
 *   0x141207c1b sub_1411f1b40
 *   0x141207c3c BIO_gets
 *   0x141207c58 sub_1412081a0
 *   0x141207c73 strncmp (import)
 *   0x141207c94 strncmp (import)
 *   0x141207cc2 sub_1411ee6f0
 *   0x141207ccf sub_1411e16d0
 *   0x141207cdd sub_1411f1920
 *   0x141207cf5 sub_1411f1a40
 *   0x141207d0b memcpy (import)
 *   0x141207d17 sub_1411f1920
 *   0x141207d2f sub_1411f1a40
 *   0x141207d40 sub_1411f1b40
 *   0x141207d62 sub_1411ee570
 *   0x141207d76 sub_1411e1720
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82c90 "-----BEGIN "
 *   0x141f82cac "-----\n"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82ed8 "get_name"
 * interface:
 *   signature: i32@rax get_name(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x141207b90 get_name (517 bytes)
// likely: the result (heuristic)
int32_t get_name(struct s_1411e2940_0 *a1, void *a2, uint32_t a3)
{
    bool v1;
    struct s_1411eec60_0 *v2;
    uint32_t v3, v10, v11;
    uint64_t v4, v5, v7, v8;
    int32_t v6;
    struct s_1411eefd0_16 *v9;

    __chkstk();
    v1 = (a3 & 1) == 0;
    if (v1) {
        v2 = (struct s_1411eec60_0 *)sub_1411e16d0(256);
    } else {
        v2 = (struct s_1411eec60_0 *)sub_1411ee6f0(256, "crypto\\pem\\pem_lib.c") /* likely */;
    }
    if (v2 != NULL) {
        v3 = 1;
        for (;;) {
            v4 = BIO_gets(a1, v2, 255);
            if ((int32_t)v4 < 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pem_lib.c", 763, "get_name");
                v5 = 108;
            } else {
                v6 = (uint32_t)sub_1412081a0(v2, (uint32_t)v4, (uint8_t)(a3 & 0xfffffffb), v3);
                v7 = strncmp(v2, "-----BEGIN ", 11) /* likely */;
                if ((uint32_t)v7 != 0 || v6 < 6) {
                    v3 = 0;
                    continue;
                }
                if ((uint32_t)strncmp((void *)v2 + ((int64_t)v6 - 6), "-----\n", (uint32_t)(v7 + 6)) /* likely */ != 0) {
                    v3 = 0;
                    continue;
                }
                v8 = v6 - 16;
                *(uint8_t *)((void *)v2 + (v6 - 6)) = 0;
                if (v1) {
                    v9 = (struct s_1411eefd0_16 *)sub_1411e16d0(v8);
                } else {
                    v9 = (struct s_1411eefd0_16 *)sub_1411ee6f0(v8, "crypto\\pem\\pem_lib.c") /* likely */;
                }
                *(ptr_u *)a2 = v9;
                if (v9 != NULL) {
                    memcpy(v9, (void *)v2 + 11, v8) /* likely */;
                    v10 = 1;
                    break;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pem_lib.c", 779, "get_name");
                v5 = 0xc0100;
            }
            sub_1411f1b40(9, v5, 0) /* likely */;
            v10 = 0;
            break;
        }
        if (v1) {
            sub_1411e1720();
        } else {
            sub_1411ee570(v2, 256, "crypto\\pem\\pem_lib.c", 224) /* likely */;
        }
        v11 = v10;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 755, "get_name");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 9), 0xc0100, 0) /* likely */;
        v11 = 0;
    }
    return v11;
}
