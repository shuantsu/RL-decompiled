/* sub_140aaaab0 @ 0x140aaaab0
 * 643 bytes, 23 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aaab20 sub_1404343a0
 *   0x140aaabaf (indirect)
 *   0x140aaac31 (indirect)
 *   0x140aaac39 (indirect)
 *   0x140aaac41 sub_140506bf0
 *   0x140aaac5d (indirect)
 *   0x140aaac65 (indirect)
 *   0x140aaac8b sub_140aa9cf0
 *   0x140aaad01 class_141d2edb0::~class_141d2edb0
 *   0x140aaad13 __security_check_cookie
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d2edb0 g_141d2edb0 stored
 * interface:
 *   signature: i32@rax sub_140aaaab0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aaaab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64; /* pointer */
    uint8_t _pad_0x608[24];
    uint64_t f0x620_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaab0_1) == 1576, "");

struct s_140aaaab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaab0_0) == 124, "");

struct s_140aaaab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaab0_32) == 164, "");

struct s_140aaaab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[40];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aaaab0_33) == 344, "");

// 0x140aaaab0 sub_140aaaab0 (643 bytes)
// likely: the result (heuristic)
int32_t sub_140aaaab0(struct s_140aaaab0_0 *a1, struct s_140aaaab0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v22, v25, v26;
    uint8_t v4;
    uint64_t v5, v9, v12, v16, v21;
    int32_t v7, v13, v15, v18, v27, v28;
    struct s_140aaaab0_32 *v8;
    void *v10, *v11, *v17, *v19, *v20, *v23, *v24;
    struct s_140aaaab0_33 *v14;
    uint32_t local_2a8;
    uint8_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint8_t local_258[496];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_29c = a3;
    local_290 = (uint64_t)a1;
    local_2a8 = 0;
    local_280 = (uint64_t)a2;
    local_288 = (uint64_t)&g_141d2edb0;
    local_278 = (uint64_t)a2;
    local_270 = a3;
    local_260 = 0xffffffff;
    sub_1404343a0(local_258);
    local_68 = 0;
    local_60 = 0;
    v1 = (local_58 & 0xfffffff0) | 0x10;
    local_58 = v1;
    local_2a0 = 0;
    if ((int32_t)a1->f0x78_32 < 1) {
        v2 = v1;
        v3 = 0;
        class_141d2edb0__dtor((struct class_141d2edb0 *)&local_288);
        return ((v2 >> 1) & 1) | v3;
    }
    local_298 = 0;
    v4 = local_2a4;
    v5 = 0;
    v6 = a3;
    v7 = 0;
    v3 = 0;
    do {
        v8 = *(ptr_u *)(v5 + a1->f0x70_64);
        v9 = a2->f0x600_64 + ((int64_t)(int32_t)v8->f0x30_32 << 2);
        if ((*(uint8_t *)v9 & 2) != 0) {
            local_268 = (uint64_t)v8;
            local_260 = v8->f0xa0_32;
            v10 = (void *)v8->f0x8_64;
            VCALL(v10, 4)(v10, &local_288, a2, v6, 0) /* likely */;
            v7 = local_2a0;
        }
        if ((*(uint8_t *)v9 & 1) == 0) goto continue_b20;
        if ((int32_t)v8->f0x28_32 >= 1) {
            v11 = (void *)a2 + 1552;
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + v8->f0x20_64);
                v15 = v14->f0x154_32;
                v16 = a2->f0x620_64;
                v17 = (void *)((v16 == 0 ? (uint64_t)v11 : 0) | v16);
                if (v15 > -1) {
                    v18 = v15;
                } else {
                    v18 = v15 + 31;
                }
                if ((*(uint32_u *)(v17 + ((int64_t)(v18 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1) {
                    v19 = (void *)v14->f0x120_64;
                    if (v19 != NULL) {
                        v20 = (void *)VCALL(v19, 0)(v19, v17, v11) /* likely */;
                        v21 = VCALL(v20, 60)(v20) /* likely */;
                        if ((uint32_t)sub_140506bf0((uint32_t)v21) != 0) {
                            v22 = v14->f0x150_32;
                            v23 = (void *)v14->f0x120_64;
                            v24 = (void *)VCALL(v23, 0)(v23) /* likely */;
                            if ((uint32_t)VCALL(v24, 61)(v24) /* likely */ == 2) {
                                v25 = 0;
                            } else {
                                v25 = (uint32_t)sub_140aa9cf0(a2, v4, v14, 0, 0, v8, v22) /* likely */;
                            }
                            v26 = local_2a8 | v25;
                            local_2a8 = v26;
                            v3 = v26;
                            goto continue_b17;
                        }
                    }
                }
                v3 = local_2a8;
            continue_b17:
                v27 = v13 + 1;
                v12 = v12 + 8;
                v13 = v27;
            } while (v13 < (int32_t)v8->f0x28_32);
            v7 = local_2a0;
        }
        v6 = local_29c;
    continue_b20:
        v28 = v7 + 1;
        local_2a0 = v28;
        v5 = local_298 + 8;
        local_298 = v5;
        a1 = (struct s_140aaaab0_0 *)local_290;
        v7 = v28;
    } while (v7 < (int32_t)a1->f0x78_32);
    v2 = local_58;
    class_141d2edb0__dtor((struct class_141d2edb0 *)&local_288);
    return ((v2 >> 1) & 1) | v3;
}
