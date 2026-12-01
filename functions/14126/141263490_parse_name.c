/* parse_name @ 0x141263490
 * name: parse_name (string, likely)
 * source (likely, from 2 reporter calls): crypto\property\property_parse.c:66-87
 * name from strings (likely, unique): "parse_name" in crypto\property\property_parse.c:66-87
 * 462 bytes, 26 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412634a5 __chkstk
 *   0x1412634e3 sub_14122e090
 *   0x1412634f9 sub_14122e1c0
 *   0x14126351f sub_14122e090
 *   0x141263552 sub_14122e090
 *   0x14126355b sub_1411f1920
 *   0x141263573 sub_1411f1a40
 *   0x14126358c sub_1411f1b40
 *   0x14126359e __security_check_cookie
 *   0x1412635d1 sub_1411f1920
 *   0x1412635e9 sub_1411f1a40
 *   0x1412635fd sub_14122e090
 *   0x14126361c sub_14122e090
 *   0x141263642 sub_1412ba090
 *   0x141263658 __report_rangecheckfailure
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f90df0 "parse_name"
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 * interface:
 *   signature: i32@rax parse_name(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141263490 parse_name (462 bytes)
// likely: the result (heuristic)
int32_t parse_name(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v5;
    uint64_t v2, v7, v8, v10;
    uint32_t v3, v4, v9;
    int8_t v6;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_b8[112];

    __chkstk();
    v1 = *(ptr_u *)a2;
    local_c8 = (uint64_t)a4;
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 3) != 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        for (;;) {
            if (v2 > 98) {
                v3 = 1;
            } else {
                *(uint8_t *)(local_e8 + v2 + 48) = (uint8_t)sub_14122e1c0((uint32_t)*(int8_t *)v1);
                v2 = v2 + 1;
            }
            v5 = v1 + 1;
            v6 = *(uint8_t *)v5;
            if (v6 == 95) {
                v1 = v5;
                continue;
            }
            v7 = sub_14122e090((uint32_t)v6, 7);
            if ((uint32_t)v7 != 0) {
                v1 = v5;
                continue;
            }
            if (*(uint8_t *)v5 != 46) {
                if (v2 > 99) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                *(uint8_t *)(local_e8 + v2 + 48) = 0;
                if (v3 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\property\\property_parse.c", 87, "parse_name");
                    v8 = 100;
                    sub_1411f1b40(55, v8, "HERE-->%s", *(uint64_u *)a2) /* likely */;
                    return 0;
                }
                if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v5, 8) != 0) {
                    do {
                        v5 = v5 + 1;
                    } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v5, 8) != 0);
                }
                *(ptr_u *)a2 = v5;
                if (v4 == 0 || a3 == 0) {
                    v9 = 0;
                } else {
                    v9 = 1;
                }
                v10 = sub_1412ba090(a1, local_b8, v9);
                *(uint32_u *)local_c8 = v10;
                return 1;
            }
            v4 = v7 + 1;
            if (v2 > 98) {
                v3 = v4;
            } else {
                *(uint8_t *)(local_e8 + v2 + 48) = 46;
                v2 = v2 + 1;
            }
            v1 = v1 + 2;
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 3) == 0) break;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\property\\property_parse.c", 66, "parse_name");
    v8 = 103;
    sub_1411f1b40(55, v8, "HERE-->%s", *(uint64_u *)a2) /* likely */;
    return 0;
}
