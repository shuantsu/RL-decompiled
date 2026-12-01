/* sub_1412c0040 @ 0x1412c0040
 * source (likely, from 1 reporter call): crypto\evp\ec_ctrl.c
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_set_ecdh_cofactor_mode (crypto\evp\ec_ctrl.c)
 * 238 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c004a __chkstk
 *   0x1412c0055 sub_1412c0170
 *   0x1412c0089 sub_141215320
 *   0x1412c00af sub_141215300
 *   0x1412c00de sub_141219c80
 *   0x1412c00ea sub_1411f1920
 *   0x1412c0100 sub_1411f1a40
 *   0x1412c0110 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cc18 "ecdh-cofactor-mode"
 *   0x141fc3a48 "crypto\\evp\\ec_ctrl.c"
 *   0x141fc3a60 "EVP_PKEY_CTX_set_ecdh_cofactor_mode"
 * interface:
 *   signature: i32@rax sub_1412c0040(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c0040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0040_32) == 40, "");

struct s_1412c0040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c0040_33) == 40, "");

// 0x1412c0040 sub_1412c0040 (238 bytes)
// likely: the result (heuristic)
int32_t sub_1412c0040(struct s_141219c80_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_1412c0040_32 *v2;
    struct s_1412c0040_33 *v3;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = sub_1412c0170(a1);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (shadow_1 + 1 <= 2) {
        v2 = (struct s_1412c0040_32 *)sub_141215320(local_88, "ecdh-cofactor-mode", &shadow_1);
        local_58 = *(uint128_u *)v2;
        local_48 = *(uint128_u *)((void *)v2 + 16);
        local_38 = v2->f0x20_64;
        v3 = (struct s_1412c0040_33 *)sub_141215300(local_88);
        local_30 = *(uint128_u *)v3;
        local_20 = *(uint128_u *)((void *)v3 + 16);
        local_10 = v3->f0x20_64;
        v4 = sub_141219c80(a1, &local_58);
        if ((uint32_t)v4 == -2) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ec_ctrl.c", (uint32_t)v4 + 68, "EVP_PKEY_CTX_set_ecdh_cofactor_mode");
            sub_1411f1b40((uint32_t)v4 + 8, 147, 0) /* likely */;
        }
        return v4;
    }
    return 0xfffffffe;
}
