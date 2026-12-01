/* sub_140f846a0 @ 0x140f846a0
 * 191 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8474a __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140f846a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f837a0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f846a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f846a0_0) == 72, "");

// 0x140f846a0 sub_140f846a0 (191 bytes)
// likely: the result (heuristic)
int8_t sub_140f846a0(struct s_140f846a0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    uint16_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (int32_t)a5;
    v2 = a6;
    v3 = ((*(uint32_u *)(a1->f0x40_64 + (v1 << 3) + 4) & 0xffffff) >> ((uint8_t)(v2 * 6) & 0x1f)) & 0x3f;
    if (v3 == 63) {
        v4 = 0;
    } else {
        local_38 = u128(0xffffffff00000000, 0x100000000);
        local_28 = u128(0x1, 0xffffffff);
        v5 = (uint64_t)&local_38 + ((uint64_t)(v2 & 3) << 2);
        v6 = (uint64_t)((*(uint32_u *)(a1->f0x38_64 + ((int64_t)(int32_t)((*(uint32_u *)v5 + a4) * a1->f0x0_32 + *(uint32_u *)(v5 + 16) + a3) << 2)) & 0xffffff) + v3) << 1;
        v4 = *(uint16_u *)(a2 + v6);
    }
    return v4 != *(uint16_u *)(a2 + (v1 << 1));
}
