/* sub_1413d4bc0 @ 0x1413d4bc0
 * 682 bytes, 17 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4c1d (indirect)
 *   0x1413d4c45 (indirect)
 *   0x1413d4c7a (indirect)
 *   0x1413d4c90 sub_14142ffa0
 *   0x1413d4ca2 (indirect)
 *   0x1413d4cc3 (indirect)
 *   0x1413d4cd9 sub_14142ffa0
 *   0x1413d4cf6 (indirect)
 *   0x1413d4d07 (indirect)
 *   0x1413d4d27 sub_14142fde0
 *   0x1413d4d41 (indirect)
 *   0x1413d4d52 (indirect)
 *   0x1413d4d63 (indirect)
 *   0x1413d4d99 sub_14142fb50
 *   0x1413d4dab (indirect)
 *   0x1413d4dc9 (indirect)
 *   0x1413d4dd7 (indirect)
 *   0x1413d4e02 (indirect)
 *   0x1413d4e27 sub_1414317f0
 *   0x1413d4e36 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413d4bc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d4bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4bc0_1) == 56, "");

struct s_1413d4bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d4bc0_32) == 176, "");

// 0x1413d4bc0 sub_1413d4bc0 (682 bytes)
// likely: the result (heuristic)
int32_t sub_1413d4bc0(void *a1, struct s_1413d4bc0_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6;
    uint64_t v7, v11;
    uint32_t v8, v9;
    uint8_t v10;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint32_t local_88;

    v1 = (void *)(a5 + 168);
    VCALL(v1, 1)(v1) /* likely */;
    v2 = *(uint128_u *)a2;
    v3 = (void *)a2 + 16;
    v4 = *(uint128_u *)v3;
    v5 = (void *)a2 + 32;
    v6 = *(uint128_u *)v5;
    v7 = a2->f0x30_64;
    v8 = (uint32_t)VCALL(a1, 8)(a1, a2, &local_a8, local_90) /* likely */;
    v9 = v8;
    v10 = 1;
    while (v8 != 0) {
        if (v9 == 2 && v10 == 0) break;
        if (local_88 != a3) {
            VCALL(a1, 10)(a1, a2) /* likely */;
        } else {
            VCALL(a4, 1)(a4, &local_a8, &local_a4) /* likely */;
            sub_14142ffa0(v1, local_a8, local_a4, 1);
            v11 = VCALL(a1, 9)(a1, a2, &local_a8) /* likely */;
            while ((uint32_t)v11 != 0) {
                if ((uint32_t)v11 != 1) {
                    if ((uint32_t)v11 != 2) {
                        if ((uint32_t)v11 == 3) {
                            VCALL(a4, 1)(a4, &local_a8, &local_a4) /* likely */;
                            VCALL(a4, 1)(a4, &local_a0, &local_9c) /* likely */;
                            VCALL(a4, 1)(a4, &local_98, &local_94) /* likely */;
                            sub_14142fb50(v1, local_a8, local_a4, local_a0, local_9c, local_98, local_94);
                        }
                    } else {
                        VCALL(a4, 1)(a4, &local_a8, &local_a4) /* likely */;
                        VCALL(a4, 1)(a4, &local_a0, &local_9c) /* likely */;
                        sub_14142fde0(v1, local_a8, local_a4, local_a0, local_9c);
                    }
                } else {
                    VCALL(a4, 1)(a4, &local_a8, &local_a4) /* likely */;
                    sub_14142ffa0(v1, local_a8, local_a4, 1);
                }
                v11 = VCALL(a1, 9)(a1, a2, &local_a8) /* likely */;
            }
            VCALL(v1, 6)(v1, 0, 0, 0, 0) /* likely */;
        }
        v2 = *(uint128_u *)a2;
        v4 = *(uint128_u *)v3;
        v6 = *(uint128_u *)v5;
        v7 = a2->f0x30_64;
        v8 = (uint32_t)VCALL(a1, 8)(a1, a2, &local_a8, local_90) /* likely */;
        v9 = v8;
        v10 = 0;
    }
    *(uint128_u *)a2 = v2;
    *(uint128_u *)v3 = v4;
    *(uint128_u *)v5 = v6;
    a2->f0x30_64 = v7;
    sub_1414317f0(v1);
    return v9;
}
