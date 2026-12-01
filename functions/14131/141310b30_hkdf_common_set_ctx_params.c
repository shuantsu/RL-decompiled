/* hkdf_common_set_ctx_params @ 0x141310b30
 * name: hkdf_common_set_ctx_params (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\kdfs\hkdf.c:209-236
 * name from strings (likely, unique): "hkdf_common_set_ctx_params" in providers\implementations\kdfs\hkdf.c:209-221
 * 586 bytes, 25 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141310b43 __chkstk
 *   0x141310b54 sub_14122f1d0
 *   0x141310b6c sub_14133c370
 *   0x141310b83 sub_141215d50
 *   0x141310ba5 sub_14122e040
 *   0x141310bbf sub_141215d50
 *   0x141310be1 sub_1411e1820
 *   0x141310bfc sub_1412158d0
 *   0x141310c13 sub_141215d50
 *   0x141310c3f sub_1411e1720
 *   0x141310c5a sub_1412158d0
 *   0x141310c8a sub_14122e040
 *   0x141310caa sub_14122e040
 *   0x141310cbf sub_1411f1920
 *   0x141310cd7 sub_1411f1a40
 *   0x141310ce6 sub_1411f1b40
 *   0x141310cfa sub_141215650
 *   0x141310d0c sub_1411f1920
 *   0x141310d24 sub_1411f1a40
 *   0x141310d33 sub_1411f1b40
 *   0x141310d47 sub_1411f1920
 *   0x141310d5f sub_1411f1a40
 *   0x141310d6e sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9c8 "mode"
 *   0x141f5a9d0 "key"
 *   0x141f5aa08 "salt"
 *   0x141f8caa0 "EXTRACT_AND_EXPAND"
 *   0x141f8cab8 "EXTRACT_ONLY"
 *   0x141f8cac8 "EXPAND_ONLY"
 *   0x141feaf00 "providers\\implementations\\kdfs\\hkdf.c"
 *   0x141feaf58 "hkdf_common_set_ctx_params"
 * interface:
 *   signature: i32@rax hkdf_common_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130fdd0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141310b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141310b30_0) == 72, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141310b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141310b30_32) == 24, "");

struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

struct s_141310b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141310b30_33) == 32, "");

// 0x141310b30 hkdf_common_set_ctx_params (586 bytes)
// likely: the result (heuristic)
int32_t hkdf_common_set_ctx_params(struct s_141310b30_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141310b30_32 *v2;
    uint32_t v3, v4;
    struct s_141216690_0 *v5;
    struct s_141310b30_33 *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 16, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141310b30_32 *)sub_141215d50(a2, "mode");
    if (v2 != NULL) {
        if (v2->f0x8_32 != 4) {
            if ((uint32_t)sub_141215650(v2, &shadow_0) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 221, "hkdf_common_set_ctx_params");
                sub_1411f1b40(57, 125, 0) /* likely */;
                return 0;
            }
            v3 = shadow_0;
            if (v3 >= 3) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 216, "hkdf_common_set_ctx_params");
                sub_1411f1b40(57, 125, 0) /* likely */;
                return 0;
            }
            a1->f0x8_32 = v3;
        } else {
            v4 = (uint32_t)sub_14122e040();
            if (v4 != 0) {
                if ((uint32_t)sub_14122e040() != 0) {
                    if ((uint32_t)sub_14122e040() != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\kdfs\\hkdf.c", 209, "hkdf_common_set_ctx_params");
                        sub_1411f1b40(57, 125, 0) /* likely */;
                        return 0;
                    }
                    a1->f0x8_32 = 2;
                } else {
                    a1->f0x8_32 = 1;
                }
            } else {
                a1->f0x8_32 = v4;
            }
        }
    }
    v5 = (struct s_141216690_0 *)sub_141215d50(a2, "key");
    if (v5 != NULL) {
        sub_1411e1820(a1->f0x38_64, a1->f0x40_64, "providers\\implementations\\kdfs\\hkdf.c", 227) /* likely */;
        a1->f0x38_64 = 0;
        if ((uint32_t)sub_1412158d0(v5, (void *)a1 + 56, 0, (void *)a1 + 64) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141310b30_33 *)sub_141215d50(a2, "salt");
    if (v6 == NULL || v6->f0x18_64 == 0 || v6->f0x10_64 == 0) {
        return 1;
    }
    sub_1411e1720();
    a1->f0x28_64 = 0;
    if ((uint32_t)sub_1412158d0(v6, (void *)a1 + 40, 0, (void *)a1 + 48) != 0) {
        return 1;
    }
    return 0;
}
