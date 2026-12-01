/* kbkdf_set_ctx_params @ 0x141312be0
 * name: kbkdf_set_ctx_params (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\kbkdf.c:296-308
 * name from strings (likely, unique): "kbkdf_set_ctx_params" in providers\implementations\kdfs\kbkdf.c:296-308
 * 657 bytes, 30 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312bf6 __chkstk
 *   0x141312c07 sub_14122f1d0
 *   0x141312c30 sub_14133c4b0
 *   0x141312c42 sub_1411ab670
 *   0x141312c51 sub_141217150
 *   0x141312c5e sub_1411ab670
 *   0x141312c6d sub_141217150
 *   0x141312c76 sub_1411f1920
 *   0x141312c8e sub_1411f1a40
 *   0x141312c9e sub_1411f1b40
 *   0x141312cb4 sub_141215d50
 *   0x141312cd0 sub_14122e060
 *   0x141312cea sub_141215d50
 *   0x141312cff sub_141312ed0
 *   0x141312d12 sub_141215d50
 *   0x141312d27 sub_141312ed0
 *   0x141312d3e sub_141215d50
 *   0x141312d53 sub_141312ed0
 *   0x141312d6a sub_141215d50
 *   0x141312d7f sub_141312ed0
 *   0x141312d96 sub_141215d50
 *   0x141312da7 sub_141215650
 *   0x141312dbe sub_141215d50
 *   0x141312dcf sub_141215650
 *   0x141312df5 sub_141217130
 *   0x141312e2c sub_14122e060
 *   0x141312e41 sub_1411f1920
 *   0x141312e59 sub_1411f1a40
 *   0x141312e68 sub_1411f1b40
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f5a9c8 "mode"
 *   0x141f5a9d0 "key"
 *   0x141f5aa08 "salt"
 *   0x141f628b4 "seed"
 *   0x141f7b380 "info"
 *   0x141f7dfe0 "CMAC"
 *   0x141fb9d68 "counter"
 *   0x141feb5a0 "use-l"
 *   0x141feb5a8 "use-separator"
 *   0x141feb880 "providers\\implementations\\kdfs\\kbkdf.c"
 *   0x141feb8c8 "kbkdf_set_ctx_params"
 *   0x141feb8e0 "feedback"
 * interface:
 *   signature: i32@rax kbkdf_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141312840_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141312be0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141217130_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312be0_0) == 40, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141217130_0; /* likely: accessed elsewhere (types.h) */

struct s_141217150_0; /* likely: accessed elsewhere (types.h) */

struct s_141312be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312be0_32) == 32, "");

struct s_141312ed0_2; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

// 0x141312be0 kbkdf_set_ctx_params (657 bytes)
// likely: the result (heuristic)
int32_t kbkdf_set_ctx_params(struct s_141312be0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141217130_0 *v2, *v10;
    uint32_t v3;
    struct s_141312ed0_2 *v4;
    struct s_141312ed0_2 *v5;
    struct s_141312ed0_2 *v6;
    struct s_141312ed0_2 *v7;
    struct s_141215670_0 *v8;
    struct s_141215670_0 *v9;

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c4b0((void *)a1 + 16, a2, 0, 0, 0, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141217130_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_141217150(sub_1411ab670(v2), "HMAC") == 0) {
            if ((uint32_t)sub_141217150(sub_1411ab670(a1->f0x10_64), "CMAC") == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 296, "kbkdf_set_ctx_params");
                sub_1411f1b40(57, 151, 0) /* likely */;
                return 0;
            }
        }
    }
    if (sub_141215d50(a2, "mode") != 0) {
        v3 = (uint32_t)sub_14122e060("counter") /* likely */;
        if (v3 != 0) {
            if ((uint32_t)sub_14122e060("feedback") /* likely */ != 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\kbkdf.c", 308, "kbkdf_set_ctx_params");
                sub_1411f1b40(57, 125, 0) /* likely */;
                return 0;
            }
            a1->f0x8_32 = 1;
        } else {
            a1->f0x8_32 = v3;
        }
    }
    v4 = (struct s_141312ed0_2 *)sub_141215d50(a2, "key");
    if (v4 != NULL) {
        if ((uint32_t)sub_141312ed0((void *)a1 + 24, (void *)a1 + 32, v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141312ed0_2 *)sub_141215d50(a2, "salt");
    if (v5 != NULL) {
        if ((uint32_t)sub_141312ed0((void *)a1 + 40, (void *)a1 + 48, v5) == 0) {
            return 0;
        }
    }
    v6 = (struct s_141312ed0_2 *)sub_141215d50(a2, "info");
    if (v6 != NULL) {
        if ((uint32_t)sub_141312ed0((void *)a1 + 56, (void *)a1 + 64, v6) == 0) {
            return 0;
        }
    }
    v7 = (struct s_141312ed0_2 *)sub_141215d50(a2, "seed");
    if (v7 != NULL) {
        if ((uint32_t)sub_141312ed0((void *)a1 + 72, (void *)a1 + 80, v7) == 0) {
            return 0;
        }
    }
    v8 = (struct s_141215670_0 *)sub_141215d50(a2, "use-l");
    if (v8 != NULL) {
        if ((uint32_t)sub_141215650(v8, (void *)a1 + 88) == 0) {
            return 0;
        }
    }
    v9 = (struct s_141215670_0 *)sub_141215d50(a2, "use-separator");
    if (v9 != NULL) {
        if ((uint32_t)sub_141215650(v9, (void *)a1 + 92) == 0) {
            return 0;
        }
    }
    v10 = (struct s_141217130_0 *)a1->f0x10_64;
    if (v10 == NULL) {
        return 1;
    }
    if (a1->f0x20_64 == 0) {
        return 1;
    }
    if ((uint32_t)sub_141217130(v10) != 0) {
        return 1;
    }
    return 0;
}
