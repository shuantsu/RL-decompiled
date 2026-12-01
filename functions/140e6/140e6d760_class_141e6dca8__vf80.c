/* class_141e6dca8::vf80 @ 0x140e6d760
 * name: class_141e6dca8::vf80 (vtable); C name class_141e6dca8__vf80
 * 843 bytes, 62 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6d787 class_141d57408::vf80
 *   0x140e6d7ca sub_140324c10
 *   0x140e6d7fd sub_140942d80
 *   0x140e6d815 sub_14094c490
 *   0x140e6d82b wcslen (import)
 *   0x140e6d857 sub_140324c10
 *   0x140e6d876 memcpy (import)
 *   0x140e6d8f1 wcslen (import)
 *   0x140e6d91a sub_140324c10
 *   0x140e6d93a memcpy (import)
 *   0x140e6d94b sub_140324820
 *   0x140e6d977 sub_1403974b0
 *   0x140e6d9b5 sub_1403a6150
 *   0x140e6d9c0 sub_140e5c5d0
 *   0x140e6d9f2 sub_140324820
 *   0x140e6da12 sub_140324820
 *   0x140e6da28 sub_140324820
 *   0x140e6da3e sub_140324820
 *   0x140e6da4b sub_1402d35a0
 *   0x140e6da5d sub_140324820
 *   0x140e6da73 sub_140324820
 *   0x140e6da89 sub_140324820
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e505d0 u"GameTags"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e505cc g_141e505cc arg
 *   0x141e505e4 g_141e505e4 arg
 * class: class_141e6dca8 (slot 80, overrides class_141d57408::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e6dca8 vtable_141e6dca8 [code]
 * interface:
 *   signature: void class_141e6dca8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6d760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d760_1) == 12, "");

struct class_141e6dca8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32 */

struct s_140e6d760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d760_32) == 112, "");

struct s_140e6d760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d760_33) == 8, "");

// 0x140e6d760 class_141e6dca8__vf80 (843 bytes)
// likely: that there is no result (heuristic)
void class_141e6dca8__vf80(struct class_141e6dca8 *this, struct s_140e6d760_1 *a2)
{
    uint64_t v1, v4, v6, v8, v14, v16, v19, v20, v23, v25, v26, v29, v30, v31, v32, v33, v34, v35, v36,
        v37;
    int32_t v2, v5, v11, v12, v17, v21, v22, v24, v27, v28;
    struct s_140e6d760_32 *v3;
    void *v7, *v9, *v10, *v15, *v18;
    bool v13;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_141d57408__vf80((struct class_141d57408 *)this, a2);
    if ((int32_t)this->f0xb0_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0xa8_64 + v1);
            v3->f0x68_32 = 0;
            if (v3->f0x6c_32 == 0) goto continue_b5;
            v3->f0x6c_32 = 0;
            v4 = v3->f0x60_64;
            if (v4 != 0) {
                v3->f0x60_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        continue_b5:
            v5 = v2 + 1;
            v1 = v1 + 8;
            v2 = v5;
        } while (v2 < (int32_t)this->f0xb0_32);
    }
    if (a2->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = a2->f0x0_64;
    }
    sub_140942d80(&local_88, 0, v6, 0);
    v7 = (void *)sub_14094c490(&local_88, u"GameTags", &g_141e505cc);
    if (v7 == NULL || *(uint16_u *)v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
    }
    local_b8 = 0;
    *(uint32_u *)local_b0 = v8;
    *(uint32_u *)&local_b0[4] = v8;
    if ((int32_t)v8 < 1) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v9 = (void *)sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_b8 = (uint64_t)v9;
        v8 = *(uint32_u *)local_b0;
        v10 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
        v8 = *(uint32_u *)local_b0;
        v10 = (void *)local_b8;
    }
    v11 = v8 - 1;
    v12 = (uint32_t)v8 == 0 ? 0 : v11;
    if (v12 >= 1) {
        if (*(uint16_u *)v7 == 61) {
            v13 = (uint32_t)v8 != 0;
            if (v13) {
                v14 = (uint32_t)(v8 - 2);
            } else {
                v14 = 0xffffffff;
            }
            v15 = v13 ? v10 : (void *)&g_141a682c0;
            if (v13) {
                v16 = (uint32_t)v11;
            } else {
                v16 = 0;
            }
            if ((int32_t)v14 > -1) {
                v17 = (int32_t)v14 < v12 ? (uint32_t)v14 : (uint32_t)v12;
            } else {
                v17 = 0;
            }
            v18 = v15 + (((int32_t)v16 - (int64_t)v17) << 1);
            if (v18 == NULL || *(uint16_u *)v18 == 0) {
                v19 = 0;
            } else {
                v19 = (uint32_t)(wcslen(v18, v14, v15, v16) /* likely */ + 1);
            }
            local_98 = 0;
            local_90 = v19;
            local_8c = v19;
            if ((int32_t)v19 < 1) {
                v20 = 0;
            } else {
                v20 = sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                local_98 = v20;
                v10 = (void *)local_b8;
            }
            if ((uint32_t)v19 != 0) {
                memcpy(v20, v18, (int64_t)(int32_t)v19 << 1) /* likely */;
                v10 = (void *)local_b8;
            }
            if (v10 != NULL) {
                sub_140324820(v10) /* likely */;
            }
            local_b8 = v20;
            *(uint32_u *)local_b0 = v19;
            *(uint32_u *)&local_b0[4] = v19;
        }
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        sub_1403974b0(&local_b8, &local_a8, &g_141e505e4, 1);
        v21 = *(uint32_u *)local_a0;
        if (v21 < 1) {
            v22 = v21;
        } else {
            v23 = 0;
            v24 = 0;
            do {
                v25 = v23 + local_a8;
                if (*(uint32_u *)(v25 + 8) == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = *(uint64_u *)v25;
                }
                sub_140e5c5d0(this, *(uint64_u *)sub_1403a6150(shadow_0, v26, 1));
                v27 = v24 + 1;
                v28 = *(uint32_u *)local_a0;
                v23 = v23 + 16;
                v24 = v27;
            } while (v24 < v28);
            v22 = v28;
        }
        if (v22 >= 1) {
            v29 = 0;
            v30 = v22;
            do {
                v31 = local_a8 + v29;
                *(uint64_u *)(v31 + 8) = 0;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    *(uint64_u *)v31 = 0;
                }
                v29 = v29 + 16;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
        *(uint64_u *)local_a0 = 0;
        v33 = local_a8;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        v10 = (void *)local_b8;
    }
    *(uint64_u *)local_b0 = 0;
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
        local_b8 = 0;
    }
    local_38 = 0;
    v34 = local_40;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
        local_40 = 0;
    }
    sub_1402d35a0(local_50);
    local_58 = 0;
    v35 = local_60;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        local_60 = 0;
    }
    local_70 = 0;
    v36 = local_78;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_78 = 0;
    }
    local_80 = 0;
    v37 = local_88;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
