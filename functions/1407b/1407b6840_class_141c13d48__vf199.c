/* class_141c13d48::vf199 @ 0x1407b6840
 * name: class_141c13d48::vf199 (vtable); C name class_141c13d48__vf199
 * 623 bytes, 39 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b684b class_141c135f8::vf199
 *   0x1407b68a5 sub_1407e4bf0
 *   0x1407b68c6 (indirect)
 *   0x1407b6977 sub_1406566b0
 *   0x1407b6983 sub_14065a750
 *   0x1407b69c9 GetOutermost
 *   0x1407b69d4 GetOutermost
 *   0x1407b69ee sub_1405ca570
 *   0x1407b6a14 sub_1407ea6d0
 *   0x1407b6a1b GetOutermost
 *   0x1407b6a26 GetOutermost
 *   0x1407b6a41 (indirect)
 * structure: 21 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb648 g_1424fb648 read|write 8
 * class: class_141c13d48 (slot 199, overrides class_141b7eaa0::vf199; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 199 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 199 of 0x141c19050 vtable_141c19050 [code]
 *   slot 199 of 0x141c19850 vtable_141c19850 [code]
 *   slot 199 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf199(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x398_64 */

struct s_1407b6840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[68];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6840_32) == 252, "");

struct s_1407b6840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407b6840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6840_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407b6840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407b6840_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6840_34) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b6840 class_141c13d48__vf199 (623 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf199(struct class_141c13d48 *this)
{
    struct s_1407b6840_32 *v1;
    int32_t v2, v3, v4, v5, v8, v9, v10, v12, v26, v27;
    uint64_t v6, v11, v13, v16, v18, v22, v24;
    uint32_t v7, v17;
    void *v14, *v15, *v20, *v25;
    struct s_1407b6840_33 *v19;
    struct s_1407b6840_34 *v21;
    struct s_1403ac990_0 *v23;

    class_141c135f8__vf199((struct class_141c135f8 *)this);
    v1 = (struct s_1407b6840_32 *)this->f0x398_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x80_32;
    v3 = v1->f0xa8_32;
    if ((uint16_t)(v3 >= v2 ? v3 : v2) != 0) {
        v4 = 0;
        do {
            v5 = v1->f0xa8_32;
            if (v5 < 1) {
                v6 = *(uint32_u *)(v1->f0x78_64 + ((uint64_t)(uint16_t)v4 << 4)) + v1->f0x88_64;
            } else {
                v7 = v1->f0x80_32;
                if ((uint32_t)v5 == v7 || v7 == 0) {
                    v6 = *(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(uint16_t)v4 << 3));
                } else {
                    sub_1407e4bf0(v1);
                    v6 = *(uint32_u *)(v1->f0x78_64 + ((uint64_t)(uint16_t)v4 << 4)) + v1->f0x88_64;
                }
            }
            if (v6 == 0) goto continue_b10;
            if ((uint32_t)VCALL(v6, 30)(v6) /* likely */ != 0) {
                this->f0x268_32 = this->f0x268_32 | 0x2000000;
            }
        continue_b10:
            v1 = (struct s_1407b6840_32 *)this->f0x398_64;
            v8 = v4 + 1;
            v9 = v1->f0xa8_32;
            v10 = v1->f0x80_32;
            v4 = v8;
        } while (v4 < (uint16_t)(v9 >= v10 ? v9 : v10));
    }
    if ((int32_t)v1->f0xf8_32 < 1) {
        return;
    }
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        v14 = (void *)(v1->f0xf0_64 + v11);
        v15 = v14 + 152;
        if (*(int32_u *)v15 < 1) goto continue_b34;
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(uint64_u *)(v14 + 144) + v16;
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                if (*(uint64_u *)&g_1424fb648 == 0) {
                    *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                    sub_14065a750();
                }
                v20 = *(ptr_u *)&g_1424fb648;
                if (v20 != NULL) {
                    v21 = (struct s_1407b6840_34 *)v19->f0x50_64;
                    if (v21 == NULL) goto L_b27;
                    while (v21 != v20) {
                        v21 = (struct s_1407b6840_34 *)v21->f0x80_64;
                        if (v21 == NULL) goto L_b27;
                    }
                }
                v22 = GetOutermost(v19);
                if (v22 != GetOutermost(this)) {
                    this->f0x268_32 = this->f0x268_32 | 0x2000000;
                    sub_1405ca570(v19, 0);
                }
            }
        L_b27:
            v23 = *(ptr_u *)v18;
            if (v23 != NULL) {
                v24 = GetOutermost(v23);
                if (GetOutermost(this) != v24) {
                    this->f0x268_32 = this->f0x268_32 | 0x2000000;
                    v25 = *(ptr_u *)v18;
                    *(uint128_u *)(v18 + 8) = *(uint128_u *)VCALL(v25, 201)(v25) /* likely */;
                }
            } else if ((*(uint32_u *)(v18 + 20) | *(uint32_u *)(v18 + 16) | *(uint32_u *)(v18 + 12) | *(uint32_u *)(v18 + 8)) == 0) {
                sub_1407ea6d0(v14, v17);
                v17 = v17 - 1;
                v16 = v16 - 32;
            }
            v26 = v17 + 1;
            v16 = v16 + 32;
            v17 = v26;
        } while ((int32_t)v17 < *(int32_u *)v15);
        v11 = v13;
    continue_b34:
        v1 = (struct s_1407b6840_32 *)this->f0x398_64;
        v11 = v11 + 176;
        v27 = v12 + 1;
        v12 = v27;
        v13 = v11;
    } while (v12 < (int32_t)v1->f0xf8_32);
    return;
}
