/* class_141eb9460::vf8 @ 0x140f28940
 * name: class_141eb9460::vf8 (vtable); C name class_141eb9460__vf8
 * 877 bytes, 44 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28957 class_141e5f708::vf8
 *   0x140f289d0 sub_14038f5c0
 *   0x140f28a3e class_141b5e8a8::class_141b5e8a8
 *   0x140f28a65 sub_140e38bc0
 *   0x140f28a71 sub_140e418e0
 *   0x140f28a97 sub_140e39160
 *   0x140f28aa3 sub_140e41d00
 *   0x140f28ab5 sub_14033a060
 *   0x140f28aca sub_1403ada40
 *   0x140f28afb sub_1403b9410
 *   0x140f28b1b sub_1402d7bd0
 *   0x140f28b3d sub_140324c10
 *   0x140f28b84 sub_140ea73c0
 *   0x140f28c05 sub_140324c10
 *   0x140f28c37 sub_140324820
 *   0x140f28c4c sub_140324820
 *   0x140f28c89 sub_140324c10
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e5ebb0 u"ProjectX"
 *   0x141e8f902 u"FXTrait_BoostParticle_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x142512698 g_142512698 read|write 8
 *   0x1425127c8 g_1425127c8 read|write 8
 *   0x142515ce0 g_142515ce0 read|write 8
 *   0x142516a18 g_142516a18 read 8
 *   0x142516a40 g_142516a40 read 8
 * class: class_141eb9460 (slot 8, overrides class_141e5f708::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141eb9460 vtable_141eb9460 [code]
 * interface:
 *   signature: i64@rax class_141eb9460__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb9460; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x388_64, f0x390_32, f0x394_32, f0x430_64, f0x438_32, f0x43c_32 */

struct s_140f28940_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28940_32) == 48, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f28940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28940_33) == 104, "");

struct s_140ea73c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f28940 class_141eb9460__vf8 (877 bytes)
// likely: the result (heuristic)
uint64_t class_141eb9460__vf8(struct class_141eb9460 *this)
{
    void *v1, *v10, *v13, *v18, *v29;
    uint64_t v2, v3, v9, v17, v19, v20, v23, v24, v26, v27, v28, v30, v31, v32;
    struct s_140f28940_32 *v4;
    uint32_t v5;
    struct s_1403b9410_0 *v6;
    struct class_141b5e8a8 *v7;
    struct class_141b5e8a8 *v8;
    struct class_141eb9460 *v11;
    struct s_140f28940_33 *v12;
    int32_t v14, v15, v16, v25;
    struct s_140ea73c0_1 *v21, *v22;

    class_141e5f708__vf8((struct class_141e5f708 *)this);
    v1 = (void *)this->f0x278_64;
    v2 = (int32_t)this->f0x280_32;
    v3 = v2 * 304 + (uint64_t)v1;
    v4 = v1 + 132;
    while ((uint64_t)v1 != v3) {
        v5 = v4->f0x2c_32;
        if (((uint8_t)v5 & 1) == 0) {
            v2 = v5;
            goto continue_b29;
        }
        v4->f0x2c_32 = v5 & 0xfffffffe;
        v6 = *(ptr_u *)&g_142515ce0;
        if (v6 == NULL) {
            v7 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v7, 0, 176, 0, 0, u"FXTrait_BoostParticle_TA", u"TAGame", u"Engine", 0x408408400004000, class_141eb91f0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
            }
            *(ptr_u *)&g_142515ce0 = v8;
            v9 = *(uint64_u *)&g_1425127c8;
            if (v9 == 0) {
                *(uint64_u *)&g_1425127c8 = sub_140e38bc0(u"ProjectX");
                sub_140e418e0();
                v9 = *(uint64_u *)&g_1425127c8;
                v8 = *(ptr_u *)&g_142515ce0;
            }
            v10 = *(ptr_u *)&g_142512698;
            if (v10 == NULL) {
                *(uint64_u *)&g_142512698 = sub_140e39160(u"ProjectX");
                sub_140e41d00();
                v10 = *(ptr_u *)&g_142512698;
            }
            sub_14033a060(v10, v8, v9);
            v6 = *(ptr_u *)&g_142515ce0;
        }
        if ((uint64_t)this != 0xffffffffffffffff) {
            v11 = this;
        } else {
            v11 = (struct class_141eb9460 *)sub_1403ada40();
        }
        v12 = (struct s_140f28940_33 *)sub_1403b9410(v6, v11, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v13 = (void *)v4 - 4;
        v14 = *(uint32_u *)v13;
        v15 = v14 + 1;
        *(uint32_u *)v13 = v15;
        v16 = v4->f0x0_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 8);
            v4->f0x0_32 = v17;
            v18 = (void *)v4 - 12;
            v19 = *(uint64_u *)v18;
            if (v19 != 0 || (int32_t)v17 >= 1) {
                *(uint64_u *)v18 = sub_140324c10(v19, (uint32_t)(v17 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(*(uint64_u *)((void *)v4 - 12) + ((int64_t)v14 << 3)) = v12;
        if (this->f0x390_32 != 0) {
            v20 = *(uint64_u *)v1;
            if (v20 != *(uint64_u *)&g_142516a40) {
                if (v20 == *(uint64_u *)&g_142516a18) {
                    v21 = (struct s_140ea73c0_1 *)(this->f0x388_64 + 16);
                    sub_140ea73c0((void *)v12 + 120, v21);
                }
            } else {
                v22 = (struct s_140ea73c0_1 *)this->f0x388_64;
                sub_140ea73c0((void *)v12 + 120, v22);
            }
        }
        v2 = this->f0x430_64;
        v23 = ((int64_t)(int32_t)this->f0x438_32 << 4) + v2;
        while (v2 != v23) {
            if (*(uint64_u *)(v2 + 8) == *(uint64_u *)v1) {
                v12->f0x60_64 = *(uint64_u *)v2;
            }
            v2 = v2 + 16;
        }
    continue_b29:
        v1 = v1 + 304;
        v4 = (void *)v4 + 304;
    }
    this->f0x438_32 = 0;
    if (this->f0x43c_32 != 0) {
        this->f0x43c_32 = 0;
        v24 = this->f0x430_64;
        if (v24 != 0) {
            v2 = sub_140324c10(v24, 0, 8) /* likely */;
            this->f0x430_64 = v2;
        }
    }
    v25 = this->f0x390_32;
    if (v25 >= 1) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = this->f0x388_64 + v26;
            *(uint64_u *)(v28 + 24) = 0;
            v29 = (void *)(v28 + 16);
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                v2 = sub_140324820(v30) /* likely */;
                *(uint64_u *)v29 = 0;
            }
            *(uint64_u *)(v28 + 8) = 0;
            v31 = *(uint64_u *)v28;
            if (v31 != 0) {
                v2 = sub_140324820(v31) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v26 = v26 + 32;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    this->f0x390_32 = 0;
    if (this->f0x394_32 != 0) {
        this->f0x394_32 = 0;
        v32 = this->f0x388_64;
        if (v32 != 0) {
            v2 = sub_140324c10(v32, 0, 8) /* likely */;
            this->f0x388_64 = v2;
        }
    }
    return v2;
}
