/* sub_1411f3dd0 @ 0x1411f3dd0
 * source (likely, from 1 reporter call): crypto\evp\evp_lib.c:1102
 * contains code of (likely; no name: none is this function's alone): EVP_PKEY_CTX_set_group_name (crypto\evp\evp_lib.c:1102)
 * 247 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3dd7 __chkstk
 *   0x1411f3e54 sub_141215590
 *   0x1411f3e7d sub_141218f20
 *   0x1411f3e8b sub_1411f1920
 *   0x1411f3ea3 sub_1411f1a40
 *   0x1411f3eb4 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 *   0x141f80e60 "EVP_PKEY_CTX_set_group_name"
 *   0x141f80e7c "group"
 * interface:
 *   signature: i64@rax sub_1411f3dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1411f3dd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3dd0_0) == 4, "");

struct s_1411f3dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3dd0_32) == 40, "");

// 0x1411f3dd0 sub_1411f3dd0 (247 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f3dd0(struct s_1411f3dd0_0 *a1, void *a2)
{
    struct s_1411f3dd0_32 *v1;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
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
    if (a1 == NULL || ((a1->f0x0_32 - 2) & 0xfffffffd) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_lib.c", 1102, "EVP_PKEY_CTX_set_group_name");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    if (a2 != NULL) {
        v1 = (struct s_1411f3dd0_32 *)sub_141215590(local_88, "group", a2, 0);
        *(uint128_u *)local_58 = *(uint128_u *)v1;
        *(uint128_u *)local_48 = *(uint128_u *)((void *)v1 + 16);
        local_38 = v1->f0x20_64;
        return sub_141218f20(a1, local_58);
    }
    return (uint32_t)((uint64_t)a2 - 1);
}
