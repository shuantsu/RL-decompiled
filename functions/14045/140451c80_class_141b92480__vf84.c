/* class_141b92480::vf84 @ 0x140451c80
 * name: class_141b92480::vf84 (vtable); C name class_141b92480__vf84
 * 1169 bytes, 44 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140451cb0 class_141b915d0::vf84
 *   0x140451cd3 (indirect)
 *   0x140451ce6 sub_140462d20
 *   0x140451cee sub_1403ada40
 *   0x140451d1a sub_1403b9410
 *   0x140451d47 (indirect)
 *   0x140451d7a (indirect)
 *   0x140451da8 sub_140398300
 *   0x140451db6 sub_1402d3f90
 *   0x140451dcb sub_140324820
 *   0x140451e2f (indirect)
 *   0x140451e4d (indirect)
 *   0x140451e7f (indirect)
 *   0x140451e9d (indirect)
 *   0x140451ec6 sub_1403963c0
 *   0x140451eff (indirect)
 *   0x140451f18 (indirect)
 *   0x140451f25 sub_1402d3fe0
 *   0x140451f36 sub_1402d3fe0
 *   0x140451f52 sub_1402d3fe0
 *   0x140451f7b sub_1402d7cd0
 *   0x140451fbe sub_140324c10
 *   0x140451fdb memcpy (import)
 *   0x140451ffe sub_1402d7cd0
 *   0x14045200f sub_1402d3fe0
 *   0x140452029 sub_14094d320
 *   0x14045203e sub_14094d320
 *   0x14045205a sub_14094d320
 *   0x140452076 sub_14094c490
 *   0x14045207e _wtoi (import)
 *   0x1404520a2 sub_14094d320
 *   0x1404520b2 QueryPerformanceCounter (import)
 *   0x1404520df QueryPerformanceCounter (import)
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8b720 u"Couldn't open demo file %s for reading"
 *   0x141b8b770 u"Starting demo playback with demo %s recorded with version %i"
 *   0x141b8b7f0 u"timedemo"
 *   0x141b8b808 u"disallowinterp"
 *   0x141b8b828 u"exitafterplayback"
 *   0x141b8b850 u"playcount="
 *   0x141b8b868 u"skipchecks"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8b84c g_141b8b84c arg
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * class: class_141b92480 (slot 84, overrides class_141b915d0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141b92480 vtable_141b92480 [code]
 * interface:
 *   signature: i32@rax class_141b92480__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140451c80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451c80_2) == 92, "");

struct s_1402d3f90_0; /* likely: accessed elsewhere (types.h) */

