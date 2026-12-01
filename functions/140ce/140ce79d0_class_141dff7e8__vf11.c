/* class_141dff7e8::vf11 @ 0x140ce79d0
 * name: class_141dff7e8::vf11 (vtable); C name class_141dff7e8__vf11
 * 623 bytes, 32 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7a18 sub_1402ef0f0
 *   0x140ce7a72 sub_1402d86e0
 *   0x140ce7ab9 sub_1403a7030
 *   0x140ce7ae6 sub_1402d7bd0
 *   0x140ce7b07 sub_140324c10
 *   0x140ce7b3a sub_140324c10
 *   0x140ce7b57 memcpy (import)
 *   0x140ce7b68 sub_1402d86e0
 *   0x140ce7b95 sub_1402d6180
 *   0x140ce7ba8 rand (import)
 *   0x140ce7be4 (indirect)
 *   0x140ce7bfe sub_140324820
 *   0x140ce7c18 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfaf28 u"FullScreenMovie"
 *   0x141dfaf48 u"StartupMovies"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * class: class_141dff7e8 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: void class_141dff7e8__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce79d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce79d0_32) == 44, "");

struct s_140ce79d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce79d0_33) == 28, "");

struct s_140ce79d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce79d0_34) == 56, "");

// 0x140ce79d0 class_141dff7e8__vf11 (623 bytes)
// likely: that there is no result (heuristic)
void class_141dff7e8__vf11(struct class_141dff7e8 *this)
{
    struct s_140ce79d0_32 *v1, *v3;
    int32_t v2, v4, v9, v10, v12, v15;
    uint32_t v5;
    void *v6, *v13, *v18, *v20;
    uint64_t v7, v8, v11, v14, v17, v19, v21, v22;
    struct s_140ce79d0_34 *v16;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140ce79d0_32 *)sub_1402ef0f0(*(uint64_u *)&g_1423b0d78, u"FullScreenMovie", 0, 1, &g_1423b9700);
    if (v1 == NULL) {
        return;
    }
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_68 = (uint64_t)v1;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)v1 + 16;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (v1->f0x28_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (struct s_140ce79d0_32 *)local_68;
    }
    local_40 = (uint64_t)v1;
    local_38 = (uint64_t)v1;
    *(uint64_u *)local_30 = 0;
    v4 = 0;
    v5 = 0;
    v6 = NULL;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_58 + 24)) break;
        v7 = (int64_t)v2 << 5;
        if ((uint32_t)sub_1403a7030(v3->f0x0_64 + v7, u"StartupMovies") == 0) goto continue_b15;
        v8 = v7 + v3->f0x0_64;
        v9 = v4 + 1;
        *(uint32_u *)local_70 = v9;
        if (v9 > (int32_t)v5) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v9, v5, 16);
            *(uint32_u *)&local_70[4] = v10;
            if (v6 != NULL || v10 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v10 << 4), 8) /* likely */;
                local_78 = (uint64_t)v6;
                v5 = v10;
            } else {
                v5 = v10;
            }
        }
        v11 = ((int64_t)v4 << 4) + (uint64_t)v6;
        shadow_1 = v11;
        v12 = *(uint32_u *)(v8 + 16);
        *(uint64_u *)v11 = 0;
        v13 = (void *)(v11 + 8);
        *(uint32_u *)v13 = v12;
        *(uint32_u *)(v11 + 12) = v12;
        if (v12 < 1) {
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            *(uint64_u *)v11 = v14;
        }
        v15 = *(uint32_u *)v13;
        if (v15 == 0) {
            v4 = v9;
        } else {
            memcpy(v14, *(uint64_u *)(v8 + 8), (int64_t)v15 << 1) /* likely */;
            v4 = v9;
        }
    continue_b15:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v2 = local_4c;
        v3 = (struct s_140ce79d0_32 *)local_68;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v16 = (struct s_140ce79d0_34 *)local_38;
        sub_1402d6180(v16, v16->f0x8_32 - v16->f0x34_32, 1);
    }
    if (v4 != 0) {
        v17 = (uint64_t)this->vt->vf4__purecall;
        v18 = v6 + ((int64_t)((int32_t)rand() /* likely */ % v4) << 4);
        if (*(uint32_u *)(v18 + 8) == 0) {
            v19 = (uint64_t)&g_141a682c0;
        } else {
            v19 = *(uint64_u *)v18;
        }
        ((fn_t)v17)(this, 0, v19, 0, 0xffffffff, 0xffffffff) /* likely */;
    }
    if (v4 >= 1) {
        v20 = v6;
        v21 = v4;
        do {
            *(uint64_u *)(v20 + 8) = 0;
            v22 = *(uint64_u *)v20;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v20 = v20 + 16;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
