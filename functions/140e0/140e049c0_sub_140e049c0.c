/* sub_140e049c0 @ 0x140e049c0
 * 565 bytes, 32 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e04a20 (indirect)
 *   0x140e04a79 (indirect)
 *   0x140e04ab7 (indirect)
 *   0x140e04b03 sub_1402d4070
 *   0x140e04b7a sub_140324820
 *   0x140e04ba5 sub_140324820
 *   0x140e04bc8 sub_140324820
 *   0x140e04bd9 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e049c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e049c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e049c0_1) == 48, "");

// 0x140e049c0 sub_140e049c0 (565 bytes)
// likely: that there is no result (heuristic)
void sub_140e049c0(uint64_t a1, struct s_140e049c0_1 *a2, void *a3)
{
    void *v1, *v5, *v9, *v10, *v25;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v13, v14, v16, v18, v20, v22, v23, v24, v26, v27;
    uint32_t v12, v17;
    uint8_t v15;
    int32_t v19, v21;
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;

    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_98;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_88;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = v4 + 8;
    if (*(int32_u *)v11 < 1) {
        v12 = 0xffffffff;
    } else {
        v13 = 0;
        v12 = 0;
        for (;;) {
            v14 = *(uint64_u *)v4 + v13;
            v15 = *(uint8_t *)(v14 + 64);
            if (v15 != *(uint8_t *)(v8 + 64)) goto continue_b20;
            if (*(uint8_t *)(v14 + 65) != *(uint8_t *)(v8 + 65)) goto continue_b20;
            if (v15 == 2 || v15 == 3) {
                if (*(uint64_u *)v14 == 0 || *(uint64_u *)v8 == 0) {
                    v16 = *(uint64_u *)(v14 + 8);
                    if (v16 == 0) {
                        v17 = *(uint64_u *)v14 == *(uint64_u *)v8;
                    } else {
                        v18 = *(uint64_u *)(v8 + 8);
                        if (v18 == 0) {
                            v17 = *(uint64_u *)v14 == *(uint64_u *)v8;
                        } else if (v16 != v18) {
                            v17 = 0;
                        } else if (*(uint64_u *)(v14 + 16) != *(uint64_u *)(v8 + 16)) {
                            v17 = 0;
                        } else {
                            v17 = 1;
                        }
                    }
                } else {
                    v17 = *(uint64_u *)v14 == *(uint64_u *)v8;
                }
            } else if (v15 != 11) {
                v17 = *(uint64_u *)v14 == *(uint64_u *)v8;
            } else {
                v17 = (uint32_t)sub_1402d4070(v14 + 48, v8 + 48);
            }
            if (v17 != 0) break;
        continue_b20:
            v19 = v12 + 1;
            if (v19 >= *(int32_u *)v11) {
                v12 = 0xffffffff;
                break;
            }
            v13 = v13 + 72;
            v12 = v19;
        }
    }
    *(uint32_u *)a3 = v12;
    *(uint64_u *)&local_58[8] = 0;
    v20 = *(uint64_u *)local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    v21 = *(uint32_u *)local_90;
    if (v21 >= 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = local_98 + v22;
            *(uint64_u *)(v24 + 56) = 0;
            v25 = (void *)(v24 + 48);
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                *(uint64_u *)v25 = 0;
            }
            v22 = v22 + 72;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    *(uint64_u *)local_90 = 0;
    v27 = local_98;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return;
}