struct class_141b92480; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x2a0_32, f0x2ac_32, f0x2b0_32, f0x2b4_32, f0x2b8_32, f0x2c0_64, f0x2c8_32, f0x2e0_64, f0x2e8_64, f0x2f0_64, f0x320_32, f0x338_64, f0x340_32, f0x358_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140451c80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140451c80_32) == 84, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140451c80 class_141b92480__vf84 (1169 bytes)
// likely: the result (heuristic)
int32_t class_141b92480__vf84(struct class_141b92480 *this, uint64_t a2, struct s_140451c80_2 *a3, struct s_1402d3f90_0 *a4)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    void *v3, *v4, *v5, *v18, *v29;
    uint64_t v6, v9, v13, v16, v24, v26, v27, v30, v34, v36, v37;
    struct s_140451c80_32 *v7, *v8, *v12, *v17;
    int32_t v10, v11, v14, v15, v19, v20, v21, v22, v25, v28, v31, v32, v33;
    uint32_t v23, v35;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    if ((uint32_t)class_141b915d0__vf84((struct class_141b915d0 *)this, a2, a3) == 0) {
        return 0;
    }
    if ((uint32_t)this->vt->vf99(this, 1, a2, a3, a4) /* likely */ == 0) {
        return 0;
    }
    local_40 = 0;
    v1 = (struct s_1403b9410_0 *)sub_140462d20();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (void *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    this->f0xd0_64 = (uint64_t)v3;
    VCALL(v3, 95)(v3, this, 2, a3, 0xf4240) /* likely */;
    v4 = *(ptr_u *)&g_1423b8e88;
    v5 = *(ptr_u *)v4;
    if (this->f0x2c8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = this->f0x2c0_64;
    }
    v7 = (struct s_140451c80_32 *)VTCALL(v5, 2)(v4, v6, 0, *(uint64_u *)&g_1422b1418) /* likely */;
    this->f0x2e0_64 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x50_32 = 1;
        *(uint32_u *)local_48 = 0;
        *(uint32_u *)local_44 = 0;
        v8 = (struct s_140451c80_32 *)this->f0x2e0_64;
        if (v8->f0x50_32 == 0) {
            VCALL(v8, 1)(v8, local_48, 4) /* likely */;
        } else {
            v9 = (uint64_t)&local_48[3];
            v10 = 3;
            do {
                VCALL(v8, 1)(v8, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        v12 = (struct s_140451c80_32 *)this->f0x2e0_64;
        if (v12->f0x50_32 == 0) {
            VCALL(v12, 1)(v12, local_44, 4) /* likely */;
        } else {
            v13 = (uint64_t)&local_44[3];
            v14 = 3;
            do {
                VCALL(v12, 1)(v12, v13, 1) /* likely */;
                v15 = v14 - 1;
                v13 = v13 - 1;
                v14 = v15;
            } while (v14 > -1);
        }
        if (this->f0x2c8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = this->f0x2c0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Starting demo playback with demo %s recorded with version %i", v16, *(uint32_u *)local_48) /* likely */;
        v17 = (struct s_140451c80_32 *)this->f0x2e0_64;
        if (v17->f0x50_32 == 0) {
            VCALL(v17, 1)(v17, (void *)this + 876, 4) /* likely */;
        } else {
            v18 = (void *)this + 879;
            v19 = 3;
            do {
                VCALL(v17, 1)(v17, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        sub_1402d3fe0((void *)this + 768, a3);
        sub_1402d3fe0((void *)this + 784, (void *)a3 + 16);
        this->f0x320_32 = a3->f0x20_32;
        sub_1402d3fe0((void *)this + 808, (void *)a3 + 40);
        if ((void *)&this->f0x338_64 != &a3->f0x38_64) {
            v21 = a3->f0x40_32;
            if (v21 < 1) {
                sub_1402d7cd0((void *)this + 824, 0);
            } else {
                sub_1402d7cd0((void *)this + 824, (uint32_t)v21);
                v22 = a3->f0x40_32;
                if (v22 < 1) {
                    v23 = v22;
                } else {
                    v24 = 0;
                    v25 = 0;
                    do {
                        v26 = this->f0x338_64 + v24;
                        local_40 = v26;
                        v27 = a3->f0x38_64 + v24;
                        v28 = *(uint32_u *)(v27 + 8);
                        *(uint64_u *)v26 = 0;
                        v29 = (void *)(v26 + 8);
                        *(uint32_u *)v29 = v28;
                        *(uint32_u *)(v26 + 12) = v28;
                        if (v28 < 1) {
                            v30 = 0;
                        } else {
                            v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                            *(uint64_u *)v26 = v30;
                        }
                        v31 = *(uint32_u *)v29;
                        if (v31 != 0) {
                            memcpy(v30, *(uint64_u *)v27, (int64_t)v31 << 1) /* likely */;
                        }
                        v32 = v25 + 1;
                        v33 = a3->f0x40_32;
                        v24 = v24 + 16;
                        v25 = v32;
                    } while (v25 < v33);
                    v23 = v33;
                    a3 = (struct s_140451c80_2 *)shadow_2;
                }
                this->f0x340_32 = v23;
            }
        }
        sub_1402d3fe0((void *)this + 840, (void *)a3 + 72);
        this->f0x358_32 = a3->f0x58_32;
        this->f0x2a0_32 = (uint32_t)sub_14094d320(a3, u"timedemo");
        this->f0x2b8_32 = (uint32_t)sub_14094d320(a3, u"disallowinterp") == 0;
        this->f0x2ac_32 = (uint32_t)sub_14094d320(a3, u"exitafterplayback");
        v34 = sub_14094c490(a3, u"playcount=", &g_141b8b84c);
        v35 = (uint32_t)_wtoi(v34) /* likely */;
        this->f0x2b0_32 = v35;
        if (v35 == 0) {
            this->f0x2b0_32 = 0x7fffffff;
        }
        this->f0x2b4_32 = (uint32_t)sub_14094d320(a3, u"skipchecks");
        QueryPerformanceCounter(&local_40) /* likely */;
        this->f0x2e8_f64 = (double)(int64_t)local_40 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        QueryPerformanceCounter(&local_40) /* likely */;
        this->f0x2f0_f64 = (double)(int64_t)local_40 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        return 1;
    }
    if (this->f0x2c8_32 == 0) {
        v36 = (uint64_t)&g_141a682c0;
    } else {
        v36 = this->f0x2c0_64;
    }
    sub_140398300(&local_40, u"Couldn't open demo file %s for reading", v36) /* likely */;
    sub_1402d3f90(a4, &local_40);
    local_38 = 0;
    v37 = local_40;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return 0;
}
