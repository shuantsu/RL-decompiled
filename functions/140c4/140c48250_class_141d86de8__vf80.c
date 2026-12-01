/* class_141d86de8::vf80 @ 0x140c48250
 * name: class_141d86de8::vf80 (vtable); C name class_141d86de8__vf80
 * 1496 bytes, 47 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4829c sub_140c1ab70
 *   0x140c482e2 sub_140942d80
 *   0x140c48319 sub_140c3cc10
 *   0x140c48345 sub_1402d2af0
 *   0x140c48359 (indirect)
 *   0x140c4837f sub_14038f780
 *   0x140c483d3 sub_1402d3fe0
 *   0x140c483f4 (indirect)
 *   0x140c483fc sub_14038f5c0
 *   0x140c4840e sub_140bdae70
 *   0x140c48420 sub_14038f5c0
 *   0x140c4844f sub_140bdacb0
 *   0x140c4847d sub_1402d3fe0
 *   0x140c4848b sub_1402d3fe0
 *   0x140c4849e sub_1402d3fe0
 *   0x140c484ab sub_1402d2910
 *   0x140c484b8 sub_1402d3fe0
 *   0x140c484cc sub_1403ec2b0
 *   0x140c484dd sub_1402d7c50
 *   0x140c484ea sub_1402d5360
 *   0x140c48558 sub_14038f5c0
 *   0x140c485be (indirect)
 *   0x140c485e0 sub_1402d5360
 *   0x140c485f2 memcpy (import)
 *   0x140c48614 sub_1402d3fe0
 *   0x140c48625 sub_1402d3fe0
 *   0x140c4863e sub_1402d3fe0
 *   0x140c4864e sub_1402d2910
 *   0x140c4865e sub_1402d3fe0
 *   0x140c48684 QueryPerformanceCounter (import)
 *   0x140c486ac sub_140c38d80
 *   0x140c486c6 sub_140396550
 *   0x140c486f1 sub_1402d7bd0
 *   0x140c4871a sub_140324c10
 *   0x140c48744 sub_140324820
 *   0x140c4875f sub_140324820
 *   0x140c4876c sub_1402d35a0
 *   0x140c48782 sub_140324820
 *   0x140c4879e sub_140324820
 *   0x140c487bb sub_140324820
 *   0x140c487d9 sub_140396550
 *   0x140c487f2 sub_140324820
 *   0x140c48808 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b860 u"FHttpDownload::DownloadUrl: Can't write to a NULL archive"
 *   0x141d82320 u"No URL configured for upload type (%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141d8c6e8 g_141d8c6e8 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d86de8 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d86de8 vtable_141d86de8 [code]
 * interface:
 *   signature: i32@rax class_141d86de8__vf80(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d86de8::vf79 at 0x140c48216, through class_141d86de8::vf80
 * virtual caller (likely): class_141d86de8::vf78 at 0x140c48a48, through class_141d86de8::vf80
 */
struct s_140c48250_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_3) == 12, "");

struct class_141d86de8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_32 */

struct s_140c48250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_32) == 66, "");

struct s_140c48250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_33) == 29, "");

struct s_140c48250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_34) == 88, "");

struct s_140c48250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_35) == 144, "");

struct s_140bdae70_0; /* likely: accessed elsewhere (types.h) */

