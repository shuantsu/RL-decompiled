/* sub_1411fb200 @ 0x1411fb200
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:2352
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_get_params (crypto\evp\p_lib.c:2352, in 8 functions)
 * 301 bytes, 17 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb210 __chkstk
 *   0x1411fb22f sub_141215590
 *   0x1411fb255 sub_141215300
 *   0x1411fb293 sub_141217cc0
 *   0x1411fb2a7 sub_1412524b0
 *   0x1411fb2b5 sub_141215db0
 *   0x1411fb2e8 sub_1411f1920
 *   0x1411fb300 sub_1411f1a40
 *   0x1411fb311 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81558 "EVP_PKEY_get_params"
 * interface:
 *   signature: i32@rax sub_1411fb200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb200_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint64_t f0x60_64; /* struct s_141217cc0_0 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb200_0) == 112, "");

struct s_1411fb200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb200_32) == 40, "");

struct s_1411fb200_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb200_33) == 40, "");

struct s_141217cc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb200 sub_1411fb200 (301 bytes)
// likely: the result (heuristic)
int32_t sub_1411fb200(struct s_1411fb200_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1411fb200_32 *v1;
    struct s_1411fb200_33 *v2;
    struct s_141217cc0_0 *v3;
    uint64_t v4, v6;
    void *v5;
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
    v1 = (struct s_1411fb200_32 *)sub_141215590(local_88, a2, a3, a4);
    local_58 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v1->f0x20_64;
    v2 = (struct s_1411fb200_33 *)sub_141215300(local_88);
    local_30 = *(uint128_u *)v2;
    local_20 = *(uint128_u *)((void *)v2 + 16);
    local_10 = v2->f0x20_64;
    if (a1 != NULL) {
        v3 = (struct s_141217cc0_0 *)a1->f0x60_64;
        if (v3 == NULL) {
            if (a1->f0x0_32 == 0) goto L_b14;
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
        v5 = (void *)a5;
        v6 = local_38;
        if (v5 != NULL) {
            *(uint64_u *)v5 = v6;
        }
        if (v6 == a4) {
            return 0;
        }
        if (a3 != NULL) {
            *(uint8_t *)(a3 + v6) = 0;
        }
        return 1;
    }
L_b14:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\p_lib.c", 2352, "EVP_PKEY_get_params");
    sub_1411f1b40(6, 163, 0) /* likely */;
    return 0;
}
