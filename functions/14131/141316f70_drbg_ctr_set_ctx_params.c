/* drbg_ctr_set_ctx_params @ 0x141316f70
 * name: drbg_ctr_set_ctx_params (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\rands\drbg_ctr.c:693-707
 * name from strings (likely, unique): "drbg_ctr_set_ctx_params" in providers\implementations\rands\drbg_ctr.c:693-707
 * 572 bytes, 21 blocks, 144 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141316f82 __chkstk
 *   0x141316f9b sub_14122f1d0
 *   0x141316fb2 sub_141215d50
 *   0x141316fc4 sub_141215650
 *   0x141316ff2 sub_141215d50
 *   0x141317010 sub_141215d50
 *   0x141317043 sub_14122e040
 *   0x14131704c sub_1411f1920
 *   0x141317064 sub_1411f1a40
 *   0x141317075 sub_1411f1b40
 *   0x141317095 sub_1411edc60
 *   0x1413170a2 sub_1411f1920
 *   0x1413170ba sub_1411f1a40
 *   0x1413170cc sub_1411f1b40
 *   0x1413170e9 sub_1411f58b0
 *   0x1413170f2 sub_1411f58b0
 *   0x141317100 sub_1411f5860
 *   0x141317112 sub_1411f5860
 *   0x14131712b sub_1411e1720
 *   0x14131713e sub_1411f1920
 *   0x141317156 sub_1411f1a40
 *   0x141317167 sub_1411f1b40
 *   0x141317178 drbg_ctr_init
 *   0x14131718b sub_1413463a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141316f70: likely: the text leaves out a computation its likely facts hide: add at 0x141317039 from add at 0x141317035 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141317043
 * strings:
 *   0x141f5aa10 "properties"
 *   0x141f62584 "cipher"
 *   0x141fed350 "use_derivation_function"
 *   0x141fed378 "providers\\implementations\\rands\\drbg_ctr.c"
 *   0x141fed3b8 "CTR"
 *   0x141fed3c0 "drbg_ctr_set_ctx_params"
 * interface:
 *   signature: i32@rax drbg_ctr_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141316f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14122f1d0_0 * */
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64; /* struct s_141316f70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316f70_0) == 256, "");

struct s_141316f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f58b0_0 * */
    uint64_t f0x20_64; /* struct s_1411f58b0_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316f70_32) == 52, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141316f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316f70_33) == 24, "");

struct s_141316f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316f70_34) == 32, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141316f70 drbg_ctr_set_ctx_params (572 bytes)
// likely: the result (heuristic)
int32_t drbg_ctr_set_ctx_params(struct s_141316f70_0 *a1, void *a2)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_141316f70_32 *v1;
    uint64_t v2, v5, v7, v9, v11;
    struct s_141215670_0 *v3;
    uint32_t v4;
    struct s_141316f70_33 *v6;
    struct s_141316f70_34 *v8;
    void *v10, *v12;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141316f70_32 *)a1->f0xf8_64;
    v2 = sub_14122f1d0(a1->f0x8_64);
    v3 = (struct s_141215670_0 *)sub_141215d50(a2, "use_derivation_function");
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = sub_141215650(v3, &shadow_0, /*out xmm0*/ &xmm0);
        if ((uint32_t)v5 == 0) {
            v4 = 0;
        } else {
            v1->f0x30_32 = shadow_0 != 0;
            v4 = 1;
        }
    }
    v6 = (struct s_141316f70_33 *)sub_141215d50(a2, "properties");
    if (v6 == NULL) {
        v7 = 0;
    } else {
        if (v6->f0x8_32 != 4) {
            return 0;
        }
        v7 = v6->f0x10_64;
    }
    v8 = (struct s_141316f70_34 *)sub_141215d50(a2, "cipher");
    if (v8 == NULL) {
        if (v4 == 0) {
            v9 = sub_1413463a0(a1, a2);
            return v9;
        }
    } else {
        v10 = (void *)v8->f0x10_64;
        if (v8->f0x8_32 != 4) {
            return 0;
        }
        v11 = v8->f0x18_64;
        if (v11 < 3) {
            return 0;
        }
        if ((uint32_t)sub_14122e040("CTR", v10 + (v11 - 3), xmm0) != 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", 693, "drbg_ctr_set_ctx_params");
            sub_1411f1b40(57, 206, 0) /* likely */;
            return 0;
        }
        v12 = (void *)sub_1411edc60(v10, v8->f0x18_64, "providers\\implementations\\rands\\drbg_ctr.c", 696) /* likely */;
        if (v12 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", 697, "drbg_ctr_set_ctx_params");
            sub_1411f1b40((uint32_t)((uint64_t)v12 + 57), 0xc0100, 0) /* likely */;
            return 0;
        }
        *(uint32_u *)(v12 + v8->f0x18_64 - 3) = 0x424345;
        sub_1411f58b0(v1->f0x18_64);
        sub_1411f58b0(v1->f0x20_64);
        v1->f0x20_64 = sub_1411f5860(v2, v10, v7);
        v1->f0x18_64 = sub_1411f5860(v2, v12, v7);
        sub_1411e1720();
        if (v1->f0x20_64 == 0 || v1->f0x18_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", 707, "drbg_ctr_set_ctx_params");
            sub_1411f1b40(57, 207, 0) /* likely */;
            return 0;
        }
    }
    if ((uint32_t)drbg_ctr_init(a1) == 0) {
        return 0;
    }
    v9 = sub_1413463a0(a1, a2);
    return v9;
}
