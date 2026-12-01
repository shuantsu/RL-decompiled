/* sub_14130ccf0 @ 0x14130ccf0
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\pbkdf2.c:196-208
 * contains code of (likely; no name: none is this function's alone): kdf_pbkdf2_set_ctx_params (providers\implementations\kdfs\pbkdf2.c:196-208, in 2 functions)
 * 409 bytes, 19 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ccfb __chkstk
 *   0x14130cd0c sub_14122f1d0
 *   0x14130cd24 sub_14133c370
 *   0x14130cd3b sub_141215d50
 *   0x14130cd4d sub_141215650
 *   0x14130cd70 sub_141215d50
 *   0x14130cd85 sub_14130d450
 *   0x14130cd98 sub_141215d50
 *   0x14130cdaf sub_1411f1920
 *   0x14130cdc7 sub_1411f1a40
 *   0x14130cdd6 sub_1411f1b40
 *   0x14130cdf3 sub_14130d450
 *   0x14130ce06 sub_141215d50
 *   0x14130ce18 sub_141215ab0
 *   0x14130ce3c sub_1411f1920
 *   0x14130ce54 sub_1411f1a40
 *   0x14130ce63 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5aa08 "salt"
 *   0x141f79954 "pkcs5"
 *   0x141f847a0 "pass"
 *   0x141fb9604 "iter"
 *   0x141fea270 "providers\\implementations\\kdfs\\pbkdf2.c"
 *   0x141fea2d8 "kdf_pbkdf2_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_14130ccf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130ccf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ccf0_0) == 76, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_14130d450_2; /* likely: accessed elsewhere (types.h) */

struct s_14130ccf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130ccf0_32) == 32, "");

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130ccf0 sub_14130ccf0 (409 bytes)
// likely: the result (heuristic)
int32_t sub_14130ccf0(struct s_14130ccf0_0 *a1, void *a2)
{
    uint64_t v1, v6;
    struct s_141215670_0 *v2;
    struct s_14130d450_2 *v3;
    struct s_14130ccf0_32 *v4;
    struct s_141215ab0_0 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_14133c370((void *)a1 + 48, a2, v1) == 0) {
        return 0;
    }
    v2 = (struct s_141215670_0 *)sub_141215d50(a2, "pkcs5");
    if (v2 != NULL) {
        if ((uint32_t)sub_141215650(v2, &shadow_0) == 0) {
            return 0;
        }
        a1->f0x48_32 = shadow_0 == 0;
    }
    v3 = (struct s_14130d450_2 *)sub_141215d50(a2, "pass");
    if (v3 != NULL) {
        if ((uint32_t)sub_14130d450((void *)a1 + 8, (void *)a1 + 16, v3) == 0) {
            return 0;
        }
    }
    v4 = (struct s_14130ccf0_32 *)sub_141215d50(a2, "salt");
    if (v4 != NULL) {
        if (a1->f0x48_32 != 0 && v4->f0x18_64 <= 15) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 196, "kdf_pbkdf2_set_ctx_params");
            sub_1411f1b40(57, 112, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_14130d450((void *)a1 + 24, (void *)a1 + 32, v4) == 0) {
            return 0;
        }
    }
    v5 = (struct s_141215ab0_0 *)sub_141215d50(a2, "iter");
    if (v5 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_141215ab0(v5, &shadow_1) != 0) {
        v6 = shadow_1;
        if (v6 >= (a1->f0x48_32 != 0 ? (uint32_t)1000 : 1)) {
            a1->f0x28_64 = v6;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pbkdf2.c", 208, "kdf_pbkdf2_set_ctx_params");
        sub_1411f1b40(57, 123, 0) /* likely */;
        return 0;
    }
    return 0;
}
