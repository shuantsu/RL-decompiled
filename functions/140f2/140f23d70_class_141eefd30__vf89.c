/* class_141eefd30::vf89 @ 0x140f23d70
 * name: class_141eefd30::vf89 (vtable); C name class_141eefd30__vf89
 * 863 bytes, 42 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f23d90 sub_140372d70
 *   0x140f23e1a sub_1402d7bd0
 *   0x140f23e40 sub_140324c10
 *   0x140f23e7a sub_1403ad960
 *   0x140f23e87 sub_1402d3f90
 *   0x140f23e9a sub_140324820
 *   0x140f23eb9 sub_1405d39a0
 *   0x140f23ede sub_1402d7bd0
 *   0x140f23f06 sub_140324c10
 *   0x140f23f40 sub_1402d7bd0
 *   0x140f23f68 sub_140324c10
 *   0x140f23f92 sub_140338f40
 *   0x140f23f9e sub_14033a0d0
 *   0x140f24018 sub_140324c10
 *   0x140f24039 memcpy (import)
 *   0x140f2404a sub_1403ad960
 *   0x140f24081 sub_14032f910
 *   0x140f24094 sub_140324820
 *   0x140f240a7 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141eefd30 (slot 89, overrides sub_140372d70) [likely]
 * vtable slots:
 *   slot 89 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i32@rax class_141eefd30__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140375230 at 0x140375237, through class_141b62698::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc29e, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf83 at 0x140efc2c9, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fae8, through class_141eefd30::vf89
 * virtual caller (likely): class_141eefd30::vf81 at 0x140f3fb0e, through class_141eefd30::vf89
 */
struct s_140f23d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f23d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23d70_1) == 88, "");

struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32, f0x14c_32, f0x150_64, f0x158_32, f0x15c_32, f0x160_64, f0x168_32, f0x16c_32, f0x170_64, f0x1b0_64, f0x1b8_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f23d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f23d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f23d70_32) == 136, "");

// 0x140f23d70 class_141eefd30__vf89 (863 bytes)
// likely: the result (heuristic)
int32_t class_141eefd30__vf89(struct class_141eefd30 *this, struct s_140f23d70_1 *a2)
{
    int32_t v1, v2, v6, v10, v11, v12, v13, v18, v19, v20, v23, v24, v25, v32;
    uint64_t v3, v7, v8, v14, v15, v17, v21, v22, v26, v27, v31, v33, v34;
    uint32_t v4, v9, v30;
    void *v5, *v16, *v28;
    struct s_140f23d70_32 *v29;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint32_t shadow_3_4; // in the caller's frame: entry sp + 36

    v1 = (uint32_t)sub_140372d70((struct class_141b62698 *)this, a2);
    if (v1 != -1) {
        v2 = this->f0x1b8_32;
        if (v2 != 0) {
            v3 = this->f0x1b0_64;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)this + 424 : 0) | v3) + ((((int64_t)v2 - 1) & v1) << 2));
            v5 = (void *)this->f0x170_64;
            v6 = v4;
            while (v6 != -1) {
                v7 = ((int64_t)v6 << 4) + (uint64_t)v5;
                if (*(uint32_u *)v7 != (uint32_t)v1) goto continue_140f23df1;
                v8 = v7 == 0 ? 0 : v7 + 4;
                if (v8 == 0) break;
                return *(uint32_u *)v8;
            continue_140f23df1:
                v9 = *(uint32_u *)(v7 + 8);
                v6 = v9;
            }
        }
        v10 = this->f0x148_32;
        v11 = v10 + 1;
        this->f0x148_32 = v11;
        v12 = this->f0x14c_32;
        if (v11 > v12) {
            v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 16);
            this->f0x14c_32 = v13;
            v14 = this->f0x140_64;
            if (v14 != 0 || v13 >= 1) {
                this->f0x140_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
            }
        }
        v15 = (int64_t)v10 << 4;
        *(uint128_u *)(v15 + this->f0x140_64) = 0;
        v16 = (void *)(this->f0x140_64 + v15);
        if (a2 != NULL) {
            sub_1403ad960(a2, &local_68, 0);
            sub_1402d3f90(v16, &local_68);
            *(uint64_u *)local_60 = 0;
            v17 = local_68;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
        }
        shadow_3 = v1;
        shadow_3_4 = v10;
        sub_1405d39a0((void *)this + 368, shadow_2, &shadow_3, 0);
        v18 = this->f0x168_32;
        v19 = v18 + 1;
        this->f0x168_32 = v19;
        v20 = this->f0x16c_32;
        if (v19 > v20) {
            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 4);
            this->f0x16c_32 = v21;
            v22 = this->f0x160_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                this->f0x160_64 = sub_140324c10(v22, (uint32_t)(v21 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(this->f0x160_64 + ((int64_t)v18 << 2)) = 1;
        v23 = this->f0x158_32;
        v24 = v23 + 1;
        this->f0x158_32 = v24;
        v25 = this->f0x15c_32;
        if (v24 > v25) {
            v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 8);
            this->f0x15c_32 = v26;
            v27 = this->f0x150_64;
            if (v27 != 0 || (int32_t)v26 >= 1) {
                this->f0x150_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x150_64 + ((int64_t)v23 << 3)) = a2;
        v28 = *(ptr_u *)&g_1423de378;
        if (v28 == NULL) {
            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
            sub_14033a0d0();
            v28 = *(ptr_u *)&g_1423de378;
            if (v28 == NULL) goto L_b30;
        }
        v29 = (struct s_140f23d70_32 *)a2->f0x50_64;
        if (v29 == NULL) {
            return v10;
        }
        while (v29 != v28) {
            v29 = (struct s_140f23d70_32 *)v29->f0x80_64;
            if (v29 == NULL) {
                return v10;
            }
        }
    L_b30:
        if (a2 != NULL) {
            sub_1403ad960(a2, &local_68, 0);
            v30 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v31 = sub_140324c10(0, 10, 8) /* likely */;
            local_68 = v31;
            v32 = *(uint32_u *)local_60;
            if (v32 == 0) {
                v30 = v32;
            } else {
                memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                v30 = *(uint32_u *)local_60;
            }
        }
        local_58 = local_68;
        local_68 = 0;
        *(uint32_u *)local_50 = v30;
        *(uint32_u *)&local_50[4] = *(uint32_u *)&local_60[4];
        *(uint64_u *)local_60 = 0;
        local_48 = v10;
        sub_14032f910((void *)this + 544, shadow_2, &local_58, 0);
        *(uint64_u *)local_50 = 0;
        v33 = local_58;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        *(uint64_u *)local_60 = 0;
        v34 = local_68;
        if (v34 == 0) {
            return v10;
        }
        sub_140324820(v34) /* likely */;
        return v10;
    }
    return 0xffffffff;
}
