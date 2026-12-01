/* sub_1404c0400 @ 0x1404c0400
 * 345 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2a70
 * calls:
 *   0x1404c046b sub_14038f5c0
 *   0x1404c04b4 sub_1404a64b0
 *   0x1404c04e1 sub_140324820
 *   0x1404c0500 sub_1417096b8
 *   0x1404c050e sub_1417096b8
 *   0x1404c0519 sub_140324820
 *   0x1404c0528 sub_1417096b8
 *   0x1404c053b __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1404c0400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404c0400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0400_32) == 40, "");

struct s_1404c0400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0400_33) == 84, "");

struct s_1404c0400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1404c0400_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0400_34) == 40, "");

struct s_1404c0400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1404c0400_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c0400_35) == 24, "");

// 0x1404c0400 sub_1404c0400 (345 bytes)
// likely: the result (heuristic)
int8_t sub_1404c0400(uint64_t a1)
{
    struct s_1404c0400_32 *v1;
    bool v2;
    struct s_1404c0400_34 *v3;
    struct s_1404c0400_35 *v4, *v5;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint32_t local_28;
    uint64_t local_20;

    *(uint128_u *)local_78 = 0;
    *(uint16_u *)&local_78[14] = 0;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = u128(0x400, 0x0);
    local_28 = 0;
    local_20 = 0;
    v1 = (struct s_1404c0400_32 *)sub_14038f5c0(40) /* likely */;
    local_88 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0x10000;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
    }
    *(ptr_u *)local_68 = v1;
    *(ptr_u *)&local_68[8] = v1;
    local_88 = a1;
    local_80 = a1;
    v2 = *(uint32_u *)(sub_1404a64b0(local_78, &local_88) + 80) == 0;
    v3 = *(ptr_u *)&local_68[8];
    if (v3 != NULL) {
        v4 = (struct s_1404c0400_35 *)v3->f0x0_64;
        if (v4 != NULL) {
            while ((uint64_t)v4 != v3->f0x10_64) {
                v5 = (struct s_1404c0400_35 *)v4->f0x10_64;
                sub_140324820(v4) /* likely */;
                v3->f0x0_64 = (uint64_t)v5;
                if (v5 == NULL) goto L_b9;
                v4 = v5;
            }
            v4->f0x8_64 = 0;
        }
    L_b9:
        sub_14038f780();
        sub_14038f780();
    }
    sub_140324820(*(uint64_u *)local_48) /* likely */;
    sub_14038f780();
    return v2;
}