struct s_140c48250_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* struct s_140c48250_37 * */
    uint64_t f0x90_64; /* struct class_2416 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_36) == 152, "");

struct s_140c48250_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    union { uint64_t f0x68_64; double f0x68_f64; };
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[52];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[192];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c48250_37) == 464, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8c6e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c48250 class_141d86de8__vf80 (1496 bytes)
// likely: the result (heuristic)
int32_t class_141d86de8__vf80(struct class_141d86de8 *this, uint32_t a2, uint8_t a3, struct s_140c48250_3 *a4, uint64_t a5)
{
    uint64_t v1, v7, v8, v9, v12, v17, v21, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_140c48250_32 *v2;
    struct s_140c48250_33 *v3;
    uint32_t v4, v5, v16, v19, v20;
    bool v6;
    struct s_140c48250_35 *v10;
    void *v11;
    struct s_140bdae70_0 *v13;
    struct s_140c48250_36 *v14;
    struct s_140c48250_37 *v15, *v18;
    struct class_141d8c6e8 *v22;
    int32_t v25, v26, v27;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[16];
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_138[16];
    uint64_t local_128;
    uint128_t local_120;
    uint128_t local_110;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[4];
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a3;
    local_1b8 = a2;
    v2 = (struct s_140c48250_32 *)a5;
    local_e0 = (uint64_t)v2;
    v3 = (struct s_140c48250_33 *)sub_140c1ab70(this, a3);
    if (v3 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"No URL configured for upload type (%d)", v1) /* likely */;
        v4 = 0;
    } else {
        v5 = v3->f0x10_32;
        v6 = v5 == 0;
        if ((v6 ? 0 : v5 - 1) == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"No URL configured for upload type (%d)", v1) /* likely */;
            v4 = 0;
        } else {
            if (v6) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = v3->f0x8_64;
            }
            sub_140942d80(&local_198, 0, v7, 0);
            local_1c0 = 0;
            v8 = *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0;
            *(uint128_u *)local_138 = 0;
            *(uint16_u *)local_138 = 2;
            *(uint32_u *)local_1c8 = 0;
            sub_140c3cc10(local_138, v8, local_1c8);
            if (*(uint32_u *)local_1c8 == 0) {
                v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 80);
                v10 = (struct s_140c48250_35 *)sub_1402d2af0(local_d8, *(uint32_u *)local_180 != 0 ? local_188 : (uint64_t)&g_141a682c0);
                local_1c0 = ((fn_t)v9)(*(uint64_u *)&g_14250ade0, v10->f0x88_64) /* likely */;
                v11 = (void *)local_50;
                if (v11 != NULL) {
                    *(uint8_t *)v11 = 0;
                    if (local_50 != (uint64_t)local_d4) {
                        sub_14038f780();
                    }
                }
            }
            v12 = (uint64_t)this->vt->vf84;
            *(ptr_u *)local_1c8 = &local_128;
            *(uint128_u *)local_100 = 0;
            *(uint128_u *)local_f0 = 0;
            local_128 = v2->f0x0_64;
            local_120 = *(uint128_u *)((void *)v2 + 8);
            local_110 = *(uint128_u *)((void *)v2 + 24);
            *(uint64_u *)local_100 = v2->f0x28_64;
            sub_1402d3fe0(&local_100[8], (void *)v2 + 48);
            *(uint8_t *)&local_f0[8] = v2->f0x40_8;
            *(uint8_t *)&local_f0[9] = v2->f0x41_8;
            ((fn_t)v12)(this, &local_1b0, &local_128) /* likely */;
            v13 = (struct s_140bdae70_0 *)sub_14038f5c0(152) /* likely */;
            *(ptr_u *)local_1c8 = v13;
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v14 = (struct s_140c48250_36 *)sub_140bdae70(v13);
            }
            v15 = (struct s_140c48250_37 *)sub_14038f5c0(464) /* likely */;
            *(ptr_u *)local_1c8 = v15;
            if (v15 != NULL) {
                sub_140bdacb0(v15, v3->f0x18_32, &local_1b0, local_1c0, 1);
                v15->f0x1c8_64 = 0;
            }
            v14->f0x88_64 = (uint64_t)v15;
            if ((v3->f0x1c_8 & 1) == 0) {
                v16 = a4->f0x8_32;
                v17 = a4->f0x0_64;
                if (v17 != 0 && v16 != 0) {
                    sub_1402d5360((void *)v15 + 256, v16);
                    memcpy(v15->f0x100_64, v17, v16) /* likely */;
                }
                v18 = (struct s_140c48250_37 *)v14->f0x88_64;
                v18->f0x28_32 = v18->f0x24_32;
                v18->f0x48_32 = 0;
                sub_1402d3fe0((void *)v18 + 112, &local_198);
                sub_1402d3fe0((void *)v18 + 128, &local_188);
                v18->f0x90_32 = local_178;
                sub_1402d3fe0((void *)v18 + 152, &local_170);
                sub_1402d2910((void *)v18 + 168, local_160);
                sub_1402d3fe0((void *)v18 + 184, &local_150);
                v18->f0xc8_32 = local_140;
                v18->f0xd0_64 = (uint64_t)v18 + 280;
                if ((uint64_t)v18 == 0xfffffffffffffee8) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::DownloadUrl: Can't write to a NULL archive") /* likely */;
                    v18->f0x2c_32 = 0;
                } else {
                    QueryPerformanceCounter(&local_1c0) /* likely */;
                    v18->f0x68_f64 = (double)(int64_t)local_1c0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                    sub_140c38d80(v18);
                }
            } else {
                sub_1402d3fe0((void *)v14 + 40, &local_198);
                sub_1402d3fe0((void *)v14 + 56, &local_188);
                v14->f0x48_32 = local_178;
                sub_1402d3fe0((void *)v14 + 80, &local_170);
                sub_1402d2910((void *)v14 + 96, local_160);
                sub_1402d3fe0((void *)v14 + 112, &local_150);
                v14->f0x80_32 = local_140;
                sub_1403ec2b0(v14, a4);
                v19 = a4->f0x8_32;
                v20 = v19 + 8;
                sub_1402d7c50((void *)v14 + 16, v20);
                sub_1402d5360((void *)v14 + 16, v20);
                *(uint8_t *)v14->f0x10_64 = 77;
                *(uint8_t *)(v14->f0x10_64 + 1) = 67;
                *(uint8_t *)(v14->f0x10_64 + 2) = 80;
                *(uint8_t *)(v14->f0x10_64 + 3) = 1;
                if (local_1b8 == 0) {
                    v21 = v14->f0x10_64 + 3;
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 2;
                }
                *(uint8_t *)(v14->f0x10_64 + 4) = (uint8_t)(v19 >> 24);
                *(uint8_t *)(v14->f0x10_64 + 5) = (uint8_t)(v19 >> 16);
                *(uint8_t *)(v14->f0x10_64 + 6) = (uint8_t)(v19 >> 8);
                *(uint8_t *)(v14->f0x10_64 + 7) = v19;
                v14->f0x20_32 = v19;
                v22 = (struct class_141d8c6e8 *)sub_14038f5c0(80) /* likely */;
                local_1c0 = (uint64_t)v22;
                if (v22 != NULL) {
                    v23 = v14->f0x10_64 + 8;
                    v24 = v14->f0x0_64;
                    v22->vt = (void *)&g_141d8c6e8;
                    v22->f0x8_32 = 513;
                    v22->f0x10_64 = v24;
                    v22->f0x18_32 = v19;
                    v22->f0x20_64 = v23;
                    v22->f0x28_64 = (uint64_t)&v14->f0x20_32;
                    v22->f0x30_32 = 0;
                    v22->f0x48_64 = 0;
                    v22->f0x38_64 = 0;
                    v22->f0x40_64 = 0;
                }
                v14->f0x90_64 = (uint64_t)v22;
                v22->vt->vf5(v22) /* likely */;
            }
            v25 = this->f0x98_32;
            v26 = v25 + 1;
            this->f0x98_32 = v26;
            v27 = this->f0x9c_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 8);
                this->f0x9c_32 = v28;
                v29 = this->f0x90_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    this->f0x90_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(this->f0x90_64 + ((int64_t)v25 << 3)) = v14;
            local_1a8 = 0;
            v30 = local_1b0;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_1b0 = 0;
            }
            local_148 = 0;
            v31 = local_150;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_150 = 0;
            }
            sub_1402d35a0(local_160);
            local_168 = 0;
            v32 = local_170;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_170 = 0;
            }
            *(uint64_u *)local_180 = 0;
            v33 = local_188;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_188 = 0;
            }
            local_190 = 0;
            v34 = local_198;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
            v4 = 1;
        }
    }
    v2->f0x38_64 = 0;
    v35 = v2->f0x30_64;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        v2->f0x30_64 = 0;
    }
    return v4;
}
