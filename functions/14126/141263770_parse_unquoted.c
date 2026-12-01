/* parse_unquoted @ 0x141263770
 * name: parse_unquoted (string, likely)
 * source (likely, from 2 reporter calls): crypto\property\property_parse.c:211-217
 * name from strings (likely, unique): "parse_unquoted" in crypto\property\property_parse.c:211-217
 * 432 bytes, 22 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263782 __chkstk
 *   0x1412637cc sub_14122e090
 *   0x1412637e8 sub_14122e090
 *   0x141263804 sub_14122e1c0
 *   0x141263823 sub_14122e090
 *   0x141263834 sub_14122e090
 *   0x141263848 sub_1411f1920
 *   0x141263860 sub_1411f1a40
 *   0x141263877 sub_1411f1b40
 *   0x141263889 __security_check_cookie
 *   0x1412638b4 sub_1411f1920
 *   0x1412638cc sub_1411f1a40
 *   0x1412638e3 sub_1411f1b40
 *   0x1412638f5 sub_1412ba3f0
 *   0x141263901 sub_141263db0
 *   0x14126391a __report_rangecheckfailure
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 *   0x141f90e88 "parse_unquoted"
 * interface:
 *   signature: i32@rax parse_unquoted(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141263770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263770_2) == 20, "");

// 0x141263770 parse_unquoted (432 bytes)
// likely: the result (heuristic)
int32_t parse_unquoted(void *a1, void *a2, struct s_141263770_2 *a3, uint32_t a4)
{
    void *v1;
    int8_t v2, v5;
    uint64_t v3;
    uint32_t v4;
    uint8_t v6;
    bool v7;
    uint8_t local_468[32];
    uint8_t local_448[1008];

    __chkstk();
    v1 = *(ptr_u *)a2;
    v2 = *(uint8_t *)v1;
    if (v2 == 0) {
        return 0;
    }
    if (v2 == 44) {
        return 0;
    }
    if ((uint32_t)sub_14122e090((uint32_t)v2, 256) == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 8) != 0) break;
            v5 = *(uint8_t *)v1;
            if (v5 == 44) break;
            if (v3 > 998) {
                v4 = 1;
            } else {
                *(uint8_t *)(local_468 + v3 + 32) = (uint8_t)sub_14122e1c0((uint32_t)v5);
                v3 = v3 + 1;
            }
            v1 = v1 + 1;
        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 256) != 0);
    }
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 8) == 0) {
        v6 = *(uint8_t *)v1;
        if (v6 != 0 && v6 != 44) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\property\\property_parse.c", 211, "parse_unquoted");
            sub_1411f1b40(55, 101, "HERE-->%s", v1) /* likely */;
            return 0;
        }
    }
    if (v3 > 999) {
        __report_rangecheckfailure();
        __trap("bp");
    }
    *(uint8_t *)(local_468 + v3 + 32) = 0;
    v7 = v4 == 0;
    if (v7) {
        a3->f0x10_32 = (uint32_t)sub_1412ba3f0(a1, local_448, a4);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\property\\property_parse.c", 217, "parse_unquoted");
        sub_1411f1b40(55, 109, "HERE-->%s", *(uint64_u *)a2) /* likely */;
    }
    *(uint64_u *)a2 = sub_141263db0(v1);
    a3->f0x4_32 = 0;
    return (uint32_t)v7;
}
