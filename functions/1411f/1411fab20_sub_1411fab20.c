/* sub_1411fab20 @ 0x1411fab20
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 481 bytes, 24 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fab27 __chkstk
 *   0x1411fab7d sub_141215590
 *   0x1411faba6 sub_141215300
 *   0x1411fabd9 sub_141217cc0
 *   0x1411fabf1 sub_1412524b0
 *   0x1411fac03 sub_141215db0
 *   0x1411fac36 strcmp (import)
 *   0x1411fac58 strcmp (import)
 *   0x1411faca4 sub_1411f1920
 *   0x1411facbc sub_1411f1a40
 *   0x1411faccd sub_1411f1b40
 *   0x1411facdf __security_check_cookie
 *   0x1411faced sub_141238f50
 *   0x1411facfa sub_140ce9a60
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81558 "EVP_PKEY_get_params"
 *   0x141f81570 "point-format"
 *   0x141f81580 "uncompressed"
 *   0x141f81590 "compressed"
 *   0x141f8159c "hybrid"
 * interface:
 *   signature: i32@rax sub_1411fab20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fab20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fab20_0) == 112, "");

struct s_1411fab20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fab20_32) == 40, "");

struct s_1411fab20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fab20_33) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fab20 sub_1411fab20 (481 bytes)
// likely: the result (heuristic)
int32_t sub_1411fab20(struct s_1411fab20_0 *a1)
{
    struct s_1411fab20_32 *v1;
    struct s_1411fab20_33 *v2;
    struct s_141217cc0_0 *v3;
    uint64_t v4, v5, v6, v8, v12;
    uint8_t v7, v9;
    bool v10;
    struct s_140ce9a60_0 *v11;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint64_t local_c0;
    uint8_t local_b8[40];
    uint8_t local_90[40];
    uint8_t local_68[80];

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x60_64 != 0) {
        if (a1->f0x68_64 != 0) {
            v1 = (struct s_1411fab20_32 *)sub_141215590(local_b8, "point-format", local_68, 80);
            local_108 = *(uint128_u *)v1;
            local_f8 = *(uint128_u *)((void *)v1 + 16);
            local_e8 = v1->f0x20_64;
            v2 = (struct s_1411fab20_33 *)sub_141215300(local_90);
            v3 = (struct s_141217cc0_0 *)a1->f0x60_64;
            local_e0 = *(uint128_u *)v2;
            local_d0 = *(uint128_u *)((void *)v2 + 16);
            local_c0 = v2->f0x20_64;
            if (v3 == NULL) {
                if (a1->f0x0_32 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
                    sub_1411f1b40(6, 163, 0) /* likely */;
                    return 0;
                }
                v4 = sub_1412524b0(a1, &local_108);
            } else {
                v4 = sub_141217cc0(v3, a1->f0x68_64, &local_108) /* likely */;
            }
            if ((uint32_t)v4 == 0) {
                return 0;
            }
            if ((uint32_t)sub_141215db0(&local_108) == 0) {
                return 0;
            }
            v5 = local_e8;
            if (v5 == 80) {
                return 0;
            }
            *(uint8_t *)(local_128 + v5 + 192) = 0;
            if ((uint32_t)strcmp(local_68, "uncompressed") /* likely */ == 0) {
                return 4;
            }
            if ((uint32_t)strcmp(local_68, "compressed") /* likely */ == 0) {
                return 2;
            }
            v6 = 0;
            for (;;) {
                v7 = *(uint8_t *)(local_68 + v6);
                v8 = v6 + (uint64_t)"hybrid";
                v9 = *(uint8_t *)v8;
                if (v7 != v9) {
                    v10 = v7 == v9;
                    break;
                }
                if (v6 == 6) {
                    v10 = v7 == *(uint8_t *)v8;
                    break;
                }
                v6 = v6 + 1;
            }
            return (uint64_t)(v10 ? (uint32_t)6 : 0);
        }
    }
    v11 = (struct s_140ce9a60_0 *)sub_141238f50(a1);
    if (v11 != NULL) {
        v12 = sub_140ce9a60(v11);
        return v12;
    }
    return 0;
}
