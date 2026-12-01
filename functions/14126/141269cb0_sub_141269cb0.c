/* sub_141269cb0 @ 0x141269cb0
 * source (likely, from 3 reporter calls): crypto\ec\ec_pmeth.c:232-246
 * contains code of (likely; no name: none is this function's alone): pkey_ec_kdf_derive (crypto\ec\ec_pmeth.c:233)
 * 356 bytes, 15 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141269cc4 __chkstk
 *   0x141269ce5 pkey_ec_derive
 *   0x141269d11 pkey_ec_derive
 *   0x141269d35 sub_1411e16d0
 *   0x141269d42 sub_1411f1920
 *   0x141269d5a sub_1411f1a40
 *   0x141269d6a sub_1411f1b40
 *   0x141269d97 pkey_ec_derive
 *   0x141269ddb sub_1412c01f0
 *   0x141269e00 sub_1411e1820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95030 "crypto\\ec\\ec_pmeth.c"
 *   0x141f95078 "pkey_ec_kdf_derive"
 * interface:
 *   signature: i32@rax sub_141269cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141269cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141269cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint64_t f0x98_64; /* struct s_141269cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269cb0_0) == 160, "");

struct s_141269cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269cb0_32) == 64, "");

// 0x141269cb0 sub_141269cb0 (356 bytes)
// likely: the result (heuristic)
int32_t sub_141269cb0(struct s_141269cb0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141269cb0_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_141269cb0_32 *)a1->f0x98_64;
    if (v1->f0x19_8 != 1) {
        v2 = v1->f0x38_64;
        if (a2 != 0) {
            if (*(uint64_u *)a3 != v2) {
                return 0;
            }
            if ((uint32_t)pkey_ec_derive(a1, 0, &shadow_0) == 0) {
                return 0;
            }
            v3 = (void *)sub_1411e16d0(shadow_0);
            if (v3 != NULL) {
                if ((uint32_t)pkey_ec_derive(a1, v3, &shadow_0) == 0) {
                    v4 = 0;
                } else {
                    v4 = (uint32_t)sub_1412c01f0(a2, *(uint64_u *)a3, v3, shadow_0, v1->f0x28_64, v1->f0x30_64, v1->f0x20_64, a1->f0x8_64, a1->f0x10_64) != 0;
                }
                sub_1411e1820(v3, shadow_0, "crypto\\ec\\ec_pmeth.c", 246) /* likely */;
                v5 = v4;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_pmeth.c", 233, "pkey_ec_kdf_derive");
                sub_1411f1b40((uint32_t)((uint64_t)v3 + 16), 0xc0100, 0) /* likely */;
                v5 = 0;
            }
            return v5;
        }
        *(uint64_u *)a3 = v2;
        v5 = (uint32_t)(a2 + 1);
    } else {
        v5 = pkey_ec_derive(a1, a2, a3);
    }
    return v5;
}
