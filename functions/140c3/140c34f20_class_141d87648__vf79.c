/* class_141d87648::vf79 @ 0x140c34f20
 * name: class_141d87648::vf79 (vtable); C name class_141d87648__vf79
 * 1205 bytes, 63 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c34fa9 _wcsicmp (import)
 *   0x140c34fea sub_1402d7bd0
 *   0x140c35011 sub_140324c10
 *   0x140c3504d sub_1402d3fe0
 *   0x140c35063 (indirect)
 *   0x140c350d0 sub_140942d80
 *   0x140c350e9 sub_140324820
 *   0x140c3511f sub_140c3cc10
 *   0x140c3514b sub_1402d2af0
 *   0x140c3515f (indirect)
 *   0x140c3517d sub_14038f780
 *   0x140c35190 (indirect)
 *   0x140c3519c sub_14038f5c0
 *   0x140c351c6 sub_140bdacb0
 *   0x140c351e7 sub_1402d3fe0
 *   0x140c351f8 sub_1402d3fe0
 *   0x140c35211 sub_1402d3fe0
 *   0x140c35221 sub_1402d2910
 *   0x140c35231 sub_1402d3fe0
 *   0x140c35257 QueryPerformanceCounter (import)
 *   0x140c3527f sub_140c38d80
 *   0x140c35299 sub_140396550
 *   0x140c352c0 sub_140324820
 *   0x140c352db sub_140324820
 *   0x140c352e8 sub_1402d35a0
 *   0x140c352fe sub_140324820
 *   0x140c3531a sub_140324820
 *   0x140c35337 sub_140324820
 *   0x140c35352 sub_140396550
 *   0x140c3536d _wcsicmp (import)
 *   0x140c35397 sub_140c465c0
 *   0x140c353b0 __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d7b860 u"FHttpDownload::DownloadUrl: Can't write to a NULL archive"
 *   0x141d83920 u"ReadTitleFile() failed due to empty filename"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d87648 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141d87648 vtable_141d87648 [code]
 * interface:
 *   signature: i32@rax class_141d87648__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c34f20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34f20_1) == 12, "");

struct class_141d87648; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x128_64, f0x130_32, f0x134_32, f0x138_32 */

struct s_140c34f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34f20_32) == 12, "");

struct s_140c465c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140c34f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34f20_33) == 88, "");

struct s_140c34f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34f20_34) == 144, "");

