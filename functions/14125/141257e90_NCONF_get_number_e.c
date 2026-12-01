/* NCONF_get_number_e @ 0x141257e90
 * name: NCONF_get_number_e (string, likely)
 * source (likely, from 2 reporter calls): crypto\conf\conf_lib.c:339-358
 * name from strings (likely, unique): "NCONF_get_number_e" in crypto\conf\conf_lib.c:339-358
 * 322 bytes, 12 blocks, 93 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141257e9f __chkstk
 *   0x141257ec0 sub_1411f1920
 *   0x141257ed8 sub_1411f1a40
 *   0x141257ee9 sub_1411f1b40
 *   0x141257f04 sub_141258070
 *   0x141257f3c (indirect)
 *   0x141257f48 (indirect)
 *   0x141257f7b (indirect)
 *   0x141257fa2 sub_1411f1920
 *   0x141257fba sub_1411f1a40
 *   0x141257fc9 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141257e90: likely: the text leaves out a computation its likely facts hide: ashr at 0x141257f5c from mulhis at 0x141257f5a (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141257fa2
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d828 "NCONF_get_number_e"
 * interface:
 *   signature: i64@rax NCONF_get_number_e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141257e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141257e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257e90_0) == 8, "");

struct s_141257e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257e90_32) == 72, "");

// 0x141257e90 NCONF_get_number_e (322 bytes)
// likely: the result (heuristic)
uint64_t NCONF_get_number_e(struct s_141257e90_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11;
    struct s_141257e90_32 *v4;
    uint32_t v7;
    uint128_t v10;
    int32_t v12, v13;

    __chkstk();
    if (a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\conf\\conf_lib.c", 339, "NCONF_get_number_e");
        sub_1411f1b40((uint32_t)((uint64_t)a4 + 14), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (void *)sub_141258070(a1, a2, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1 == NULL) {
        v2 = (uint64_t)sub_141258250;
        v3 = (uint64_t)sub_141258270;
    } else {
        v4 = (struct s_141257e90_32 *)a1->f0x0_64;
        v5 = v4->f0x38_64;
        v6 = v4->f0x40_64;
        v2 = v5 != 0 ? v5 : (uint64_t)sub_141258250;
        v3 = v6 != 0 ? v6 : (uint64_t)sub_141258270;
    }
    v7 = (uint32_t)((fn_t)v2)(a1, *(uint8_t *)v1) /* likely */;
    v8 = 0;
    for (;;) {
        if (v7 == 0) {
            *(uint32_u *)a4 = v8;
            v1 = (void *)1;
            break;
        }
        v9 = ((fn_t)v3)(a1, *(uint8_t *)v1, /*out xmm0*/ &v10) /* likely */;
        v11 = (uint32_t)v9;
        v12 = 0x7fffffff - (uint32_t)v9;
        v13 = v12 / 10;
        if ((int32_t)v8 > v13) {
            sub_1411f1920((uint32_t)((int32_t)mulhi_s32((uint32_t)v12, 0x66666667) >> 2) >> 31, (uint32_t)v13, v11, v10);
            sub_1411f1a40("crypto\\conf\\conf_lib.c", 358, "NCONF_get_number_e");
            sub_1411f1b40(14, 121, 0) /* likely */;
            v1 = NULL;
            break;
        }
        v1 = v1 + 1;
        v7 = (uint32_t)((fn_t)v2)(a1, *(uint8_t *)v1, v11) /* likely */;
        v8 = (uint32_t)(v11 + ((uint64_t)(uint32_t)(v8 * 5) << 1));
    }
    return (uint64_t)v1;
}
