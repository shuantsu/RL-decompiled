/* sub_1403a0050 @ 0x1403a0050
 * 643 bytes, 36 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a0090 sub_140398300
 *   0x1403a00a1 sub_140312940
 *   0x1403a00b3 sub_1402d4220
 *   0x1403a00c3 sub_1402d4340
 *   0x1403a00d8 sub_140324820
 *   0x1403a010d sub_140324820
 *   0x1403a0126 sub_140324820
 *   0x1403a0140 sub_140324820
 *   0x1403a0159 sub_140324820
 *   0x1403a017e (indirect)
 *   0x1403a01ad sub_140324c10
 *   0x1403a01e5 sub_140312940
 *   0x1403a01f7 sub_1402d4220
 *   0x1403a0207 sub_1402d4340
 *   0x1403a021c sub_140324820
 *   0x1403a0247 sub_140324820
 *   0x1403a025d sub_140324820
 *   0x1403a0273 sub_140324820
 *   0x1403a0284 sub_140324820
 *   0x1403a02a0 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141b665c8 "Splash\\"
 *   0x141b665d0 "Splash\\"
 *   0x141b66c50 u"..\\..\\%sGame\\"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_1403a0050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a0050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a0050_1) == 16, "");

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1403a0050_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403a0050_32) == 16, "");

struct s_1403a0050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a0050_33) == 28, "");

struct s_1403a0050_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403a0050_34) == 16, "");

// 0x1403a0050 sub_1403a0050 (643 bytes)
// likely: the result (heuristic)
int32_t sub_1403a0050(void *a1, struct s_1403a0050_1 *a2)
{
    uint32_t v1;
    struct s_1403a0050_32 *v2;
    void *v3, *v7, *v10, *v11, *v19, *v20;
    uint64_t v4, v5, v6, v8, v9, v12, v15, v16, v17, v18, v21;
    struct s_1403a0050_33 *v13;
    struct s_1403a0050_34 *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    if (*(uint64_u *)&g_1423b8e88 == 0) {
        v1 = 0;
    } else {
        sub_140398300(&local_38, u"..\\..\\%sGame\\", &g_1422b1470) /* likely */;
        sub_140312940(&local_68, "Splash\\");
        v2 = (struct s_1403a0050_32 *)sub_1402d4340(sub_1402d4220(&local_38, &local_48, &local_68), &local_58, a1);
        if ((void *)a2 == v2) {
            v3 = (void *)a2 + 8;
        } else {
            v4 = a2->f0x0_64;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            a2->f0x0_64 = v2->f0x0_64;
            v2->f0x0_64 = 0;
            a2->f0x8_32 = v2->f0x8_32;
            a2->f0xc_32 = v2->f0xc_32;
            v2->f0x8_64 = 0;
            v3 = (void *)a2 + 8;
        }
        local_50 = 0;
        v5 = local_58;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_58 = 0;
        }
        local_40 = 0;
        v6 = local_48;
        if (v6 == 0) {
            v7 = v3;
        } else {
            sub_140324820(v6) /* likely */;
            local_48 = 0;
            v7 = (void *)a2 + 8;
        }
        local_60 = 0;
        v8 = local_68;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_68 = 0;
            v3 = v7;
        }
        *(uint64_u *)local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = *(ptr_u *)&g_1423b8e88;
        v11 = *(ptr_u *)v10;
        if (*(uint32_u *)v3 == 0) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = a2->f0x0_64;
        }
        if (VTCALL(v11, 24)(v10, v12) /* likely */ != -1) {
            v1 = 1;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 14;
            *(uint32_u *)&local_30[4] = 14;
            v13 = (struct s_1403a0050_33 *)sub_140324c10(0, 28, 8) /* likely */;
            local_38 = (uint64_t)v13;
            *(uint64_u *)v13 = 0x2e005c002e002e;
            *(uint64_u *)((void *)v13 + 8) = 0x6e0045005c002e;
            v13->f0x10_64 = 0x65006e00690067;
            v13->f0x18_32 = 92;
            sub_140312940(&local_68, "Splash\\");
            v14 = (struct s_1403a0050_34 *)sub_1402d4340(sub_1402d4220(&local_38, &local_58, &local_68), &local_48, a1);
            if ((void *)a2 != v14) {
                v15 = a2->f0x0_64;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                a2->f0x0_64 = v14->f0x0_64;
                v14->f0x0_64 = 0;
                a2->f0x8_32 = v14->f0x8_32;
                a2->f0xc_32 = v14->f0xc_32;
                v14->f0x8_64 = 0;
            }
            local_40 = 0;
            v16 = local_48;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                local_48 = 0;
            }
            local_50 = 0;
            v17 = local_58;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_58 = 0;
            }
            local_60 = 0;
            v18 = local_68;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_68 = 0;
            }
            if (v13 != NULL) {
                sub_140324820(v13) /* likely */;
            }
            v19 = *(ptr_u *)&g_1423b8e88;
            v20 = *(ptr_u *)v19;
            if (a2->f0x8_32 == 0) {
                v21 = (uint64_t)&g_141a682c0;
            } else {
                v21 = a2->f0x0_64;
            }
            v1 = VTCALL(v20, 24)(v19, v21) /* likely */ != -1;
        }
    }
    return v1;
}
