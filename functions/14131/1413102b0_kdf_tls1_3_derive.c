/* kdf_tls1_3_derive @ 0x1413102b0
 * name: kdf_tls1_3_derive (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\kdfs\hkdf.c:649-707
 * name from strings (likely, unique-among): "kdf_tls1_3_derive" in providers\implementations\kdfs\hkdf.c:649
 * also contains code of (likely, inlined): kdf_tls1_3_set_ctx_params (providers\implementations\kdfs\hkdf.c:687, in 2 functions)
 * 1019 bytes, 34 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413102be __chkstk
 *   0x1413102f1 sub_14028edf0
 *   0x14131030b hkdf_common_set_ctx_params
 *   0x141310319 sub_1411f1920
 *   0x141310331 sub_1411f1a40
 *   0x141310341 sub_1411f1b40
 *   0x141310353 __security_check_cookie
 *   0x141310372 sub_141215d50
 *   0x141310390 sub_1411e1720
 *   0x1413103a7 sub_1412158d0
 *   0x1413103ba sub_141215d50
 *   0x1413103d8 sub_1411e1720
 *   0x1413103ef sub_1412158d0
 *   0x141310411 sub_1411e1820
 *   0x141310424 sub_141215d50
 *   0x14131043c sub_1412158d0
 *   0x141310452 sub_1411ab670
 *   0x14131045f sub_1411f1920
 *   0x141310477 sub_1411f1a40
 *   0x1413104e0 sub_141310d80
 *   0x141310528 sub_14122f1d0
 *   0x141310538 sub_1411f3b90
 *   0x14131057e sub_1411f8690
 *   0x141310598 sub_1411f7d90
 *   0x1413105b3 sub_1411f7bf0
 *   0x1413105c3 sub_1411f85e0
 *   0x14131061e sub_141310d80
 *   0x141310664 sub_141310a20
 *   0x141310683 sub_14000b700
 *   0x14131068f sub_1411f85e0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9d4 "prefix"
 *   0x141f5a9dc "label"
 *   0x141f5a9e4 "data"
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feaf88 "kdf_tls1_3_derive"
 *   0x141feafa0 "kdf_tls1_3_set_ctx_params"
 * globals:
 *   0x141feaec0 g_141feaec0 addr
 * interface:
 *   signature: i32@rax kdf_tls1_3_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130fdd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1413102b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413102b0_0) == 120, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413102b0 kdf_tls1_3_derive (1019 bytes)
// likely: the result (heuristic)
int32_t kdf_tls1_3_derive(struct s_1413102b0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v8, v9, v13, v14, v15, v17, v18;
    struct s_141216690_0 *v2;
    struct s_141216690_0 *v3;
    struct s_141216690_0 *v4;
    struct s_140279080_0 *v5;
    uint32_t v6, v11;
    struct s_14122f1d0_0 *v7;
    int32_t v10;
    bool v12;
    struct s_1411f7bf0_0 *v16;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    __chkstk();
    local_108 = a3;
    local_d8 = a2;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a4 != NULL) {
        if ((uint32_t)hkdf_common_set_ctx_params(a1, a4) == 0) {
            return 0;
        }
        if (a1->f0x8_32 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 687, "kdf_tls1_3_set_ctx_params");
            v1 = 125;
            sub_1411f1b40(57, v1, 0) /* likely */;
            return 0;
        }
        v2 = (struct s_141216690_0 *)sub_141215d50(a4, "prefix");
        if (v2 != NULL) {
            sub_1411e1720();
            a1->f0x48_64 = 0;
            if ((uint32_t)sub_1412158d0(v2, (void *)a1 + 72, 0, (void *)a1 + 80) == 0) {
                return 0;
            }
        }
        v3 = (struct s_141216690_0 *)sub_141215d50(a4, "label");
        if (v3 != NULL) {
            sub_1411e1720();
            a1->f0x58_64 = 0;
            if ((uint32_t)sub_1412158d0(v3, (void *)a1 + 88, 0, (void *)a1 + 96) == 0) {
                return 0;
            }
        }
        sub_1411e1820(a1->f0x68_64, a1->f0x70_64, "providers\\implementations\\kdfs\\hkdf.c", 707) /* likely */;
        a1->f0x68_64 = 0;
        v4 = (struct s_141216690_0 *)sub_141215d50(a4, "data");
        if (v4 != NULL) {
            if ((uint32_t)sub_1412158d0(v4, (void *)a1 + 104, 0, (void *)a1 + 112) == 0) {
                return 0;
            }
        }
        a3 = local_108;
    }
    v5 = (struct s_140279080_0 *)sub_1411ab670((void *)a1 + 16);
    if (v5 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 649, "kdf_tls1_3_derive");
        v1 = 129;
        sub_1411f1b40(57, v1, 0) /* likely */;
        return 0;
    }
    v6 = a1->f0x8_32;
    if (v6 == 1) {
        v7 = (struct s_14122f1d0_0 *)a1->f0x0_64;
        v8 = a1->f0x40_64;
        v9 = a1->f0x38_64;
        local_f8 = a1->f0x60_64;
        local_f0 = a1->f0x58_64;
        local_e8 = a1->f0x50_64;
        local_e0 = a1->f0x48_64;
        local_100 = a1->f0x28_64;
        local_d0 = sub_14122f1d0(v7);
        v10 = (uint32_t)sub_1411f3b90(v5);
        if (v10 < 1) {
            v11 = 0;
            return (uint64_t)v11;
        }
        v12 = v9 != 0;
        v13 = local_100;
        if (v13 == 0) {
            v14 = 0;
            v15 = (uint64_t)&g_141feaec0;
        } else {
            v16 = (struct s_1411f7bf0_0 *)sub_1411f8690();
            if (v16 == NULL) {
                sub_1411f85e0(v16);
                v11 = 0;
                return (uint64_t)v11;
            }
            if ((int32_t)sub_1411f7d90(v16, v5, 0) < 1) {
                sub_1411f85e0(v16);
                v11 = 0;
                return (uint64_t)v11;
            }
            if ((int32_t)sub_1411f7bf0(v16, local_88, 0) < 1) {
                sub_1411f85e0(v16);
                v11 = 0;
                return (uint64_t)v11;
            }
            sub_1411f85e0(v16);
            if ((uint32_t)sub_141310d80(v5, v13, (int64_t)v10, local_e0, local_e8, local_f0, local_f8, local_88, (int64_t)v10, local_c8, (int64_t)v10) == 0) {
                v11 = 0;
                return (uint64_t)v11;
            }
            v14 = v10;
            v15 = (uint64_t)local_c8;
        }
        v17 = sub_141310a20(local_d0, v5, v15, v14, v12 ? v9 : (uint64_t)&g_141feaec0, v12 ? v8 : (uint64_t)v10, local_d8, local_108);
        if (v15 == (uint64_t)local_c8) {
            sub_14000b700(local_c8, (int64_t)v10);
        }
        v11 = v17;
        return (uint64_t)v11;
    }
    if (v6 == 2) {
        v18 = sub_141310d80(v5, a1->f0x38_64, a1->f0x40_64, a1->f0x48_64, a1->f0x50_64, a1->f0x58_64, a1->f0x60_64, a1->f0x68_64, a1->f0x70_64, a2, a3);
        return v18;
    }
    return 0;
}
