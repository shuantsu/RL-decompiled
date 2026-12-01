/* sub_1400ea550 @ 0x1400ea550
 * 535 bytes, 17 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ea770, unwind sub_1400ea850, unwind sub_1400ea870, unwind sub_1400ea890
 * calls:
 *   0x1400ea589 sub_1401382e0
 *   0x1400ea596 sub_1401382e0
 *   0x1400ea5aa (indirect)
 *   0x1400ea5ba (indirect)
 *   0x1400ea691 free (import)
 *   0x1400ea751 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: i64@rax sub_1400ea550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ea550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea550_1) == 73, "");

// 0x1400ea550 sub_1400ea550 (535 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1400ea550(void *a1, struct s_1400ea550_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15, v18, v19, v20, v21;
    void *v6, *v7, *v12, *v16, *v17, *v22;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_80 = (uint64_t)&g_142002820;
    sub_1401382e0(local_78, (void *)a2 + 8);
    sub_1401382e0(local_58, (void *)a2 + 40);
    local_38 = a2->f0x48_8;
    v1 = VCALL(a1, 4)(a1, a3) /* likely */;
    v2 = VCALL(a1, 3)(a1, &local_80, v1) /* likely */;
    local_80 = (uint64_t)&g_142002820;
    v3 = local_50;
    v4 = local_48;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)local_40;
    if (v5 != 0) {
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 >= 7) {
            v11 = 0;
            do {
                v12 = v7 + (v11 << 3);
                *(uint64_u *)(v12 - 8) = 0;
                *(uint64_u *)(v12 - 16) = 0;
                *(uint64_u *)(v12 - 24) = 0;
                *(uint64_u *)(v12 - 32) = 0;
                *(uint64_u *)(v12 - 40) = 0;
                *(uint64_u *)(v12 - 48) = 0;
                *(uint64_u *)(v12 - 56) = 0;
                *(uint64_u *)(v12 - 64) = 0;
                v11 = v11 - 8;
            } while (-v9 != v11);
        }
    }
    free(v6) /* likely */;
    v13 = local_70;
    v14 = local_68;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)local_60;
    if (v15 == 0) {
        free(v16) /* likely */;
        return v2;
    }
    v17 = v16 + (v15 << 3);
    v18 = v15 & 7;
    if (v18 == 0) {
        v19 = v15;
    } else {
        v20 = 0;
        do {
            v17 = v17 - 8;
            *(uint64_u *)v17 = 0;
            v20 = v20 + 1;
        } while (v18 != v20);
        v19 = v15 - v20;
    }
    if (v15 - 1 >= 7) {
        v21 = 0;
        do {
            v22 = v17 + (v21 << 3);
            *(uint64_u *)(v22 - 8) = 0;
            *(uint64_u *)(v22 - 16) = 0;
            *(uint64_u *)(v22 - 24) = 0;
            *(uint64_u *)(v22 - 32) = 0;
            *(uint64_u *)(v22 - 40) = 0;
            *(uint64_u *)(v22 - 48) = 0;
            *(uint64_u *)(v22 - 56) = 0;
            *(uint64_u *)(v22 - 64) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    }
    free(v16) /* likely */;
    return v2;
}
