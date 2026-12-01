/* class_141c28e58::vf211 @ 0x1405adcc0
 * name: class_141c28e58::vf211 (vtable); C name class_141c28e58__vf211
 * 599 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405adcea sub_1405cc3f0
 *   0x1405add3a sub_140828c10
 *   0x1405add46 sub_140829110
 *   0x1405add9d sub_1406b8c00
 *   0x1405adda9 sub_1406bc870
 *   0x1405addf1 (indirect)
 *   0x1405ade2d sub_140324c10
 *   0x1405ade4d memcpy (import)
 *   0x1405ade7b sub_140324c10
 *   0x1405adea8 memcpy (import)
 *   0x1405adec4 sub_1403a9c70
 *   0x1405aded6 (indirect)
 *   0x1405adee6 sub_140324820
 *   0x1405adefc sub_140324820
 * structure: 24 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424fc940 g_1424fc940 read 8
 *   0x1424feba8 g_1424feba8 read|write 8
 * class: class_141c28e58 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141c28e58 vtable_141c28e58 [code]
 * interface:
 *   signature: void class_141c28e58__vf211(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c28e58; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0xd8_64, f0x3e8_64, f0x3f0_32 */

struct s_1405adcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405adcc0_33 * */
    uint8_t _pad_0x58[1056];
    uint64_t f0x478_64; /* struct s_1405adcc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_32) == 1152, "");

struct s_1405adcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405adcc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_33) == 136, "");

struct s_1405adcc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405adcc0_35 * */
    uint8_t _pad_0x58[112];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_34) == 201, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405adcc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405adcc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_35) == 136, "");

struct s_1405adcc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405adcc0_37 * */
    uint8_t _pad_0x58[2568];
    uint64_t f0xa60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_36) == 2664, "");

struct s_1405adcc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405adcc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405adcc0_37) == 136, "");

// 0x1405adcc0 class_141c28e58__vf211 (599 bytes)
// likely: that there is no result (heuristic)
void class_141c28e58__vf211(struct class_141c28e58 *this)
{
    struct s_1405adcc0_32 *v1;
    uint64_t v2, v12, v13, v15, v16, v17, v18;
    struct s_1405adcc0_33 *v3;
    struct s_1405adcc0_34 *v4;
    void *v5, *v8, *v10;
    struct s_1405adcc0_35 *v6;
    struct s_1405adcc0_36 *v7;
    struct s_1405adcc0_37 *v9;
    int32_t v11, v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1405adcc0_32 *)this->f0xd8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1405cc3f0();
    if (v2 != 0) {
        v3 = (struct s_1405adcc0_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_1405adcc0_33 *)v3->f0x80_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (struct s_1405adcc0_34 *)v1->f0x478_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_1424feba8;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424feba8 = sub_140828c10(u"Engine");
        sub_140829110();
        v5 = *(ptr_u *)&g_1424feba8;
        if (v5 == NULL) goto L_b13;
    }
    v6 = (struct s_1405adcc0_35 *)v4->f0x50_64;
    if (v6 == NULL) {
        return;
    }
    while (v6 != v5) {
        v6 = (struct s_1405adcc0_35 *)v6->f0x80_64;
        if (v6 == NULL) {
            return;
        }
    }
L_b13:
    v7 = *(ptr_u *)&g_1424fb810;
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)&g_1424fb838;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v8 = *(ptr_u *)&g_1424fb838;
        if (v8 == NULL) goto L_b20;
    }
    v9 = (struct s_1405adcc0_37 *)v7->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v8) {
        v9 = (struct s_1405adcc0_37 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b20:
    v10 = (void *)v7->f0xa60_64;
    VCALL(v10, 92)(v10, v4->f0xc8_8, this) /* likely */;
    if (this->f0xcb_8 == 3) {
        return;
    }
    shadow_0 = (uint64_t)&local_28;
    v11 = this->f0x3f0_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v11;
    *(uint32_u *)&local_20[4] = v11;
    if (v11 < 1) {
        v12 = (uint32_t)v11;
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_28 = v13;
        v12 = *(uint32_u *)local_20;
    }
    if ((uint32_t)v12 != 0) {
        memcpy(v13, this->f0x3e8_64, (int64_t)(int32_t)v12 << 1) /* likely */;
        v12 = *(uint32_u *)local_20;
    }
    shadow_0 = (uint64_t)&local_28;
    local_18 = 0;
    *(uint32_u *)&local_10[4] = v12;
    *(uint32_u *)local_10 = v12;
    if ((int32_t)v12 < 1) {
        v14 = v12;
        v15 = 0;
    } else {
        v15 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_18 = v15;
        v14 = *(uint32_u *)local_10;
        v12 = *(uint32_u *)local_20;
    }
    if (v14 != 0) {
        memcpy(v15, (uint32_t)v12 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
    }
    v16 = (uint64_t)this->vt->vf67;
    ((fn_t)v16)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc940, 0), &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v17 = local_18;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
