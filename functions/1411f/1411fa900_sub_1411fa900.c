/* sub_1411fa900 @ 0x1411fa900
 * source (likely, from 3 reporter calls): crypto\evp\p_lib.c:2150-2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 452 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa90c __chkstk
 *   0x1411fa955 memset (import)
 *   0x1411fa970 sub_1412152b0
 *   0x1411fa996 sub_141215300
 *   0x1411fa9ce sub_141217cc0
 *   0x1411fa9e1 sub_1412524b0
 *   0x1411fa9f0 sub_1411f1920
 *   0x1411faa08 sub_1411f1a40
 *   0x1411faa19 sub_1411f1b40
 *   0x1411faa23 sub_141215db0
 *   0x1411faa46 sub_1411e1a00
 *   0x1411faa65 sub_1411fb100
 *   0x1411faa73 sub_141215db0
 *   0x1411faa84 sub_141215600
 *   0x1411faa9b sub_1411e1720
 *   0x1411faab1 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81558 "EVP_PKEY_get_params"
 * interface:
 *   signature: i32@rax sub_1411fa900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa900_0) == 112, "");

struct s_1411fa900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa900_32) == 40, "");

struct s_1411fa900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa900_33) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa900 sub_1411fa900 (452 bytes)
// likely: the result (heuristic)
int32_t sub_1411fa900(struct s_1411fa900_0 *a1, uint64_t a2, void *a3)
{
    struct s_1411fa900_32 *v1;
    struct s_1411fa900_33 *v2;
    struct s_141217cc0_0 *v3;
    uint64_t v4, v5, v6;
    uint32_t v7;
    uint128_t local_8b8;
    uint8_t local_8a8[16];
    uint64_t local_898;
    uint128_t local_890;
    uint128_t local_880;
    uint64_t local_870;
    uint8_t local_868[48];
    uint8_t local_838[2048];

    __chkstk();
    if (a2 == 0 || a3 == NULL) {
        return 0;
    }
    memset(local_838, 0, 2048) /* likely */;
    v1 = (struct s_1411fa900_32 *)sub_1412152b0(local_868, a2, local_838, 2048);
    local_8b8 = *(uint128_u *)v1;
    *(uint128_u *)local_8a8 = *(uint128_u *)((void *)v1 + 16);
    local_898 = v1->f0x20_64;
    v2 = (struct s_1411fa900_33 *)sub_141215300(local_868);
    local_890 = *(uint128_u *)v2;
    local_880 = *(uint128_u *)((void *)v2 + 16);
    local_870 = v2->f0x20_64;
    if (a1 != NULL) {
        v3 = (struct s_141217cc0_0 *)a1->f0x60_64;
        if (v3 == NULL) {
            if (a1->f0x0_32 == 0) goto L_b9;
            v4 = sub_1412524b0(a1, &local_8b8);
        } else {
            v4 = sub_141217cc0(v3, a1->f0x68_64, &local_8b8) /* likely */;
        }
        if ((uint32_t)v4 != 0) goto L_b14;
        goto L_b10;
    }
L_b9:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
    sub_1411f1b40(6, 163, 0) /* likely */;
L_b10:
    if ((uint32_t)sub_141215db0(&local_8b8) == 0) {
        return 0;
    }
    v5 = local_898;
    if (v5 == 0) {
        return 0;
    }
    v6 = sub_1411e1a00(v5);
    if (v6 == 0) {
        return 0;
    }
    *(uint64_u *)local_8a8 = v6;
    *(uint64_u *)&local_8a8[8] = v5;
    if ((uint32_t)sub_1411fb100(a1, &local_8b8) == 0) {
        v7 = 0;
        sub_1411e1720();
        return v7;
    }
L_b14:
    if ((uint32_t)sub_141215db0(&local_8b8) == 0) {
        v7 = 0;
        sub_1411e1720();
        return v7;
    }
    v7 = (uint32_t)sub_141215600(&local_8b8, a3);
    sub_1411e1720();
    return v7;
}
