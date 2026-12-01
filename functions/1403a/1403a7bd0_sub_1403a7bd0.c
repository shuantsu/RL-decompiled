/* sub_1403a7bd0 @ 0x1403a7bd0
 * 300 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7bf6 sub_1403a79e0
 *   0x1403a7c16 sub_140324c10
 *   0x1403a7c34 sub_1402dae00
 *   0x1403a7ca1 sub_140337d50
 *   0x1403a7cc3 sub_1403a7240
 *   0x1403a7ce3 sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403a7bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7bd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7bd0_1) == 76, "");

struct s_140337d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a7bd0 sub_1403a7bd0 (300 bytes)
// likely: that there is no result (heuristic)
void sub_1403a7bd0(void *a1, struct s_1403a7bd0_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v12;
    int32_t v2, v3, v4, v6, v7, v9, v11;
    struct s_140337d50_0 *v10;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    sub_1403a79e0(a1, &local_38, a3);
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a2->f0x30_64 = 0;
    a2->f0x28_32 = 0;
    if (a2->f0x2c_32 != 0) {
        a2->f0x2c_32 = 0;
        sub_1402dae00((void *)a2 + 16, 0);
    }
    v2 = a2->f0x48_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a2->f0x40_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a2 + 56 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a2->f0x48_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    if (*(int32_u *)local_30 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v8 + local_38);
            local_28 = *(uint64_u *)sub_140337d50(v10, shadow_3);
            local_20 = (uint64_t)v10;
            sub_1403a7240(a2, shadow_1, &local_28, 0);
            v11 = v9 + 1;
            v8 = v8 + 8;
            v9 = v11;
        } while (v9 < *(int32_u *)local_30);
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
