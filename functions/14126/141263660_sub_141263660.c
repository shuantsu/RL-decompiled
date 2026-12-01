/* sub_141263660 @ 0x141263660
 * source (likely, from 1 reporter call): crypto\property\property_parse.c:106
 * contains code of (likely; no name: none is this function's alone): parse_number (crypto\property\property_parse.c:106)
 * 269 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263675 __chkstk
 *   0x14126368e sub_14122e090
 *   0x1412636bc sub_14122e090
 *   0x1412636cb sub_14122e090
 *   0x1412636df sub_1411f1920
 *   0x1412636f7 sub_1411f1a40
 *   0x14126370e sub_1411f1b40
 *   0x14126371f sub_14122e090
 *   0x14126373c sub_14122e090
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 *   0x141f90e38 "parse_number"
 * interface:
 *   signature: i32@rax sub_141263660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141263660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263660_1) == 24, "");

// 0x141263660 sub_141263660 (269 bytes)
// likely: the result (heuristic)
int32_t sub_141263660(void *a1, struct s_141263660_1 *a2)
{
    void *v1, *v3;
    uint64_t v2, v4;
    uint8_t v5;

    __chkstk();
    v1 = *(ptr_u *)a1;
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 4) == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = v1 + 1;
        v2 = (int32_t)*(int8_t *)v1 - 48 + v2 * 10;
        v4 = sub_14122e090((uint32_t)*(int8_t *)v3, 4);
        v1 = v3;
    } while ((uint32_t)v4 != 0);
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v3, (uint32_t)(v4 + 8)) == 0) {
        v5 = *(uint8_t *)v3;
        if (v5 != 0 && v5 != 44) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\property\\property_parse.c", 106, "parse_number");
            sub_1411f1b40(55, 105, "HERE-->%s", *(uint64_u *)a1) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v3, 8) != 0) {
        do {
            v3 = v3 + 1;
        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v3, 8) != 0);
    }
    *(ptr_u *)a1 = v3;
    a2->f0x4_32 = 1;
    a2->f0x10_64 = v2;
    return 1;
}
