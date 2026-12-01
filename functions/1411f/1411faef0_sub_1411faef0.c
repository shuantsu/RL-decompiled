/* sub_1411faef0 @ 0x1411faef0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 246 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411faef7 __chkstk
 *   0x1411faf10 sub_141215320
 *   0x1411faf36 sub_141215300
 *   0x1411faf74 sub_141217cc0
 *   0x1411faf88 sub_1412524b0
 *   0x1411faf96 sub_141215db0
 *   0x1411fafad sub_1411f1920
 *   0x1411fafc5 sub_1411f1a40
 *   0x1411fafd6 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81558 "EVP_PKEY_get_params"
 * interface:
 *   signature: i32@rax sub_1411faef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411faef0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411faef0_0) == 112, "");

struct s_1411faef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411faef0_32) == 40, "");

struct s_1411faef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411faef0_33) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411faef0 sub_1411faef0 (246 bytes)
// likely: the result (heuristic)
int32_t sub_1411faef0(struct s_1411faef0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1411faef0_32 *v1;
    struct s_1411faef0_33 *v2;
    struct s_141217cc0_0 *v3;
    uint64_t v4;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1411faef0_32 *)sub_141215320(local_88, a2, a3);
    local_58 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v1->f0x20_64;
    v2 = (struct s_1411faef0_33 *)sub_141215300(local_88);
    local_30 = *(uint128_u *)v2;
    local_20 = *(uint128_u *)((void *)v2 + 16);
    local_10 = v2->f0x20_64;
    if (a1 != NULL) {
        v3 = (struct s_141217cc0_0 *)a1->f0x60_64;
        if (v3 == NULL) {
            if (a1->f0x0_32 == 0) goto L_b9;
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
        return 1;
    }
L_b9:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
    sub_1411f1b40(6, 163, 0) /* likely */;
    return 0;
}