struct s_140c34f20_35 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34f20_35) == 216, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c34f20 class_141d87648__vf79 (1205 bytes)
// likely: the result (heuristic)
int32_t class_141d87648__vf79(struct class_141d87648 *this, struct s_140c34f20_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v4, v5, v6, v13, v14, v15, v16, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32,
        v35, v36;
    int32_t v3, v9, v10, v11, v12, v33, v37;
    uint8_t v7;
    void *v17, *v25;
    struct s_140c34f20_32 *v18;
    struct s_140c34f20_34 *v24;
    struct s_140c34f20_35 *v26;
    struct s_140c465c0_1 *v34;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[4];
    uint8_t local_d4[132];
    uint64_t local_50;

    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0) {
        if ((int32_t)this->f0x130_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = this->f0x128_64 + v2;
                if (v4 == 0) goto continue_b10;
                if (a2->f0x8_32 == 0) {
                    v5 = (uint64_t)&g_141a682c0;
                } else {
                    v5 = a2->f0x0_64;
                }
                if (*(uint32_u *)(v4 + 8) == 0) {
                    v6 = (uint64_t)&g_141a682c0;
                } else {
                    v6 = *(uint64_u *)v4;
                }
                if ((uint32_t)_wcsicmp(v6, v5) /* likely */ != 0) goto continue_b10;
                v7 = *(uint8_t *)(v4 + 16);
                if (v7 == 2) {
                    v8 = 0;
                    goto L_b22;
                }
                if (v7 != 3) {
                    return 1;
                }
                v8 = 0x80004005;
                goto L_b22;
            continue_b10:
                v9 = v3 + 1;
                v2 = v2 + 48;
                v3 = v9;
            } while (v3 < (int32_t)this->f0x130_32);
        }
        v10 = this->f0x130_32;
        v11 = v10 + 1;
        this->f0x130_32 = v11;
        v12 = this->f0x134_32;
        if (v11 > v12) {
            v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 48);
            this->f0x134_32 = v13;
            v14 = this->f0x128_64;
            if (v14 != 0 || (int32_t)v13 >= 1) {
                this->f0x128_64 = sub_140324c10(v14, (uint32_t)(v13 * 3) << 4, 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 * 48;
        v16 = v15 + this->f0x128_64;
        *(uint128_u *)v16 = 0;
        *(uint128_u *)(v16 + 16) = 0;
        *(uint128_u *)(v16 + 32) = 0;
        v17 = (void *)(this->f0x128_64 + v15);
        sub_1402d3fe0(v17, a2);
        v18 = (struct s_140c34f20_32 *)this->vt->vf78(this, &local_160, a2) /* likely */;
        if (v18->f0x8_32 == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = v18->f0x0_64;
        }
        sub_140942d80(&local_148, 0, v19, 0);
        local_158 = 0;
        v20 = local_160;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
            local_160 = 0;
        }
        v21 = *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0;
        *(uint128_u *)local_e8 = 0;
        *(uint16_u *)local_e8 = 2;
        *(uint32_u *)local_178 = 0;
        sub_140c3cc10(local_e8, v21, local_178);
        if (*(uint32_u *)local_178 != 0) {
            v22 = 0;
        } else {
            v23 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 80);
            v24 = (struct s_140c34f20_34 *)sub_1402d2af0(local_d8, *(uint32_u *)local_130 != 0 ? local_138 : (uint64_t)&g_141a682c0);
            v22 = ((fn_t)v23)(*(uint64_u *)&g_14250ade0, v24->f0x88_64) /* likely */;
            v25 = (void *)local_50;
            if (v25 != NULL) {
                *(uint8_t *)v25 = 0;
                if (local_50 != (uint64_t)local_d4) {
                    sub_14038f780();
                }
            }
        }
        this->vt->vf83(this, &local_170, a2) /* likely */;
        v26 = (struct s_140c34f20_35 *)sub_14038f5c0(456) /* likely */;
        *(ptr_u *)local_178 = v26;
        if (v26 != NULL) {
            sub_140bdacb0(v26, this->f0xd0_32, &local_170, v22, 0);
        }
        *(ptr_u *)(v17 + 40) = v26;
        v26->f0x28_32 = v26->f0x24_32;
        v26->f0x48_32 = 0;
        sub_1402d3fe0((void *)v26 + 112, &local_148);
        sub_1402d3fe0((void *)v26 + 128, &local_138);
        v26->f0x90_32 = local_128;
        sub_1402d3fe0((void *)v26 + 152, &local_120);
        sub_1402d2910((void *)v26 + 168, local_110);
        sub_1402d3fe0((void *)v26 + 184, &local_100);
        v26->f0xc8_32 = local_f0;
        v26->f0xd0_64 = (uint64_t)v26 + 280;
        if ((uint64_t)v26 == 0xfffffffffffffee8) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 214, u"FHttpDownload::DownloadUrl: Can't write to a NULL archive") /* likely */;
            v26->f0x2c_32 = 0;
        } else {
            QueryPerformanceCounter(local_178) /* likely */;
            v26->f0x68_f64 = (double)*(int64_u *)local_178 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
            sub_140c38d80(v26);
        }
        *(uint8_t *)(v17 + 16) = 1;
        this->f0x138_32 = this->f0x138_32 + 1;
        local_168 = 0;
        v27 = local_170;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
            local_170 = 0;
        }
        local_f8 = 0;
        v28 = local_100;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_100 = 0;
        }
        sub_1402d35a0(local_110);
        local_118 = 0;
        v29 = local_120;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_120 = 0;
        }
        *(uint64_u *)local_130 = 0;
        v30 = local_138;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_138 = 0;
        }
        local_140 = 0;
        v31 = local_148;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ReadTitleFile() failed due to empty filename") /* likely */;
    v8 = 0x80004005;
L_b22:
    if ((int32_t)this->f0x130_32 >= 1) {
        v32 = 0;
        v33 = 0;
        do {
            v34 = (struct s_140c465c0_1 *)(this->f0x128_64 + v32);
            if (v34 == NULL) goto continue_b56;
            if (a2->f0x8_32 == 0) {
                v35 = (uint64_t)&g_141a682c0;
            } else {
                v35 = a2->f0x0_64;
            }
            if (*(uint32_u *)((void *)v34 + 8) == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = *(uint64_u *)v34;
            }
            if ((uint32_t)_wcsicmp(v36, v35) /* likely */ == 0) goto L_b58;
        continue_b56:
            v37 = v33 + 1;
            v32 = v32 + 48;
            v33 = v37;
        } while (v33 < (int32_t)this->f0x130_32);
    }
    v34 = NULL;
L_b58:
    sub_140c465c0(this, v34);
    if (v8 != 0) {
        return 0;
    }
    return 1;
}
