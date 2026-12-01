/* sub_14120c2c0 @ 0x14120c2c0
 * source (likely, from 1 reporter call): crypto\conf\conf_mod.c:581
 * contains code of (likely; no name: none is this function's alone): CONF_parse_list (crypto\conf\conf_mod.c:581)
 * 330 bytes, 25 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120c2cf __chkstk
 *   0x14120c2e8 sub_1411f1920
 *   0x14120c300 sub_1411f1a40
 *   0x14120c30e sub_1411f1b40
 *   0x14120c346 isspace (import)
 *   0x14120c361 strchr (import)
 *   0x14120c39c isspace (import)
 *   0x14120c3b7 isspace (import)
 *   0x14120c3d2 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f830f8 "crypto\\conf\\conf_mod.c"
 *   0x141f831f8 "CONF_parse_list"
 * interface:
 *   signature: i64@rax sub_14120c2c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120c2c0 sub_14120c2c0 (330 bytes)
// likely: the result (heuristic)
uint64_t sub_14120c2c0(void *a1, uint32_t a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v10;
    bool v2;
    uint8_t v3, v4, v5;
    void *v6, *v9;

    v1 = a5;
    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_mod.c", 581, "CONF_parse_list");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 14), (uint32_t)((uint64_t)a1 + 115), 0) /* likely */;
        return 0;
    }
    for (;;) {
        v2 = a3 == 0;
        if (!v2) {
            v3 = *(uint8_t *)a1;
            v4 = v3;
            while (v4 != 0) {
                if ((uint32_t)isspace(v4) /* likely */ == 0) break;
                a1 = a1 + 1;
                v5 = *(uint8_t *)a1;
                v4 = v5;
            }
        }
        v6 = (void *)strchr(a1, a2) /* likely */;
        if (v6 == a1) {
            a1 = NULL;
            v7 = 0;
        } else if (*(uint8_t *)a1 == 0) {
            a1 = NULL;
            v7 = 0;
        } else {
            if (v6 == NULL) {
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(a1 + v8) != 0);
                v9 = a1 - 1 + v8;
            } else {
                v9 = v6 - 1;
            }
            if (!v2) {
                if ((uint32_t)isspace(*(uint8_t *)v9) /* likely */ != 0) {
                    do {
                        v9 = v9 - 1;
                    } while ((uint32_t)isspace(*(uint8_t *)v9) /* likely */ != 0);
                }
            }
            v7 = (uint32_t)(uint64_t)v9 - (uint32_t)(uint64_t)a1 + 1;
        }
        v10 = a4(a1, v7, v1) /* likely */;
        if ((int32_t)v10 < 1) break;
        if (v6 == NULL) {
            v10 = 1;
            break;
        }
        a1 = v6 + 1;
    }
    return v10;
}
