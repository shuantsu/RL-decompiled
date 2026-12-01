/* class_141c965d8::class_141c965d8 @ 0x14075e560
 * name: class_141c965d8::class_141c965d8 (vtable); C name class_141c965d8__ctor
 * 720 bytes, 32 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075e584 class_141b8ec68::class_141b8ec68 (2)
 *   0x14075e5a3 (indirect)
 *   0x14075e5cb (indirect)
 *   0x14075e60c sub_1403ab3f0
 *   0x14075e628 sub_1403ab3f0
 *   0x14075e644 sub_1403ab3f0
 *   0x14075e66a sub_1403e43f0
 *   0x14075e680 sub_140324820
 *   0x14075e696 sub_140324820
 *   0x14075e6ac sub_140324820
 *   0x14075e6c1 sub_1403b2190
 *   0x14075e6d4 (indirect)
 *   0x14075e713 sub_140324c10
 *   0x14075e734 memcpy (import)
 *   0x14075e742 sub_1403ab3f0
 *   0x14075e75e sub_1403ab3f0
 *   0x14075e77a sub_1403ab3f0
 *   0x14075e7a2 sub_1403963c0
 *   0x14075e7b7 sub_140324820
 *   0x14075e7cd sub_140324820
 *   0x14075e7e3 sub_140324820
 *   0x14075e80a (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c96610 u"%s assigned to %s via %s uses lighting mode other than MLM_U..."
 *   0x141c966d0 u"%s assigned to %s via %s uses lighting mode other than MLM_U..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c965d8 g_141c965d8 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c965d8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c965d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c965d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_141c95878; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_14075e560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e560_32) == 8, "");

struct s_14075e560_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1273];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e560_33) == 1282, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14075e560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64; /* struct s_14075e560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075e560_34) == 544, "");

// 0x14075e560 class_141c965d8__ctor (720 bytes)
// likely: the result (heuristic)
struct class_141c965d8 *class_141c965d8__ctor(struct class_141c965d8 *this, struct class_141c95878 *a2)
{
    struct s_14075e560_32 *v1, *v3, *v11;
    struct s_14075e560_33 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v13, v15, v16, v17, v18, v19;
    void *v10;
    uint32_t v12;
    int32_t v14;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141b8ec68__ctor_2((struct class_141b8ec68 *)this, a2);
    this->vt = (void *)&g_141c965d8;
    v1 = (struct s_14075e560_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14075e560_33 *)VCALL(v1, 95)(v1) /* likely */;
    }
    v3 = (struct s_14075e560_32 *)a2->f0x88_64;
    if (v3 != NULL) {
        v3 = (uint32_t)VCALL(v3, 102)(v3, 12, 0) /* likely */ == 0 ? NULL : v3;
    }
    if (v2 != NULL) {
        if (v2->f0x501_8 != 2) {
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                sub_1403ab3f0(v2, &local_48, 0);
                v4 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                sub_1403ab3f0(a2, &local_58, 0);
                v5 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                sub_1403ab3f0(v2, &local_68, 0);
                v6 = sub_1403e43f0(1, u"%s assigned to %s via %s uses lighting mode other than MLM_Unlit. Do you want this changed\?", *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, v5, v4) /* likely */;
                *(uint64_u *)local_60 = 0;
                v7 = local_68;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v8 = local_58;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_40 = 0;
                v9 = local_48;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                if ((uint32_t)v6 != 0) {
                    v2->f0x501_8 = 2;
                    sub_1403b2190(v2);
                    VCALL(v2, 58)(v2, 1, 0) /* likely */;
                    if (v3 != NULL) {
                        v10 = (void *)v3->f0x0_64;
                        goto L_b31;
                    }
                }
            }
            v11 = (struct s_14075e560_32 *)a2->f0x88_64;
            if (v11 != NULL) {
                sub_1403ab3f0(v11, &local_68, 0);
                v12 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 5;
                *(uint32_u *)&local_60[4] = 5;
                v13 = sub_140324c10(v11, 10, 8) /* likely */;
                local_68 = v13;
                v14 = *(uint32_u *)local_60;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"None", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_60;
                }
            }
            v15 = v12 != 0 ? local_68 : (uint64_t)&g_141a682c0;
            sub_1403ab3f0(a2, &local_48, 0);
            v16 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
            sub_1403ab3f0(v2, &local_58, 0);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s assigned to %s via %s uses lighting mode other than MLM_Unlit.", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, v16, v15) /* likely */;
            *(uint64_u *)local_50 = 0;
            v17 = local_58;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v18 = local_48;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v19 = local_68;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 536);
            v10 = (void *)v3->f0x0_64;
            goto L_b31;
        }
    }
    if (v3 != NULL) {
        v10 = (void *)v3->f0x0_64;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 536);
        v10 = (void *)v3->f0x0_64;
    }
L_b31:
    this->f0x10_64 = ((fn_t)*(uint64_u *)(v10 + 776))(v3, 0, 0) /* likely */;
    return this;
}
