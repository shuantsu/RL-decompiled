/* sub_140e859a0 @ 0x140e859a0
 * 315 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e859e8 (indirect)
 *   0x140e85a13 (indirect)
 *   0x140e85a56 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e859a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e859a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e859a0_1) == 48, "");

struct s_140e859a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e859a0_2) == 72, "");

struct s_140e859a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e859a0_0) == 308, "");

struct s_140e859a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[220];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e859a0_32) == 221, "");

// 0x140e859a0 sub_140e859a0 (315 bytes)
// likely: the result (heuristic)
uint64_t sub_140e859a0(struct s_140e859a0_0 *a1, struct s_140e859a0_1 *a2, struct s_140e859a0_2 *a3)
{
    void *v1, *v4, *v5, *v7;
    uint64_t v2, v6, v8, v10, v11, v16;
    uint8_t v3;
    int32_t v9, v17;
    uint128_t v12, v13, v14, v15;
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)shadow_1;
    if (v7 != NULL) {
        if ((int32_t)a1->f0x130_32 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = a1->f0x128_64 + v8;
                if (*(uint64_u *)v10 == 0) goto continue_b7;
                v11 = VCALL(v7, 84)(v7) /* likely */;
                if (*(uint8_t *)(*(uint64_u *)v10 + 220) == (uint8_t)v11) {
                    v12 = *(uint128_u *)v10;
                    v13 = *(uint128_u *)(v10 + 16);
                    v14 = *(uint128_u *)(v10 + 32);
                    v15 = *(uint128_u *)(v10 + 48);
                    v16 = *(uint64_u *)(v10 + 64);
                    goto L_b9;
                }
            continue_b7:
                v17 = v9 + 1;
                v8 = v8 + 72;
                v9 = v17;
            } while (v9 < (int32_t)a1->f0x130_32);
        }
    }
    local_28 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = local_28;
    v11 = 0;
L_b9:
    *(uint128_u *)a3 = v12;
    *(uint128_u *)((void *)a3 + 16) = v13;
    *(uint128_u *)((void *)a3 + 32) = v14;
    *(uint128_u *)((void *)a3 + 48) = v15;
    a3->f0x40_64 = v16;
    return v11;
}
