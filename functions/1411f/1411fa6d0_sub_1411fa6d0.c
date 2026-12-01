/* sub_1411fa6d0 @ 0x1411fa6d0
 * source (likely, from 2 reporter calls): crypto\evp\p_lib.c:1400-2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 402 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa6e0 __chkstk
 *   0x1411fa714 sub_1412153d0
 *   0x1411fa73d sub_141215300
 *   0x1411fa779 sub_141217cc0
 *   0x1411fa78d sub_1412524b0
 *   0x1411fa79f sub_141215db0
 *   0x1411fa7ce sub_1411e16d0
 *   0x1411fa7f4 sub_1411faff0
 *   0x1411fa802 sub_1411f1920
 *   0x1411fa81a sub_1411f1a40
 *   0x1411fa82b sub_1411f1b40
 *   0x1411fa83e sub_1411fbb50
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81478 "encoded-pub-key"
 *   0x141f81558 "EVP_PKEY_get_params"
 * interface:
 *   signature: i64@rax sub_1411fa6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa6d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa6d0_0) == 112, "");

struct s_1411fa6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa6d0_32) == 40, "");

struct s_1411fa6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa6d0_33) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa6d0 sub_1411fa6d0 (402 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fa6d0(struct s_1411fa6d0_0 *a1, void *a2)
{
    struct s_1411fa6d0_32 *v1;
    struct s_1411fa6d0_33 *v2;
    struct s_141217cc0_0 *v3;
    uint64_t v4, v5, v6;
    int32_t v7;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x60_64 != 0) {
            v1 = (struct s_1411fa6d0_32 *)sub_1412153d0(local_88, "encoded-pub-key", 0, 0);
            local_58 = *(uint128_u *)v1;
            local_48 = *(uint128_u *)((void *)v1 + 16);
            local_38 = v1->f0x20_64;
            v2 = (struct s_1411fa6d0_33 *)sub_141215300(local_88);
            v3 = (struct s_141217cc0_0 *)a1->f0x60_64;
            local_30 = *(uint128_u *)v2;
            local_20 = *(uint128_u *)((void *)v2 + 16);
            local_10 = v2->f0x20_64;
            if (v3 == NULL) {
                if (a1->f0x0_32 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
                    sub_1411f1b40(6, 163, 0) /* likely */;
                    return 0;
                }
                v4 = sub_1412524b0(a1, &local_58);
            } else {
                v4 = sub_141217cc0(v3, a1->f0x68_64, &local_58) /* likely */;
            }
            if ((uint32_t)v4 == 0) {
                return 0;
            }
            if ((uint32_t)sub_141215db0(&local_58) == 0) {
                return 0;
            }
            v5 = local_38;
            if (v5 == -1) {
                return 0;
            }
            v6 = sub_1411e16d0(v5);
            *(uint64_u *)a2 = v6;
            if (v6 == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411faff0(a1, "encoded-pub-key", v6, v5, 0) == 0) {
                return 0;
            }
            return v5;
        }
    }
    v7 = (uint32_t)sub_1411fbb50(a1, 10, 0, a2);
    if (v7 > 0) {
        return v7;
    }
    return 0;
}
