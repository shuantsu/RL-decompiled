/* class_141c805c8::vf8 @ 0x140716e20
 * name: class_141c805c8::vf8 (vtable); C name class_141c805c8__vf8
 * 677 bytes, 46 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140716e38 sub_1403b2430
 *   0x140716ebe sub_1402ee970
 *   0x140716eca sub_1402f1660
 *   0x140716f1f sub_1402eea10
 *   0x140716f2b sub_1402f16e0
 *   0x140716f5f sub_1406c51e0
 *   0x140716fd5 sub_140324820
 *   0x140717015 memmove (import)
 *   0x140717029 sub_1402d7bd0
 *   0x14071704c sub_140324c10
 * structure: 28 ifs, 0 switches, 6 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423d20f0 g_1423d20f0 read|write 8
 *   0x1423d20f8 g_1423d20f8 read|write 8
 * class: class_141c805c8 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c805c8 vtable_141c805c8 [code]
 * interface:
 *   signature: void class_141c805c8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c805c8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_140716e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140716e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716e20_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140716e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140716e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716e20_33) == 136, "");

struct s_140716e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140716e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716e20_34) == 88, "");

struct s_140716e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140716e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140716e20_35) == 136, "");

// 0x140716e20 class_141c805c8__vf8 (677 bytes)
// likely: that there is no result (heuristic)
void class_141c805c8__vf8(struct class_141c805c8 *this)
{
    uint64_t v1, v3, v5, v9, v10, v14, v16, v21, v26, v28, v29, v30, v32, v34, v37;
    int32_t v2, v4, v7, v8, v13, v33, v36;
    void *v6, *v15, *v19, *v23, *v25, *v31, *v35;
    int64_t v11, v12;
    struct s_140716e20_32 *v17;
    bool v18;
    struct s_140716e20_33 *v20;
    struct s_140716e20_34 *v22;
    struct s_140716e20_35 *v24, *v27;

    sub_1403b2430(this);
    if ((int32_t)this->f0x68_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = this->f0x60_64 + v1;
        v6 = (void *)(v5 + 24);
        v7 = *(uint32_u *)v6;
        v8 = v7 - 1;
        if (v8 < 0) goto continue_b44;
        v9 = (int64_t)v7 * 56;
        v10 = (int64_t)v8 * 56;
        v11 = v8;
        v12 = v7;
        v13 = v8;
        v14 = v9;
        do {
            v15 = (void *)(v5 + 16);
            v16 = *(uint64_u *)v15 + v10;
            v17 = *(ptr_u *)v16;
            v18 = v17 == NULL;
            if (!v18) {
                if (*(uint64_u *)&g_1423d20f0 == 0) {
                    *(uint64_u *)&g_1423d20f0 = sub_1402ee970(u"Core");
                    sub_1402f1660();
                }
                v19 = *(ptr_u *)&g_1423d20f0;
                if (v19 != NULL) {
                    v20 = (struct s_140716e20_33 *)v17->f0x50_64;
                    if (v20 == NULL) goto L_b12;
                    while (v20 != v19) {
                        v20 = (struct s_140716e20_33 *)v20->f0x80_64;
                        if (v20 == NULL) goto L_b12;
                    }
                }
                v21 = v18 ? 0 : (uint64_t)v17 + 112;
                goto L_b29;
            }
        L_b12:
            v22 = *(ptr_u *)v16;
            if (v22 != NULL) {
                if (*(uint64_u *)&g_1423d20f8 == 0) {
                    *(uint64_u *)&g_1423d20f8 = sub_1402eea10(u"Core");
                    sub_1402f16e0();
                }
                v23 = *(ptr_u *)&g_1423d20f8;
                if (v23 != NULL) {
                    v24 = (struct s_140716e20_35 *)v22->f0x50_64;
                    if (v24 == NULL) goto L_b19;
                    while (v24 != v23) {
                        v24 = (struct s_140716e20_35 *)v24->f0x80_64;
                        if (v24 == NULL) goto L_b19;
                    }
                }
                v25 = (void *)v22 + 112;
                goto L_b28;
            }
        L_b19:
            v22 = *(ptr_u *)v16;
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v26 = sub_1406c51e0();
                if (v26 != 0) {
                    v27 = (struct s_140716e20_35 *)v22->f0x50_64;
                    if (v27 == NULL) {
                        v21 = 0;
                        goto L_b29;
                    }
                    while ((uint64_t)v27 != v26) {
                        v27 = (struct s_140716e20_35 *)v27->f0x80_64;
                        if (v27 == NULL) {
                            v21 = 0;
                            goto L_b29;
                        }
                    }
                }
                v25 = (void *)v22 + 96;
            L_b28:
                v21 = v22 == NULL ? 0 : (uint64_t)v25;
            }
        L_b29:
            if (v21 != 0) goto continue_b42;
            if (v11 < v12) {
                v28 = v10;
                v29 = v12 - v11;
                do {
                    v30 = *(uint64_u *)v15 + v28;
                    *(uint64_u *)(v30 + 24) = 0;
                    v31 = (void *)(v30 + 16);
                    v32 = *(uint64_u *)v31;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                        *(uint64_u *)v31 = 0;
                    }
                    v28 = v28 + 56;
                    v29 = v29 - 1;
                } while (v29 != 0);
                v13 = v8;
                v9 = v14;
            }
            v33 = ~v13 + *(uint32_u *)v6;
            if (v33 != 0) {
                v34 = *(uint64_u *)v15;
                memmove(v34 + v10, v9 + v34, (int64_t)v33 * 56) /* likely */;
            }
            *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
            v35 = (void *)(v5 + 28);
            v36 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v6, *(uint32_u *)v35, 56);
            if ((uint32_t)v36 == *(uint32_u *)v35) goto continue_b42;
            *(uint32_u *)v35 = v36;
            v37 = *(uint64_u *)v15;
            if (v37 != 0 || v36 >= 1) {
                *(uint64_u *)v15 = sub_140324c10(v37, (uint32_t)(v36 * 56), 8) /* likely */;
            }
        continue_b42:
            v8 = v13 - 1;
            v9 = v9 - 56;
            v10 = v10 - 56;
            v11 = v11 - 1;
            v12 = v12 - 1;
            v13 = v8;
            v14 = v9;
        } while (v13 > -1);
        v2 = v4;
        v1 = v3;
    continue_b44:
        v4 = v2 + 1;
        v1 = v1 + 48;
        v2 = v4;
        v3 = v1;
    } while (v2 < (int32_t)this->f0x68_32);
    return;
}
