/* sub_1400c19f0 @ 0x1400c19f0
 * 574 bytes, 21 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c1c30
 * calls:
 *   0x1400c1a33 sub_1400c1de0
 *   0x1400c1a66 sub_1401297b0
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffffe0 g_141ffffe0 stored
 * interface:
 *   signature: void sub_1400c19f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c19f0 sub_1400c19f0 (574 bytes)
// likely: that there is no result (heuristic)
void sub_1400c19f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_140;
    uint64_t local_120;
    uint8_t local_110[40];
    uint8_t local_e8[25];
    uint8_t local_cf;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[65];
    uint8_t local_6f;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_50 = 0xfffffffffffffffe;
    v1 = ((uint128_t)a6 << 64) | a5;
    sub_1400c1de0(&local_120);
    local_120 = (uint64_t)&g_141ffffe0;
    local_140 = v1;
    sub_1401297b0(&local_120, a1, a2, a3, a4, __unset(stack_30), __unset(stack_38), 0, 1) /* likely */;
    v2 = local_68;
    v3 = local_60;
    v4 = v2 < v3 ? v2 : v3;
    if (local_58 == (uint64_t)local_b0) {
        local_6f = 0;
        if (v4 != 0) {
            v5 = (v4 << 2) + 56 + (uint64_t)local_e8;
            v6 = v4 & 7;
            if (v6 == 0) {
                v7 = v4;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 4;
                    *(uint32_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v4 - v8;
            }
            if (v4 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 2);
                    *(uint32_u *)(v10 - 4) = 0;
                    *(uint32_u *)(v10 - 8) = 0;
                    *(uint32_u *)(v10 - 12) = 0;
                    *(uint32_u *)(v10 - 16) = 0;
                    *(uint32_u *)(v10 - 20) = 0;
                    *(uint32_u *)(v10 - 24) = 0;
                    *(uint32_u *)(v10 - 28) = 0;
                    *(uint32_u *)(v10 - 32) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
        }
    }
    v11 = local_c8;
    v12 = local_c0;
    v13 = v11 < v12 ? v11 : v12;
    if (local_b8 != (uint64_t)local_110) {
        return;
    }
    local_cf = 0;
    if (v13 == 0) {
        return;
    }
    v14 = (v13 << 2) - 40 + (uint64_t)local_e8;
    v15 = v13 & 7;
    if (v15 == 0) {
        v16 = v13;
    } else {
        v17 = 0;
        do {
            v14 = v14 - 4;
            *(uint32_u *)v14 = 0;
            v17 = v17 + 1;
        } while (v15 != v17);
        v16 = v13 - v17;
    }
    if (v13 - 1 >= 7) {
        v18 = 0;
        do {
            v19 = v14 + (v18 << 2);
            *(uint32_u *)(v19 - 4) = 0;
            *(uint32_u *)(v19 - 8) = 0;
            *(uint32_u *)(v19 - 12) = 0;
            *(uint32_u *)(v19 - 16) = 0;
            *(uint32_u *)(v19 - 20) = 0;
            *(uint32_u *)(v19 - 24) = 0;
            *(uint32_u *)(v19 - 28) = 0;
            *(uint32_u *)(v19 - 32) = 0;
            v18 = v18 - 8;
        } while (-v16 != v18);
    }
    return;
}
