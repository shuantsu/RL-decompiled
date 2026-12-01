/* sub_14122b6a0 @ 0x14122b6a0
 * source (likely, from 1 reporter call): crypto\evp\dh_ctrl.c:166
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_set_dh_pad (crypto\evp\dh_ctrl.c:166)
 * 217 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122b6a7 __chkstk
 *   0x14122b6da sub_1412154e0
 *   0x14122b700 sub_141215300
 *   0x14122b72f sub_141219c80
 *   0x14122b73d sub_1411f1920
 *   0x14122b755 sub_1411f1a40
 *   0x14122b766 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85610 "crypto\\evp\\dh_ctrl.c"
 *   0x141f85658 "EVP_PKEY_CTX_set_dh_pad"
 *   0x141f85670 "pad"
 * interface:
 *   signature: i64@rax sub_14122b6a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122b6a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b6a0_0) == 4, "");

struct s_14122b6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b6a0_32) == 40, "");

struct s_14122b6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122b6a0_33) == 40, "");

// 0x14122b6a0 sub_14122b6a0 (217 bytes)
// likely: the result (heuristic)
uint64_t sub_14122b6a0(struct s_14122b6a0_0 *a1, uint32_t a2)
{
    struct s_14122b6a0_32 *v1;
    struct s_14122b6a0_33 *v2;
    uint8_t local_88[48];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = a2;
    if (a1 == NULL || a1->f0x0_32 != 2048) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\dh_ctrl.c", 166, "EVP_PKEY_CTX_set_dh_pad");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    v1 = (struct s_14122b6a0_32 *)sub_1412154e0(local_88, "pad", &shadow_1);
    local_58 = *(uint128_u *)v1;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    local_38 = v1->f0x20_64;
    v2 = (struct s_14122b6a0_33 *)sub_141215300(local_88);
    local_30 = *(uint128_u *)v2;
    local_20 = *(uint128_u *)((void *)v2 + 16);
    local_10 = v2->f0x20_64;
    return sub_141219c80(a1, &local_58);
}
