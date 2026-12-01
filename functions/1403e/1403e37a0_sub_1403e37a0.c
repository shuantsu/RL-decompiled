/* sub_1403e37a0 @ 0x1403e37a0
 * 444 bytes, 20 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e37e8 sub_1403e3960
 *   0x1403e384f sub_140398300
 *   0x1403e387e sub_1402d7bd0
 *   0x1403e389e sub_140324c10
 *   0x1403e38c1 memcpy (import)
 *   0x1403e38db sub_140324820
 *   0x1403e3929 memcpy (import)
 *   0x1403e3939 __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b7a570 u"%02x%s"
 * globals:
 *   0x141b7a568 g_141b7a568 addr
 *   0x141b7a56c g_141b7a56c addr
 * interface:
 *   signature: i64@rax sub_1403e37a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e37a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e37a0_0) == 16, "");

// 0x1403e37a0 sub_1403e37a0 (444 bytes)
// likely: the result (heuristic)
void *sub_1403e37a0(struct s_1403e37a0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v14;
    uint64_t v2, v6, v12, v13;
    int64_t v3;
    int32_t v9, v10, v11;
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_48;
    uint64_t local_40;

    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)a1;
    local_78 = 8;
    if ((uint32_t)sub_1403e3960(&local_40, &local_78) == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        local_60 = 0;
        local_58 = 0;
        local_54 = 0;
        v1 = local_78;
        if (v1 == 0) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v5 = 0;
            v6 = (uint64_t)&local_40;
            v3 = 0;
            v4 = 0;
            v2 = 0;
            do {
                sub_140398300(&local_70, u"%02x%s", *(uint8_t *)v6, v5 != v1 - 1 ? (uint64_t)&g_141b7a568 : (uint64_t)&g_141b7a56c) /* likely */;
                v7 = *(uint32_u *)local_68;
                if (v7 != 0) {
                    if ((uint32_t)v3 == 0) {
                        v8 = v7;
                        v9 = v3;
                    } else {
                        v8 = v7 - 1;
                        v9 = v3 - 1;
                    }
                    v10 = (uint32_t)v3 + v8;
                    local_58 = v10;
                    if (v10 <= (int32_t)v4) {
                        v11 = v7;
                    } else {
                        v12 = sub_1402d7bd0((uint32_t)v10, v4, 2);
                        local_54 = v12;
                        if (v2 != 0 || (int32_t)v12 >= 1) {
                            v2 = sub_140324c10(v2, (uint32_t)(v12 << 1), 8) /* likely */;
                            local_60 = v2;
                        }
                        v11 = *(uint32_u *)local_68;
                        v4 = v12;
                    }
                    memcpy(v2 + ((int64_t)v9 << 1), local_70, (int64_t)v11 << 1) /* likely */;
                    v3 = (uint32_t)v10;
                }
                *(uint64_u *)local_68 = 0;
                v13 = local_70;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    local_70 = 0;
                }
                v14 = v5 + 1;
                v5 = v14;
                v6 = v6 + 1;
            } while (v5 < v1);
            a1 = (struct s_1403e37a0_0 *)local_48;
        }
        a1->f0x0_64 = v2;
        a1->f0x8_32 = v3;
        a1->f0xc_32 = v4;
    }
    return (void *)a1;
}
