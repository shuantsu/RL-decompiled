/* sub_140f07080 @ 0x140f07080
 * 535 bytes, 24 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07107 sub_140324c10
 *   0x140f0713e sub_140eb9e30
 *   0x140f0716a (indirect)
 *   0x140f071e3 sub_1402d7bd0
 *   0x140f07206 sub_140324c10
 *   0x140f0725a sub_140324820
 *   0x140f07267 sub_1402d3ad0
 *   0x140f07277 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f07080(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f07080_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07080_3) == 12, "");

struct s_140f07080_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07080_2) == 12, "");

struct s_140f07080_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07080_1) == 16, "");

// 0x140f07080 sub_140f07080 (535 bytes)
// likely: the result (heuristic)
void *sub_140f07080(uint64_t a1, struct s_140f07080_1 *a2, struct s_140f07080_2 *a3, struct s_140f07080_3 *a4)
{
    int32_t v1, v2, v5, v8, v11, v12, v15, v18;
    uint32_t v3, v13, v17;
    uint64_t v4, v9, v19;
    void *v6, *v7, *v10, *v14, *v16;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_a8 = (uint64_t)a2;
    local_b8 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    if (v1 != 0) {
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v2 = a4->f0x8_32;
        if (v1 <= v2) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - v2;
            if (v5 < 1) {
                v3 = 0;
                v4 = 0;
            } else {
                *(uint32_u *)&local_c0[4] = v5;
                v4 = sub_140324c10(0, (uint32_t)(v5 << 3), 8) /* likely */;
                local_c8 = v4;
                v3 = v5;
            }
        }
        local_b8 = (uint64_t)&local_98;
        local_98 = 0;
        local_90 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        sub_140eb9e30(&local_98, a4);
        v6 = (void *)a3->f0x0_64;
        v7 = v6 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
        if (v6 == v7) {
            v8 = 0;
            v9 = local_58;
        } else {
            v8 = 0;
            do {
                v10 = *(ptr_u *)v6;
                v11 = (uint32_t)VCALL(v10, 78)(v10) /* likely */;
                v12 = local_50;
                if (v12 != 0) {
                    v9 = local_58;
                    v13 = *(uint32_u *)(((v9 != 0 ? 0 : (uint64_t)local_60) | v9) + ((((int64_t)v12 - 1) & v11) << 2));
                    v14 = (void *)local_98;
                    v15 = v13;
                    while (v15 != -1) {
                        v16 = v14 + (int64_t)v15 * 12;
                        if (*(uint32_u *)v16 == (uint32_t)v11) goto continue_b17;
                        v17 = *(uint32_u *)(v16 + 4);
                        v15 = v17;
                    }
                }
                v18 = v8 + 1;
                *(uint32_u *)local_c0 = v18;
                if (v18 > (int32_t)v3) {
                    v19 = sub_1402d7bd0((uint32_t)v18, v3, 8);
                    v3 = v19;
                    *(uint32_u *)&local_c0[4] = v19;
                    if (v4 != 0 || (int32_t)v19 >= 1) {
                        v4 = sub_140324c10(v4, (uint32_t)(v19 << 3), 8) /* likely */;
                        local_c8 = v4;
                    }
                }
                *(ptr_u *)(v4 + ((int64_t)v8 << 3)) = v10;
                v9 = local_58;
                v8 = v18;
            continue_b17:
                v6 = v6 + 8;
            } while (v6 != v7);
            a2 = (struct s_140f07080_1 *)local_a8;
        }
        a2->f0x0_64 = v4;
        local_c8 = 0;
        a2->f0x8_32 = v8;
        a2->f0xc_32 = v3;
        *(uint64_u *)local_c0 = 0;
        local_50 = 0;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_58 = 0;
        }
        sub_1402d3ad0(&local_98);
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    }
    return (void *)a2;
}
