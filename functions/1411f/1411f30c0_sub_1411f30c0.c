/* sub_1411f30c0 @ 0x1411f30c0
 * 284 bytes, 5 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f30c7 __chkstk
 *   0x1411f313a sub_141215420
 *   0x1411f316a sub_14124af00
 *   0x1411f3192 EVP_CIPHER_CTX_ctrl
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dc4 "ivlen"
 * interface:
 *   signature: i32@rax sub_1411f30c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f30c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f30c0_32 * */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f30c0_0) == 168, "");

struct s_1411f30c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f30c0_32) == 20, "");

struct s_1411f30c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f30c0_33) == 40, "");

// 0x1411f30c0 sub_1411f30c0 (284 bytes)
// likely: the result (heuristic)
int32_t sub_1411f30c0(struct s_1411f30c0_0 *a1)
{
    int32_t v1;
    struct s_1411f30c0_33 *v2;
    uint64_t v3, v6;
    struct s_1411f30c0_32 *v4;
    uint32_t v5;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = *(uint32_u *)(a1->f0x0_64 + 12);
    shadow_0 = v1;
    *(uint64_u *)shadow_1 = v1;
    *(uint64_u *)local_58 = 0;
    *(uint32_u *)&local_58[8] = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v2 = (struct s_1411f30c0_33 *)sub_141215420(local_88, "ivlen", shadow_1);
    v3 = a1->f0xa0_64;
    v4 = (struct s_1411f30c0_32 *)a1->f0x0_64;
    *(uint128_u *)local_58 = *(uint128_u *)v2;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)v2 + 16);
    local_38 = v2->f0x20_64;
    v5 = (uint32_t)sub_14124af00(v4, v3, local_58) /* likely */;
    if (v5 != -1) {
        return v5 != 0 ? *(uint32_u *)shadow_1 : 0xffffffff;
    }
    if ((*(uint32_u *)(a1->f0x0_64 + 16) & 0x800) == 0) {
        return shadow_0;
    }
    v6 = EVP_CIPHER_CTX_ctrl(a1, 37, 0, &shadow_0);
    return (uint32_t)v6 == 1 ? shadow_0 : 0xffffffff;
}
