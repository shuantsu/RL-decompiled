/* sub_141207e30 @ 0x141207e30
 * source (likely, from 12 reporter calls): crypto\pem\pem_lib.c:224-226
 * 724 bytes, 29 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141207e42 __chkstk
 *   0x141207ed7 sub_1411ee570
 *   0x141207eee sub_1411ee570
 *   0x141207f06 sub_1411ee570
 *   0x141207f1a sub_1411e1720
 *   0x141207f2f sub_1411e1720
 *   0x141207f44 sub_1411e1720
 *   0x141207f6c PEM_read_bio_ex
 *   0x141207f84 sub_141207530
 *   0x141207fae sub_141206b50
 *   0x141207fd8 PEM_do_header
 *   0x141208029 sub_1411ee570
 *   0x141208044 sub_1411ee570
 *   0x141208058 sub_1411e1720
 *   0x14120806d sub_1411e1720
 *   0x14120808e sub_1411ee570
 *   0x1412080a5 sub_1411e1720
 *   0x1412080af sub_1411e8c20
 *   0x1412080d9 sub_1411e8610
 *   0x1412080eb __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82e30 "Expecting: "
 * interface:
 *   signature: i32@rax sub_141207e30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2940_0; /* likely: accessed elsewhere (types.h) */

// 0x141207e30 sub_141207e30 (724 bytes)
// likely: the result (heuristic)
int32_t sub_141207e30(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v11, v13, v14;
    struct s_1411eec60_0 *v2;
    int32_t v3, v7, v12;
    struct s_1411eec60_0 *v4;
    struct s_1411eec60_0 *v5;
    bool v6;
    struct s_1411eec60_0 *v8;
    uint64_t v9;
    struct s_1411eec60_0 *v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[24];

    __chkstk();
    v1 = a8;
    local_98 = a5;
    local_88 = a6;
    local_90 = a7;
    local_78 = a2;
    local_80 = a1;
    local_a0 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_b8 = 0;
    local_b4 = 0;
    v2 = NULL;
    v3 = 0;
    v4 = NULL;
    v5 = NULL;
    for (;;) {
        v6 = (v1 & 1) == 0;
        if (v6) {
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
        } else {
            sub_1411ee570(v2, 0, "crypto\\pem\\pem_lib.c", 224) /* likely */;
            sub_1411ee570(v4, 0, "crypto\\pem\\pem_lib.c", 224) /* likely */;
            sub_1411ee570(v5, (int64_t)v3, "crypto\\pem\\pem_lib.c", 224) /* likely */;
        }
        if ((uint32_t)PEM_read_bio_ex(local_98, &local_a0, &local_b0, &local_a8, &local_b8, v1) == 0) {
            v7 = (uint32_t)sub_1411e8c20();
            if (((v7 < 0 ? (uint32_t)0x7fffffff : 0x7fffff) & v7) == 108) {
                sub_1411e8610(2, "Expecting: ", a4) /* likely */;
            }
            return 0;
        }
        v2 = (struct s_1411eec60_0 *)local_a0;
        if ((uint32_t)sub_141207530(v2, a4) == 0) goto continue_141207f8d;
        v8 = (struct s_1411eec60_0 *)local_b0;
        v9 = sub_141206b50(v8, local_70);
        v10 = (struct s_1411eec60_0 *)local_a8;
        if ((uint32_t)v9 == 0) {
            v11 = local_b4;
            v12 = local_b8;
        } else if ((uint32_t)PEM_do_header(local_70, v10, &local_b8, local_88, local_90) == 0) {
            v11 = local_b4;
            v12 = local_b8;
        } else {
            v13 = local_b8;
            *(ptr_u *)local_80 = v10;
            *(uint32_u *)local_78 = v13;
            if (a3 != NULL) {
                *(ptr_u *)a3 = v2;
            }
            if (a3 != NULL) {
                v11 = 1;
                v12 = v13;
                goto L_b16;
            }
            v11 = 1;
            v12 = v13;
        }
        if (v6) {
            sub_1411e1720();
            sub_1411e1720();
            goto L_b20;
        }
        sub_1411ee570(v2, 0, "crypto\\pem\\pem_lib.c", 224) /* likely */;
    L_b16:
        if (v6) {
            sub_1411e1720();
        } else {
            sub_1411ee570(v8, 0, "crypto\\pem\\pem_lib.c", 224) /* likely */;
        }
    L_b20:
        if (v11 == 0) {
            if (!v6) {
                sub_1411ee570(v10, (int64_t)v12, "crypto\\pem\\pem_lib.c", 224) /* likely */;
                v14 = v11;
                break;
            }
            sub_1411e1720();
        }
        return v11;
    continue_141207f8d:
        v3 = local_b8;
        v4 = (struct s_1411eec60_0 *)local_b0;
        v5 = (struct s_1411eec60_0 *)local_a8;
    }
    return v14;
}
