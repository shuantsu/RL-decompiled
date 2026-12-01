/* sub_140faf190 @ 0x140faf190
 * 436 bytes, 24 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf243 sub_140faf190
 *   0x140faf27d sub_140fa4050
 *   0x140faf2bd sub_141000e90
 *   0x140faf311 sub_14101f790
 * tail calls:
 *   sub_140faf350
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140faf190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faf190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140faf190_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_140faf190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf190_32) == 40, "");

struct s_140faf190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faf190_33) == 48, "");

struct s_141000e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140faf190 sub_140faf190 (436 bytes)
// likely: the result (heuristic)
uint64_t sub_140faf190(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v4, v7;
    struct s_140faf190_32 *v3;
    struct s_140faf190_33 *v5, *v6;
    uint128_t v8, v11, v12;
    struct s_141000e90_0 *v9;
    uint64_t v10, v13;
    uint32_t local_48;
    uint32_t local_44;
    uint128_t local_40;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint8_t)(a2 >> 32) == 4) {
        return sub_140faf350(__noarg, a2, a3, a4, a5);
    }
    v1 = a1 + (uint64_t)(uint8_t)(a2 >> 32) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return 15;
    }
    v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)((uint32_t)a2 % v2) << 3));
    if (v3 != NULL) {
        while (v3->f0x8_32 != (uint32_t)a2) {
            v3 = (struct s_140faf190_32 *)v3->f0x0_64;
            if (v3 == NULL) break;
        }
    }
    if (v3 == NULL) {
        return 15;
    }
    v4 = v3->f0x1c_32;
    if (v4 != 0 || v3->f0x20_64 != 0) {
        v5 = (struct s_140faf190_33 *)v3->f0x20_64;
        if (v5 != NULL) {
            sub_140faf190(a1, v5->f0x28_64, a3, a4, a5) /* likely */;
            v6 = (struct s_140faf190_33 *)v3->f0x20_64;
            local_44 = *(uint32_u *)a4;
            local_48 = 0;
            if (v6->f0x8_64 == 0) {
                v7 = 0;
            } else {
                v8 = local_44;
                shadow_1 = v6->f0x18_32;
                sub_140fa4050((void *)v6 + 8, v8, &shadow_1, &local_48);
                v7 = local_48;
                v6->f0x18_32 = shadow_1;
            }
            *(uint32_u *)a4 = v7;
            return 1;
        }
        v9 = *(ptr_u *)a3;
        if (v9 == NULL) {
            return 15;
        }
        sub_141000e90(v9, v4);
    }
    v10 = a5;
    if (v10 == 0) {
        v11 = *(uint128_u *)(a3 + 16);
        local_40 = *(uint128_u *)a3;
        v12 = *(uint128_u *)(a3 + 32);
        local_30 = v11;
        local_20 = v12;
        v10 = (uint64_t)&local_40;
    } else if (v10 != (uint64_t)a3) {
        *(uint128_u *)v10 = *(uint128_u *)a3;
        *(uint128_u *)(v10 + 16) = *(uint128_u *)(a3 + 16);
        *(uint128_u *)(v10 + 32) = *(uint128_u *)(a3 + 32);
    }
    v13 = ((uint64_t)((uint32_t)(uint8_t)sub_14101f790(v3, v10, a4) ^ 1) << 1) + 1;
    return v13;
}
