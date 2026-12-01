/* sub_1411f5580 @ 0x1411f5580
 * source (likely, from 1 reporter call): crypto\evp\evp_enc.c
 * contains code of (likely; no name: none is this function's alone): EVP_CIPHER_CTX_set_key_length (crypto\evp\evp_enc.c)
 * 416 bytes, 19 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f5590 __chkstk
 *   0x1411f55f2 sub_1411f31e0
 *   0x1411f5613 sub_140278d80
 *   0x1411f561b sub_14071e180
 *   0x1411f5625 (indirect)
 *   0x1411f563a sub_141215d50
 *   0x1411f5644 sub_1411f1920
 *   0x1411f5667 sub_141215420
 *   0x1411f5697 sub_14124af50
 *   0x1411f56b5 EVP_CIPHER_CTX_ctrl
 *   0x1411f56bc sub_1411f31e0
 *   0x1411f56dc sub_1411f1920
 *   0x1411f56f4 sub_1411f1a40
 *   0x1411f5704 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80dcc "keylen"
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f81048 "EVP_CIPHER_CTX_set_key_length"
 * interface:
 *   signature: i64@rax sub_1411f5580(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5580_32 * */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5580_0) == 168, "");

struct s_1411f5580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[120];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5580_32) == 248, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f5580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5580_33) == 40, "");

// 0x1411f5580 sub_1411f5580 (416 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f5580(struct s_1411f5580_0 *a1, int32_t a2)
{
    struct s_1411f5580_32 *v1, *v4, *v9;
    uint64_t v2, v3, v6, v8;
    void *v5;
    struct s_1411f5580_33 *v7;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411f5580_32 *)a1->f0x0_64;
    if (v1->f0x70_64 == 0) {
        if ((int8_t)v1->f0x10_8 <= -1) {
            v2 = EVP_CIPHER_CTX_ctrl(a1, 1, (uint32_t)a2, 0);
            return v2;
        }
        if ((uint32_t)sub_1411f31e0(a1) == (uint32_t)a2) {
            return 1;
        }
        if (a2 >= 1 && (*(uint8_t *)(a1->f0x0_64 + 16) & 8) != 0) {
            a1->f0x68_32 = a2;
            return 1;
        }
        sub_1411f1920();
        v3 = 1020;
    } else {
        shadow_0 = a2;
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
        if ((uint32_t)sub_1411f31e0(a1) == (uint32_t)a2) {
            return 1;
        }
        v4 = (struct s_1411f5580_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else if (v4->f0xf0_64 == 0) {
            v5 = NULL;
        } else {
            v6 = sub_14071e180(sub_140278d80(v4));
            v5 = (void *)((fn_t)v4->f0xf0_64)(0, v6) /* likely */;
        }
        if (sub_141215d50(v5, "keylen") != 0) {
            v7 = (struct s_1411f5580_33 *)sub_141215420(local_88, "keylen", &shadow_0);
            v8 = a1->f0xa0_64;
            v9 = (struct s_1411f5580_32 *)a1->f0x0_64;
            *(uint128_u *)local_58 = *(uint128_u *)v7;
            *(uint128_u *)local_48 = *(uint128_u *)((void *)v7 + 16);
            local_38 = v7->f0x20_64;
            v2 = (int32_t)sub_14124af50(v9, v8, local_58) /* likely */ > 0;
            return v2;
        }
        sub_1411f1920();
        v3 = 996;
    }
    sub_1411f1a40("crypto\\evp\\evp_enc.c", v3, "EVP_CIPHER_CTX_set_key_length");
    sub_1411f1b40(6, 130, 0) /* likely */;
    return 0;
}
