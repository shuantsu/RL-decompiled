/* sub_140d40480 @ 0x140d40480
 * 840 bytes, 37 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d404bf (indirect)
 *   0x140d40559 sub_1403963c0
 *   0x140d40597 sub_1403a5090
 *   0x140d40625 sub_140b5e710
 *   0x140d40647 sub_1402d7bd0
 *   0x140d4066a sub_140324c10
 *   0x140d40690 memset (import)
 *   0x140d40729 sub_140bde350
 *   0x140d407b0 __security_check_cookie
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e14ab0 u"Uncompressed size of profile too large for buffer, tossing i..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4c40 g_1422b4c40 read 4
 * class: class_141e14a98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140d40480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40480_1) == 16, "");

struct class_141e14a98; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x10_32, f0x18_64, f0x20_64, f0x28_32 */

struct s_140d40480_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t f0x17_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40480_32) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40480 sub_140d40480 (840 bytes)
// likely: the result (heuristic)
int32_t sub_140d40480(struct class_141e14a98 *this, struct s_140d40480_1 *a2)
{
    struct s_140d40480_32 *v1, *v6;
    int64_t v2, v16, v23, v27, v28, v30, v31, v34;
    uint64_t v3, v7, v8, v9, v10, v11, v12, v14, v18, v21, v22, v26, v29, v32;
    void *v4, *v13, *v25;
    uint32_t v5, v15, v17, v20, v24, v33;
    int32_t v19;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;

    local_70 = (uint64_t)a2;
    if (this->f0x10_32 == 0) {
        v1 = (struct s_140d40480_32 *)this->f0x20_64;
        v2 = ((((v1->f0x1_8 | ((uint32_t)v1->f0x0_8 << 8)) << 8) | v1->f0x2_8) << 8) | v1->f0x3_8;
        v3 = 1;
        v4 = (void *)v1 + 4;
        v5 = this->f0x28_32 - 4;
    } else {
        this->vt->vf1(this, &local_68, 1) /* likely */;
        v6 = (struct s_140d40480_32 *)this->f0x20_64;
        v7 = v6->f0x0_64;
        v8 = local_68;
        if (v7 != v8) {
            v9 = v7 - v8;
        } else {
            v10 = v6->f0x8_64;
            v11 = *(uint64_u *)local_60;
            if (v10 != v11) {
                v9 = v10 - v11;
            } else {
                v9 = v6->f0x10_32 - (uint64_t)*(uint32_u *)local_58;
            }
        }
        v2 = ((((((uint32_t)v6->f0x14_8 << 8) | v6->f0x15_8) << 8) | v6->f0x16_8) << 8) | v6->f0x17_8;
        v3 = v9 == 0;
        v4 = (void *)v6 + 24;
        v5 = this->f0x28_32 - 24;
    }
    if ((uint32_t)v2 <= this->f0xc_32) {
        if ((uint32_t)v3 == 0) {
            v12 = (uint32_t)v3;
        } else {
            v12 = sub_1403a5090((uint8_t)*(uint32_u *)&g_1422b4c40, this->f0x18_64, (uint32_t)v2, v4, v5, 0, 0, 0);
            local_78 = v12;
            if ((uint32_t)v12 == 0) {
                return v12;
            }
            v13 = (void *)this->f0x18_64;
            *(uint64_u *)local_58 = 0;
            local_68 = (uint64_t)v13;
            *(uint32_u *)local_60 = v2;
            local_50 = 0;
            if ((int32_t)v2 < 4) {
                local_50 = 1;
                v14 = 0;
                v15 = 1;
                v16 = 0;
            } else {
                v17 = *(uint8_t *)(v13 + 1) | ((uint32_t)*(uint8_t *)v13 << 8);
                *(uint64_u *)local_58 = 4;
                v14 = (((v17 << 8) | *(uint8_t *)(v13 + 2)) << 8) | *(uint8_t *)(v13 + 3);
                v15 = 0;
                v16 = 4;
            }
            sub_140b5e710(a2, (uint32_t)v14);
            v18 = (int32_t)a2->f0x8_32;
            v19 = a2->f0xc_32;
            v20 = v18 + v14;
            a2->f0x8_32 = v20;
            if ((int32_t)v20 > v19) {
                v21 = sub_1402d7bd0(v20, (uint32_t)v19, 40);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 * 5) << 3, 8) /* likely */;
                }
            }
            v23 = (int32_t)v14;
            memset(*(uint64_u *)local_70 + v18 * 40, 0, v23 * 40) /* likely */;
            if ((int32_t)v14 < 1) {
                v24 = v12;
                return (uint64_t)(v15 == 1 ? 0 : v24);
            }
            v25 = (void *)local_70;
            v26 = 0;
            v27 = 0;
            while (v15 == 0) {
                v28 = v16 + 1;
                v29 = *(uint64_u *)v25 + v26;
                v30 = (int32_t)v2;
                if (v28 > v30) {
                    local_50 = 1;
                    v28 = v16;
                } else {
                    *(uint8_t *)v29 = *(uint8_t *)(v13 + v16);
                    *(uint64_u *)local_58 = v28;
                }
                v31 = v28 + 4;
                if (v31 > v30) {
                    local_50 = 1;
                } else {
                    v32 = v28 + (uint64_t)v13;
                    v33 = *(uint8_t *)(v32 + 1) | ((uint32_t)*(uint8_t *)v32 << 8);
                    *(uint64_u *)local_58 = v31;
                    *(uint32_u *)(v29 + 8) = (((v33 << 8) | *(uint8_t *)(v32 + 2)) << 8) | *(uint8_t *)(v32 + 3);
                }
                sub_140bde350(&local_68, v29 + 16);
                v34 = *(uint64_u *)local_58;
                v2 = *(int32_u *)local_60;
                v13 = (void *)local_68;
                v16 = v34 + 1;
                if (v16 > v2) {
                    local_50 = 1;
                    v15 = 1;
                    v16 = v34;
                } else {
                    *(uint8_t *)(v29 + 32) = *(uint8_t *)(v13 + v34);
                    v15 = local_50;
                    *(uint64_u *)local_58 = v16;
                }
                v27 = v27 + 1;
                if (v27 >= v23) break;
                v26 = v26 + 40;
            }
            v24 = local_78;
            v12 = v15 == 1 ? 0 : v24;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Uncompressed size of profile too large for buffer, tossing it...", v3, v4) /* likely */;
        v12 = 0;
    }
    return v12;
}
