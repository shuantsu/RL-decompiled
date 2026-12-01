/* sub_1411fb6f0 @ 0x1411fb6f0
 * source (likely, from 1 reporter call): crypto\evp\p_lib.c:2331
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_set_params (crypto\evp\p_lib.c:2331)
 * 263 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fb6f7 __chkstk
 *   0x1411fb728 sub_1412153d0
 *   0x1411fb751 sub_141215300
 *   0x1411fb788 sub_141217e40
 *   0x1411fb796 sub_1411f1920
 *   0x1411fb7ae sub_1411f1a40
 *   0x1411fb7bf sub_1411f1b40
 *   0x1411fb7e0 sub_1411fbb50
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f81478 "encoded-pub-key"
 *   0x141f81540 "EVP_PKEY_set_params"
 * interface:
 *   signature: i64@rax sub_1411fb6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141217e40_0 * */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb6f0_0) == 120, "");

struct s_1411fb6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb6f0_32) == 40, "");

struct s_1411fb6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fb6f0_33) == 40, "");

struct s_141217e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fb6f0 sub_1411fb6f0 (263 bytes)
// likely: the result (heuristic)
uint64_t sub_1411fb6f0(struct s_1411fb6f0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411fb6f0_32 *v1;
    struct s_1411fb6f0_33 *v2;
    struct s_141217e40_0 *v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;
    uint8_t local_58[40];
    uint8_t local_30[40];

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x60_64 != 0) {
            v1 = (struct s_1411fb6f0_32 *)sub_1412153d0(local_58, "encoded-pub-key", a2, a3);
            local_a8 = *(uint128_u *)v1;
            local_98 = *(uint128_u *)((void *)v1 + 16);
            local_88 = v1->f0x20_64;
            v2 = (struct s_1411fb6f0_33 *)sub_141215300(local_30);
            v3 = (struct s_141217e40_0 *)a1->f0x60_64;
            local_80 = *(uint128_u *)v2;
            local_70 = *(uint128_u *)((void *)v2 + 16);
            local_60 = v2->f0x20_64;
            if (v3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\p_lib.c", 2331, "EVP_PKEY_set_params");
                sub_1411f1b40(6, 163, 0) /* likely */;
                return 0;
            }
            a1->f0x70_64 = a1->f0x70_64 + 1;
            return sub_141217e40(v3, a1->f0x68_64, &local_a8) /* likely */;
        }
    }
    if (a3 > 0x7fffffff) {
        return 0;
    }
    if ((int32_t)sub_1411fbb50(a1, 9, a3, a2) < 1) {
        return 0;
    }
    return 1;
}
