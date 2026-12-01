/* sub_14126b900 @ 0x14126b900
 * 343 bytes, 8 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126b919 __chkstk
 *   0x14126b93b sub_141238f70
 *   0x14126b951 sub_14126c120
 *   0x14126b97d sub_1412b6a50
 *   0x14126b9bc RSA_padding_check_PKCS1_OAEP_mgf1
 *   0x14126b9d7 sub_1412b6a50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126b900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126b1b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14126b900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64; /* struct s_14126b900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b900_0) == 160, "");

struct s_14126b900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126b900_32) == 76, "");

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b6a50_3; /* likely: accessed elsewhere (types.h) */

// 0x14126b900 sub_14126b900 (343 bytes)
// likely: the result (heuristic)
uint64_t sub_14126b900(struct s_14126b900_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v4, v11;
    struct s_14126b900_32 *v2;
    struct s_1412b6a50_3 *v3;
    uint64_t v5, v6, v7, v9, v10;
    int64_t v8;
    uint32_t local_58;
    uint8_t local_28[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a5;
    __chkstk();
    v2 = (struct s_14126b900_32 *)a1->f0x98_64;
    v3 = (struct s_1412b6a50_3 *)sub_141238f70(a1->f0x88_64);
    v4 = v2->f0x1c_32;
    if (v4 != 4) {
        local_58 = v4;
        v5 = sub_1412b6a50(v1, a4, a2, v3);
    } else {
        if ((uint32_t)sub_14126c120(v2, a1) == 0) {
            return 0xffffffff;
        }
        v6 = v2->f0x38_64;
        local_58 = 3;
        v7 = sub_1412b6a50(v1, a4, v6, v3);
        v8 = (uint32_t)v7;
        if ((int32_t)v7 < 1) {
            return v7;
        }
        v5 = RSA_padding_check_PKCS1_OAEP_mgf1(a2, v8, v2->f0x38_64, v8, (uint32_t)v7, v2->f0x40_64, v2->f0x48_32, v2->f0x20_64, v2->f0x28_64);
    }
    v9 = (int32_t)v5;
    v10 = v9 >> 63;
    *(uint64_u *)local_28 = -v10;
    *(uint64_u *)shadow_0 = v10 - 1;
    *(uint64_u *)a3 = (*(uint64_u *)local_28 & *(uint64_u *)a3) | (*(uint64_u *)shadow_0 & v9);
    v11 = (uint32_t)v5 >> 31;
    *(uint32_u *)shadow_0 = -v11;
    *(uint32_u *)local_28 = v11 - 1;
    return (*(uint32_u *)local_28 & 1) | (*(uint32_u *)shadow_0 & (uint32_t)v5);
}
