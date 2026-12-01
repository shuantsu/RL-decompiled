/* sub_1412f3cb0 @ 0x1412f3cb0
 * 467 bytes, 11 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f3cc0 __chkstk
 *   0x1412f3d5a sub_1412f48b0
 *   0x1412f3d74 sub_1412f4130
 *   0x1412f3d86 sub_1412f4130
 *   0x1412f3db5 sub_1412f4130
 *   0x1412f3dc9 sub_1412f48b0
 *   0x1412f3ddf sub_1412f4130
 *   0x1412f3df5 sub_1412f4130
 *   0x1412f3e09 sub_1412f3930
 *   0x1412f3e42 sub_14000b700
 *   0x1412f3e51 sub_14000b700
 *   0x1412f3e69 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141fd4a40 g_141fd4a40 arg
 *   0x141fd4af0 g_141fd4af0 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1412f3cb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f3cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f3cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f3cb0_0) == 56, "");

// 0x1412f3cb0 sub_1412f3cb0 (467 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f3cb0(struct s_1412f3cb0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    uint128_t v5, v6;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_50[56];

    __chkstk();
    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_a8;
    if (a3 != 0) {
        v2 = a3 / 56 * 56;
        v3 = v2 != a3 ? v2 : v2 - 56;
        sub_1412f48b0(&local_88, a2 + v3, a3 - v3);
        if (a3 != 56) {
            if (v3 != 0) {
                for (;;) {
                    v4 = v3 - 56;
                    sub_1412f4130(&local_88, &local_88, &g_141fd4af0);
                    sub_1412f48b0(local_50, a2 + v4, 56);
                    sub_1412f4130(local_50, local_50, &g_141fd4a40);
                    sub_1412f4130(local_50, local_50, &g_141fd4af0);
                    sub_1412f3930(&local_88, &local_88, local_50);
                    if (v3 != 56) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
            }
            v5 = local_78;
            *(uint128_u *)a1 = local_88;
            v6 = local_68;
            *(uint128_u *)((void *)a1 + 16) = v5;
            v7 = local_58;
            *(uint128_u *)((void *)a1 + 32) = v6;
            a1->f0x30_64 = v7;
            sub_14000b700(&local_88, 56);
            v8 = (uint64_t)local_50;
        } else {
            sub_1412f4130(a1, &local_88, &g_141fd4a40);
            sub_1412f4130(a1, a1, &g_141fd4af0);
            v8 = (uint64_t)&local_88;
        }
        v1 = sub_14000b700(v8, 56);
    } else {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)((void *)a1 + 16) = 0;
        *(uint128_u *)((void *)a1 + 32) = 0;
        a1->f0x30_64 = 0;
    }
    return v1;
}
