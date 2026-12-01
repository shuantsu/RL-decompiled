/* sub_141041ed0 @ 0x141041ed0
 * 292 bytes, 6 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141041eeb (indirect)
 *   0x141041f0d sub_140fed660
 *   0x141041f30 sub_140fe9210
 *   0x141041f54 sub_140fa33b0
 *   0x141041f6f sub_140fa33b0
 *   0x141041f82 (indirect)
 *   0x141041f8d sub_140fecf50
 *   0x141041fc2 sub_140fecf50
 *   0x141041fdd sub_140fecf50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i8@rax sub_141041ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9210_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141041ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141041ed0_0) == 36, "");

struct s_140fe9210_0; /* likely: accessed elsewhere (types.h) */

// 0x141041ed0 sub_141041ed0 (292 bytes)
// likely: the result (heuristic)
int8_t sub_141041ed0(struct s_141041ed0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_140fe9210_0 *v2;
    uint8_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint64_t local_30;
    uint32_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint8_t)VCALL(a2, 4)(a2) /* likely */ == 0) {
        return 0;
    }
    *(uint128_u *)local_40 = 0;
    local_30 = 0;
    local_28 = 0;
    sub_140fed660(local_40, 0, __noarg) /* likely */;
    v1 = a1->f0x20_32;
    v2 = *(ptr_u *)&g_142517c40;
    local_50 = 1;
    local_58 = 0;
    sub_140fe9210(v2, v1, 3, local_40);
    v3 = local_30;
    if (v3 != 0) {
        local_48 = v3;
        shadow_1 = local_28;
        sub_140fa33b0(&local_48, &shadow_1);
        shadow_3 = a1->f0x10_64;
        shadow_2 = a1->f0x18_32;
        sub_140fa33b0(&shadow_3, &shadow_2);
        if ((uint32_t)VCALL(a2, 5)(a2, local_48, shadow_3) /* likely */ == 1) {
            sub_140fecf50(a1);
            a1->f0x0_64 = *(uint64_u *)local_40;
            a1->f0x8_64 = *(uint64_u *)&local_40[8];
            a1->f0x10_64 = local_30;
            a1->f0x18_32 = local_28;
            local_28 = 0;
            *(uint128_u *)local_40 = 0;
            local_30 = 0;
            sub_140fecf50(local_40);
            return 1;
        }
    }
    sub_140fecf50(local_40);
    return 0;
}
