/* sub_140139010 @ 0x140139010
 * 585 bytes, 20 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140139260
 * calls:
 *   0x140139040 (indirect)
 *   0x140139111 free (import)
 *   0x140139119 sub_1400c49b0
 *   0x14013912a sub_140092130
 *   0x14013915e memset (import)
 *   0x1401391b9 (indirect)
 *   0x140139226 sub_14008fb20
 *   0x140139237 class_141c3bf80::class_141c3bf80 (2)
 *   0x140139252 _CxxThrowException (import)
 * structure: 11 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142006d00 "PolynomialMod2: input length is too small"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_140139010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_140139010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139010_0) == 32, "");

// 0x140139010 sub_140139010 (585 bytes)
// likely: the result (heuristic)
uint64_t sub_140139010(struct s_140139010_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v12, v13, v14, v15;
    void *v4, *v5, *v10, *v11;
    uint64_t local_a0;
    uint8_t local_60;
    uint128_t local_50;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (VCALL(a2, 16)(a2) /* likely */ < a3) {
        local_50 = u128(0xf, 0x0);
        local_60 = 0;
        sub_14008fb20(&local_60, 41, __noarg, "PolynomialMod2: input length is too small") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_a0, 1, &local_60);
        local_a0 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_a0, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v1 = a3 + 7;
    v2 = v1 >> 3;
    v3 = a1->f0x10_64;
    v4 = (void *)a1->f0x18_64;
    if (v3 != v2) {
        if (v3 == 0) {
            v5 = (void *)__clobbered_rdx;
            v6 = __clobbered_r8;
        } else {
            v5 = v4 + (v3 << 3);
            v6 = v3 - 1;
            v7 = v3 & 7;
            if (v7 != 0) {
                v8 = 0;
                do {
                    v5 = v5 - 8;
                    *(uint64_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v7 != v8);
                v3 = v3 - v8;
            }
            if (v6 >= 7) {
                v3 = -v3;
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 3);
                    *(uint64_u *)(v10 - 8) = 0;
                    *(uint64_u *)(v10 - 16) = 0;
                    *(uint64_u *)(v10 - 24) = 0;
                    *(uint64_u *)(v10 - 32) = 0;
                    *(uint64_u *)(v10 - 40) = 0;
                    *(uint64_u *)(v10 - 48) = 0;
                    *(uint64_u *)(v10 - 56) = 0;
                    *(uint64_u *)(v10 - 64) = 0;
                    v9 = v9 - 8;
                } while (v3 != v9);
            }
        }
        free(v4, v5, v6, v3) /* likely */;
        sub_1400c49b0(v2);
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x10_64 = 0;
            a1->f0x8_64 = 0x1fffffffffffffff;
            v11 = (void *)a1 + 8;
            goto L_b15;
        }
        v4 = (void *)sub_140092130(v1 & 0xfffffffffffffff8) /* likely */;
    }
    a1->f0x18_64 = (uint64_t)v4;
    a1->f0x10_64 = v2;
    a1->f0x8_64 = 0x1fffffffffffffff;
    if (v4 == NULL) {
        v11 = (void *)a1 + 8;
    } else {
        memset(v4, 0, v1 & 0xfffffffffffffff8) /* likely */;
        v11 = (void *)a1 + 8;
    }
L_b15:
    *(uint64_u *)v11 = 0x1fffffffffffffff;
    if (a3 == 0) {
        v12 = 0x1fffffffffffffff;
    } else {
        v13 = (a3 << 3) - 8;
        v14 = a3 - 1;
        do {
            VCALL(a2, 19)(a2, &local_60) /* likely */;
            v12 = (uint64_t)local_60 << ((uint8_t)v13 & 0x38);
            v15 = a1->f0x18_64 + (v14 & 0xfffffffffffffff8);
            *(uint64_u *)v15 = *(uint64_u *)v15 | v12;
            v13 = v13 - 8;
            v14 = v14 - 1;
        } while (v14 != -1);
    }
    return v12;
}
