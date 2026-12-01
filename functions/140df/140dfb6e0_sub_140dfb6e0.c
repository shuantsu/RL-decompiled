/* sub_140dfb6e0 @ 0x140dfb6e0
 * 530 bytes, 22 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfb72e (indirect)
 *   0x140dfb759 (indirect)
 *   0x140dfb7ca sub_140324c10
 *   0x140dfb7fe sub_1402d7bd0
 *   0x140dfb821 sub_140324c10
 *   0x140dfb83f memcpy (import)
 *   0x140dfb85c sub_1402d7bd0
 *   0x140dfb87c sub_140324c10
 *   0x140dfb8a7 sub_140324820
 *   0x140dfb8ce sub_140324820
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b150c g_1422b150c write 4
 *   0x1423d1890 g_1423d1890 read|write 8
 *   0x1423d1898 g_1423d1898 write 4
 *   0x1423d189c g_1423d189c write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140dfb6e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfb6e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb6e0_1) == 48, "");

// 0x140dfb6e0 sub_140dfb6e0 (530 bytes)
// likely: the result (heuristic)
uint64_t sub_140dfb6e0(uint64_t a1, struct s_140dfb6e0_1 *a2)
{
    void *v1, *v3, *v4, *v13, *v15;
    uint64_t v2, v9, v16, v17, v19, v20;
    int32_t v5, v6, v8, v11, v18;
    bool v7;
    uint32_t v10, v14;
    int64_t v12;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[8];

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(uint32_u *)local_30;
    v6 = v5 - 1;
    v7 = v5 == 0;
    v8 = v7 ? 0 : v6;
    if (v8 == 0) {
        v9 = (uint32_t)v8;
    } else {
        *(uint32_u *)&g_1422b150c = 0xffffffff;
        v10 = (int32_t)-(int32_t)(v5 != 0) + 2;
        local_48 = 0;
        local_3c = 0;
        v11 = v10 + v5;
        local_40 = 0;
        if (v11 == 0) {
            v12 = (uint32_t)v5;
            v13 = NULL;
            v9 = 0;
            v14 = 0;
            v15 = NULL;
        } else {
            local_3c = v11;
            if (v11 < 1) {
                v12 = (uint32_t)v5;
                v13 = NULL;
                v9 = (uint32_t)v11;
                v14 = v11;
                v15 = NULL;
            } else {
                v13 = (void *)sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                local_48 = (uint64_t)v13;
                v12 = *(uint32_u *)local_30;
                v9 = (uint32_t)v11;
                v14 = v11;
                v15 = v13;
            }
        }
        if ((uint32_t)v12 == 0) {
            v16 = 0;
        } else {
            v16 = (int32_t)v12;
            local_40 = v12;
            if ((int32_t)v12 > (int32_t)v9) {
                v17 = sub_1402d7bd0(v12, v14, 2);
                v14 = v17;
                local_3c = v17;
                if (v13 != NULL || (int32_t)v17 >= 1) {
                    v13 = (void *)sub_140324c10(v13, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_48 = (uint64_t)v13;
                    v15 = v13;
                } else {
                    v13 = NULL;
                }
            }
            v9 = memcpy(v13, local_38, v16 << 1) /* likely */;
        }
        v18 = (uint32_t)v16 + v10;
        local_40 = v18;
        if (v18 > (int32_t)v14) {
            v9 = sub_1402d7bd0((uint32_t)v18, v14, 2);
            v14 = v9;
            local_3c = v9;
            if (v13 != NULL || (int32_t)v9 >= 1) {
                v15 = (void *)sub_140324c10(v13, (uint32_t)(v9 << 1), 8) /* likely */;
                v9 = (uint64_t)v15;
            }
        }
        *(uint32_u *)(v15 + ((int64_t)(v7 ? v5 : v6) << 1)) = 92;
        local_48 = (uint64_t)v15;
        local_40 = v18;
        local_3c = v14;
        v19 = *(uint64_u *)&g_1423d1890;
        if (v19 != 0) {
            v9 = sub_140324820(v19) /* likely */;
        }
        *(ptr_u *)&g_1423d1890 = v15;
        *(uint32_u *)&g_1423d1898 = v18;
        *(uint32_u *)&g_1423d189c = v14;
    }
    *(uint64_u *)local_30 = 0;
    v20 = local_38;
    if (v20 != 0) {
        v9 = sub_140324820(v20) /* likely */;
    }
    return v9;
}
