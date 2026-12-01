/* class_141dfeb58::vf99 @ 0x140ce0550
 * name: class_141dfeb58::vf99 (vtable); C name class_141dfeb58__vf99
 * 642 bytes, 38 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce0573 sub_140864a10
 *   0x140ce0591 sub_140876610
 *   0x140ce05be sub_140cfe210
 *   0x140ce05ca sub_140cffc60
 *   0x140ce0616 sub_140cfe790
 *   0x140ce0653 _wcsicmp (import)
 *   0x140ce06a4 sub_140324820
 *   0x140ce06b7 sub_140324820
 *   0x140ce06f8 sub_140cf4e20
 *   0x140ce0751 sub_140324c10
 *   0x140ce0771 memcpy (import)
 *   0x140ce078c sub_140d030b0
 *   0x140ce07c3 sub_140324820
 * structure: 22 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfb9e0 u"Movie Player"
 *   0x141dfba00 u"Value"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x14250ba78 g_14250ba78 read|write 8
 * class: class_141dfeb58 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfeb58 vtable_141dfeb58 [code]
 * interface:
 *   signature: void class_141dfeb58__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfeb58; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x160_64 */

struct s_140ce0550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ce0550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0550_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce0550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce0550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0550_33) == 136, "");

struct s_140cf4e20_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce0550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce0550_34) == 36, "");

// 0x140ce0550 class_141dfeb58__vf99 (642 bytes)
// likely: that there is no result (heuristic)
void class_141dfeb58__vf99(struct class_141dfeb58 *this)
{
    struct s_140ce0550_32 *v1, *v15;
    void *v2, *v4, *v9, *v12;
    struct s_140ce0550_33 *v3;
    uint64_t v5, v7, v8, v10, v13, v18, v19, v20, v24, v25;
    int32_t v6, v11, v16, v17, v22, v23;
    uint32_t v14, v21;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140864a10(this);
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    sub_140876610(this, &local_a8, u"Movie Player");
    if (*(int32_u *)local_a0 < 1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)local_a8;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14250ba78;
            if (v2 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v2 = *(ptr_u *)&g_14250ba78;
                if (v2 == NULL) goto L_b8;
            }
            v3 = (struct s_140ce0550_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140ce0550_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
L_b8:
    this->f0x160_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v4 = (void *)this + 360;
        sub_140cfe790(v1, local_48, v4);
        if ((int32_t)this->f0x118_32 < 1) {
            local_30 = 0;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                v7 = v5 + this->f0x110_64;
                if (*(uint32_u *)(v7 + 32) == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = *(uint64_u *)(v7 + 24);
                }
                if ((uint32_t)_wcsicmp(v8, u"Value") /* likely */ != 0) goto continue_b19;
                v9 = (void *)this->f0x110_64;
                v10 = v5 + (uint64_t)v9;
                v11 = *(uint32_u *)(v10 + 16);
                if (v11 < 1) goto continue_b19;
                v12 = *(ptr_u *)(v10 + 8);
                v13 = 0;
                v14 = 0;
                do {
                    if (*(uint64_u *)(v12 + v13) == 0) goto continue_140ce067f;
                    local_60 = 0;
                    *(uint64_u *)local_58 = 0;
                    sub_140cf4e20(&local_70, *(uint64_u *)(*(uint64_u *)(v9 + (int64_t)v6 * 88 + 8) + ((uint64_t)v14 << 3)));
                    v15 = (struct s_140ce0550_32 *)this->f0x160_64;
                    local_98 = local_70;
                    local_94 = (local_94 & 0xfffffffe) | (local_6c & 1);
                    local_90 = local_68;
                    local_8c = local_64;
                    shadow_0 = (uint64_t)&local_88;
                    local_88 = 0;
                    v16 = *(uint32_u *)local_58;
                    local_80 = v16;
                    local_7c = v16;
                    if (v16 < 1) {
                        v17 = v16;
                        v18 = 0;
                    } else {
                        v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                        local_88 = v18;
                        v17 = local_80;
                    }
                    v19 = local_60;
                    if (v17 != 0) {
                        memcpy(v18, v19, (int64_t)v17 << 1) /* likely */;
                    }
                    local_78 = local_50;
                    sub_140d030b0(v15, v4, &local_98);
                    if ((int32_t)this->f0x108_32 >= 1) {
                        v20 = this->f0x100_64 + 32;
                        v21 = *(uint32_u *)v20;
                        if (((uint8_t)v21 & 2) == 0 && (((uint8_t)v21 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                            *(uint32_u *)v20 = v21 | 1;
                        }
                    }
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                    }
                    local_30 = 0;
                    goto L_b21;
                continue_140ce067f:
                    v22 = v14 + 1;
                    v13 = v13 + 8;
                    v14 = v22;
                } while ((int32_t)v14 < v11);
            continue_b19:
                v23 = v6 + 1;
                v5 = v5 + 88;
                v6 = v23;
            } while (v6 < (int32_t)this->f0x118_32);
            local_30 = 0;
        }
    L_b21:
        v24 = local_38;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
    }
    *(uint64_u *)local_a0 = 0;
    v25 = local_a8;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return;
}
