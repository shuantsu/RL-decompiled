/* sub_14134d450 @ 0x14134d450
 * 198 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d45d __chkstk
 *   0x14134d486 sub_14134db40
 *   0x14134d48f EVP_MAC_CTX_dup
 *   0x14134d4a5 sub_141217180
 *   0x14134d4c1 sub_141217100
 *   0x14134d4d5 sub_141216f80
 *   0x14134d4f5 sub_141216f80
 *   0x14134d504 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14134d450(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a6bb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14134d450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141216e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d450_0) == 56, "");

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x14134d450 sub_14134d450 (198 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_14134d450(struct s_14134d450_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141216e60_16 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    __chkstk();
    local_38 = 16;
    sub_14134db40(a1);
    v1 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1->f0x30_64);
    if (v1 == NULL) {
        sub_141216f80(v1);
        return 0;
    }
    if ((uint32_t)sub_141217180(v1) != 0) {
        if ((uint32_t)sub_141217100(v1, &local_30, &local_38, 16) != 0 && local_38 == 16) {
            sub_141216f80(v1);
            a1->f0x0_64 = a1->f0x0_64 ^ local_30;
            a1->f0x8_64 = a1->f0x8_64 ^ local_28;
            return 1;
        }
    }
    sub_141216f80(v1);
    return 0;
}
