/* sub_141226df0 @ 0x141226df0
 * source (likely, from 3 reporter calls): crypto\ec\ec_lib.c:1510-1530
 * contains code of (likely; no name: none is this function's alone): ossl_ec_group_set_params (crypto\ec\ec_lib.c:1510-1530, in 2 functions)
 * 365 bytes, 13 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226dfb __chkstk
 *   0x141226e23 sub_141215d50
 *   0x141226e35 sub_141254c00
 *   0x141226e3e sub_1411f1920
 *   0x141226e56 sub_1411f1a40
 *   0x141226e65 sub_1411f1b40
 *   0x141226e88 sub_141215d50
 *   0x141226e9a sub_141253d50
 *   0x141226ea3 sub_1411f1920
 *   0x141226ebb sub_1411f1a40
 *   0x141226eca sub_1411f1b40
 *   0x141226eed sub_141215d50
 *   0x141226f08 sub_141225c20
 *   0x141226f12 sub_1411f1920
 *   0x141226f2a sub_1411f1a40
 *   0x141226f3b sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f628b4 "seed"
 *   0x141f81570 "point-format"
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f851e8 "ossl_ec_group_set_params"
 *   0x141f85208 "encoding"
 * interface:
 *   signature: i32@rax sub_141226df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226df0_0) == 48, "");

struct s_141254c00_0; /* likely: accessed elsewhere (types.h) */

struct s_141253d50_0; /* likely: accessed elsewhere (types.h) */

struct s_141226df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226df0_32) == 32, "");

// 0x141226df0 sub_141226df0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_141226df0(struct s_141226df0_0 *a1, void *a2)
{
    struct s_141254c00_0 *v1;
    struct s_141253d50_0 *v2;
    struct s_141226df0_32 *v3;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0xffffffff;
    shadow_2 = 0xffffffff;
    v1 = (struct s_141254c00_0 *)sub_141215d50(a2, "point-format");
    if (v1 != NULL) {
        if ((uint32_t)sub_141254c00(v1, &shadow_2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1510, "ossl_ec_group_set_params");
            sub_1411f1b40(16, 104, 0) /* likely */;
            return 0;
        }
        a1->f0x2c_32 = shadow_2;
    }
    v2 = (struct s_141253d50_0 *)sub_141215d50(a2, "encoding");
    if (v2 != NULL) {
        if ((uint32_t)sub_141253d50(v2, &shadow_3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1519, "ossl_ec_group_set_params");
            sub_1411f1b40(16, 104, 0) /* likely */;
            return 0;
        }
        a1->f0x24_32 = shadow_3;
    }
    v3 = (struct s_141226df0_32 *)sub_141215d50(a2, "seed");
    if (v3 != NULL) {
        if (v3->f0x8_32 == 5) {
            if (sub_141225c20(a1, v3->f0x10_64, v3->f0x18_64) != 0) {
                return 1;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 1530, "ossl_ec_group_set_params");
        sub_1411f1b40(16, 175, 0) /* likely */;
        return 0;
    }
    return 1;
}
