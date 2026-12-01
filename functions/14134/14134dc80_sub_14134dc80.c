/* sub_14134dc80 @ 0x14134dc80
 * 289 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134dc8e __chkstk
 *   0x14134dcc0 EVP_MAC_CTX_dup
 *   0x14134dce1 sub_141217180
 *   0x14134dd1b memcpy (import)
 *   0x14134dd28 sub_14134db40
 *   0x14134dd4c sub_141217180
 *   0x14134dd66 sub_141217100
 *   0x14134dd80 sub_141216f80
 *   0x14134dd8f __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14134dc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a6bb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14134dc80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141216e60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dc80_0) == 56, "");

struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x14134dc80 sub_14134dc80 (289 bytes)
// likely: the result (heuristic)
uint64_t sub_14134dc80(struct s_14134dc80_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_141216e60_16 *v1;
    uint32_t v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_78[32];
    uint64_t local_58;
    uint8_t local_50[16];

    __chkstk();
    local_58 = 16;
    v1 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1->f0x30_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a4 < 16) {
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0;
        memcpy(local_50, a3, a4) /* likely */;
        *(uint8_t *)(local_78 + a4 + 40) = 128;
        sub_14134db40(a1);
        *(uint64_u *)local_50 = *(uint64_u *)local_50 ^ a1->f0x0_64;
    } else {
        if ((uint32_t)sub_141217180(v1) == 0) {
            v2 = 0;
            sub_141216f80(v1);
            return v2;
        }
        v3 = *(uint128_u *)(a3 + a4 - 16);
        v4 = (uint64_t)v3 ^ a1->f0x0_64;
        *(uint128_u *)local_50 = v3;
        *(uint64_u *)local_50 = v4;
    }
    *(uint64_u *)&local_50[8] = *(uint64_u *)&local_50[8] ^ a1->f0x8_64;
    if ((uint32_t)sub_141217180(v1) == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_141217100(v1, a2, &local_58, 16) == 0) {
        v2 = 0;
    } else {
        v2 = local_58 == 16;
    }
    sub_141216f80(v1);
    return v2;
}
