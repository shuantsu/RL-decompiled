/* sub_1413d0d30 @ 0x1413d0d30
 * 778 bytes, 22 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d0dc7 (indirect)
 *   0x1413d0e29 sub_1413ccfa0
 *   0x1413d0ee3 sub_1413cc810
 *   0x1413d0eee (indirect)
 *   0x1413d0f18 sub_141360c20
 *   0x1413d0f25 (indirect)
 *   0x1413d0f5e (indirect)
 *   0x1413d0f92 (indirect)
 *   0x1413d0fdb sub_1414616d0
 *   0x1413d1005 (indirect)
 *   0x1413d1016 sub_1413903d0
 *   0x1413d1022 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1413d0d30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d0d30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_1413d0d30_34 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_1413cc810_0 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0d30_0) == 80, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413903d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d0d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0d30_32) == 12, "");

struct s_1413d0d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0d30_33) == 12, "");

struct s_1413cc810_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d0d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d0d30_34) == 24, "");

// 0x1413d0d30 sub_1413d0d30 (778 bytes)
// likely: that there is no result (heuristic)
void sub_1413d0d30(struct s_1413d0d30_0 *a1, struct s_1413903d0_1 *a2, struct s_1413903d0_2 *a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v7, v10;
    uint8_t v4, v8;
    struct s_1413cc810_0 *v5, *v9;
    void *v6, *v11, *v13;
    uint128_t v12;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    v2 = a1->f0x48_64;
    if (a4 == 0) {
        if (v2 != 0) {
            v3 = v2 & 0xfffffffffffff000;
            v4 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v3 + 32) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) + 10) >> 9;
            if ((v4 & 1) != 0) goto L_b10;
        }
        v5 = (struct s_1413cc810_0 *)a1->f0x38_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_1413ccfa0(v5, 1) != 0) goto L_b10;
        }
        v6 = (void *)a1->f0x0_64;
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)local_e8 = 0x3f80000000000000;
        *(uint64_u *)&local_e8[8] = 0;
        VTCALL(v6, 61)(a1, local_f8) /* likely */;
        v1 = (uint64_t)local_f8;
    } else {
        if (v2 != 0) {
            v7 = v2 & 0xfffffffffffff000;
            v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)(v2 - v7 - 56) / 56) << 3) + 40) + 10) >> 9;
            if ((v8 & 1) != 0) goto L_b10;
        }
        if (v1 != 0) {
            sub_1413903d0(v1, a2, a3);
            return;
        }
        v1 = VCALL(a1, 2)(a1) /* likely */;
    }
    sub_1413903d0(v1, a2, a3);
    return;
L_b10:
    v9 = (struct s_1413cc810_0 *)a1->f0x38_64;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint32_u *)local_c8 = 0x3f800000;
    *(uint32_u *)&local_b8[4] = 0x3f800000;
    *(uint32_u *)&local_a8[8] = 0x3f800000;
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_88[4] = 0x3f800000;
    *(uint32_u *)&local_78[8] = 0x3f800000;
    *(uint32_u *)&local_68[12] = 0x3f800000;
    *(uint32_u *)local_f8 = 0x3f800000;
    *(uint32_u *)&local_e8[4] = 0x3f800000;
    *(uint32_u *)&local_d8[8] = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint64_u *)local_d8 = 0;
    if (v9 == NULL) {
        v10 = VCALL(a1, 4)(a1) /* likely */;
        *(uint128_u *)local_f8 = *(uint128_u *)v10;
        *(uint128_u *)local_e8 = *(uint128_u *)(v10 + 16);
        *(uint128_u *)local_d8 = *(uint128_u *)(v10 + 32);
    } else {
        sub_1413cc810(v9, local_f8);
        v11 = (void *)VCALL(a1, 4)(a1) /* likely */;
        v12 = *(uint128_u *)local_e8;
        local_58 = *(uint128_u *)local_f8;
        local_38 = *(uint128_u *)local_d8;
        local_48 = v12;
        sub_141360c20(local_f8, &local_58, v11);
    }
    v13 = *(ptr_u *)(a1->f0x20_64 + 16);
    if ((uint8_t)VCALL(a1, 6)(a1, local_98, 1) /* likely */ != 0) {
        *(uint128_u *)(v13 + 320) = *(uint128_u *)local_98;
        *(uint128_u *)(v13 + 336) = *(uint128_u *)local_88;
        *(uint128_u *)(v13 + 352) = *(uint128_u *)local_78;
        *(uint128_u *)(v13 + 368) = *(uint128_u *)local_68;
    }
    if ((uint8_t)VCALL(a1, 9)(a1, local_c8, 1) /* likely */ != 0) {
        *(uint128_u *)(v13 + 384) = *(uint128_u *)local_c8;
        *(uint128_u *)(v13 + 400) = *(uint128_u *)local_b8;
        *(uint128_u *)(v13 + 416) = *(uint128_u *)local_a8;
    }
    *(uint128_u *)(v13 + 432) = *(uint128_u *)local_f8;
    *(uint128_u *)(v13 + 448) = *(uint128_u *)local_e8;
    *(uint128_u *)(v13 + 464) = *(uint128_u *)local_d8;
    sub_1414616d0(v13 + 304, a2);
    return;
}
