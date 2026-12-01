/* class_141d5ff78::vf0 @ 0x140b7c940
 * name: class_141d5ff78::vf0 (vtable); C name class_141d5ff78__vf0
 * 556 bytes, 14 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7c9ef sub_140b7cdf0
 *   0x140b7ca2f sub_140b7cdf0
 *   0x140b7ca69 sub_140b7cdf0
 *   0x140b7caa3 sub_140b7cdf0
 *   0x140b7cae0 sub_140b7cdf0
 *   0x140b7cb21 sub_140b7cdf0
 *   0x140b7cb59 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d5ff78 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d5ff78 vtable_141d5ff78 [code]
 * interface:
 *   signature: void class_141d5ff78__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bab118::vf1 at 0x1404b2af6, through class_141bab118::vf0 (vf0__purecall)
 */
struct class_141d5ff78; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x140_64 */

struct s_140b7c940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7c940_32) == 824, "");

struct s_140b7cdf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140b7c940 class_141d5ff78__vf0 (556 bytes)
// likely: that there is no result (heuristic)
void class_141d5ff78__vf0(struct class_141d5ff78 *this, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6;
    struct s_140b7c940_32 *v2;
    uint32_t v3, v9, v10, v12;
    uint64_t v4, v13, v15, v16, v19;
    int32_t v5, v7, v8, v11;
    struct s_140b7cdf0_1 *v14;
    struct s_140b7cdf0_1 *v17;
    struct s_140b7cdf0_1 *v18;
    struct s_140b7cdf0_1 *v20;
    struct s_140b7cdf0_1 *v21;
    struct s_140b7cdf0_1 *v22;
    uint8_t local_88[80];

    v1 = (void *)a5;
    v2 = (struct s_140b7c940_32 *)this->f0xe0_64;
    v3 = v2->f0x330_32;
    v4 = this->f0x140_64 + ((int64_t)((a2 - (a2 >> 31)) >> 1) << 3);
    v5 = *(uint32_u *)v4;
    v6 = (void *)(v4 + 4);
    v7 = *(uint32_u *)v6;
    v8 = v3 - 1;
    if (v5 > -1) {
        v9 = v5 < v8 ? v5 : v8;
    } else {
        v9 = 0;
    }
    if (v7 < 0) {
        v10 = 0;
    } else {
        v11 = v2->f0x334_32 - 1;
        v10 = v7 < v11 ? v7 : v11;
    }
    v12 = (uint32_t)a2 & 1;
    if ((*(uint8_t *)((int32_t)(v3 * v10 + v9) + v2->f0x278_64) & 2) != 0) {
        if (v12 == 0) {
            v13 = (uint32_t)(v5 + 1);
            goto L_b12;
        }
        v14 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, (uint32_t)v5, (uint32_t)v7);
        *(uint128_u *)a3 = *(uint128_u *)v14;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)v14 + 16);
        *(uint128_u *)(a3 + 32) = *(uint128_u *)((void *)v14 + 32);
        *(uint128_u *)(a3 + 48) = *(uint128_u *)((void *)v14 + 48);
        *(uint128_u *)(a3 + 64) = *(uint128_u *)((void *)v14 + 64);
        v15 = *(uint32_u *)v4;
        v16 = *(uint32_u *)v6 + 1;
    } else {
        if (v12 != 0) {
            v13 = (uint32_t)v5;
            goto L_b12;
        }
        v17 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, (uint32_t)v5, (uint32_t)v7);
        *(uint128_u *)a3 = *(uint128_u *)v17;
        *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)v17 + 16);
        *(uint128_u *)(a3 + 32) = *(uint128_u *)((void *)v17 + 32);
        *(uint128_u *)(a3 + 48) = *(uint128_u *)((void *)v17 + 48);
        *(uint128_u *)(a3 + 64) = *(uint128_u *)((void *)v17 + 64);
        v15 = *(uint32_u *)v4 + 1;
        v16 = *(uint32_u *)v6 + 1;
    }
    v18 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, v15, v16);
    *(uint128_u *)a4 = *(uint128_u *)v18;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)((void *)v18 + 16);
    *(uint128_u *)(a4 + 32) = *(uint128_u *)((void *)v18 + 32);
    *(uint128_u *)(a4 + 48) = *(uint128_u *)((void *)v18 + 48);
    *(uint128_u *)(a4 + 64) = *(uint128_u *)((void *)v18 + 64);
    v19 = *(uint32_u *)v6;
    goto L_b13;
L_b12:
    v20 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, v13, (uint32_t)v7);
    *(uint128_u *)a3 = *(uint128_u *)v20;
    *(uint128_u *)(a3 + 16) = *(uint128_u *)((void *)v20 + 16);
    *(uint128_u *)(a3 + 32) = *(uint128_u *)((void *)v20 + 32);
    *(uint128_u *)(a3 + 48) = *(uint128_u *)((void *)v20 + 48);
    *(uint128_u *)(a3 + 64) = *(uint128_u *)((void *)v20 + 64);
    v21 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, *(uint32_u *)v4, *(uint32_u *)v6 + 1);
    *(uint128_u *)a4 = *(uint128_u *)v21;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)((void *)v21 + 16);
    *(uint128_u *)(a4 + 32) = *(uint128_u *)((void *)v21 + 32);
    *(uint128_u *)(a4 + 48) = *(uint128_u *)((void *)v21 + 48);
    *(uint128_u *)(a4 + 64) = *(uint128_u *)((void *)v21 + 64);
    v19 = *(uint32_u *)v6 + 1;
L_b13:
    v22 = (struct s_140b7cdf0_1 *)sub_140b7cdf0(this, local_88, *(uint32_u *)v4 + 1, v19);
    *(uint128_u *)v1 = *(uint128_u *)v22;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)((void *)v22 + 16);
    *(uint128_u *)(v1 + 32) = *(uint128_u *)((void *)v22 + 32);
    *(uint128_u *)(v1 + 48) = *(uint128_u *)((void *)v22 + 48);
    *(uint128_u *)(v1 + 64) = *(uint128_u *)((void *)v22 + 64);
    return;
}
