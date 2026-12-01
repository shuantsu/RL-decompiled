/* class_141cb9930::vf100 @ 0x14086ebf0
 * name: class_141cb9930::vf100 (vtable); C name class_141cb9930__vf100
 * 565 bytes, 41 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086ec35 sub_140876610
 *   0x14086ec70 sub_14080aef0
 *   0x14086ec7c sub_14080ccd0
 *   0x14086eccd sub_1405b75e0
 *   0x14086ecd9 sub_1405bb330
 *   0x14086ed25 sub_1403a9c70
 *   0x14086ed38 (indirect)
 *   0x14086ed56 sub_140877290
 *   0x14086ed63 sub_1406ce4c0
 *   0x14086ed9a sub_1403ad960
 *   0x14086edbc sub_140893880
 *   0x14086edd1 sub_140324820
 *   0x14086ee05 sub_140324820
 * structure: 25 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb4010 u"Target"
 *   0x141cb4020 u"%s could not find a valid APlayerController!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb958 g_1424fb958 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141cb9930 (slot 100, overrides sub_14086eec0) [likely]
 * vtable slots:
 *   slot 100 of 0x141cb9930 vtable_141cb9930 [code]
 * interface:
 *   signature: void class_141cb9930__vf100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9930; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x100_64, f0x160_32 */

struct s_14086ebf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14086ebf0_33 * */
    uint8_t _pad_0x58[584];
    uint64_t f0x2a0_64; /* struct s_14086ebf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ebf0_32) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14086ebf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086ebf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ebf0_33) == 136, "");

struct s_14086ebf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14086ebf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ebf0_34) == 136, "");

struct s_14086ebf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ebf0_35) == 12, "");

struct s_14086ebf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14086ebf0_36) == 108, "");

// 0x14086ebf0 class_141cb9930__vf100 (565 bytes)
// likely: that there is no result (heuristic)
void class_141cb9930__vf100(struct class_141cb9930 *this)
{
    int32_t v1;
    void *v2, *v6, *v8;
    uint32_t v3, v18;
    uint64_t v4, v10, v12, v15, v16, v17;
    struct s_14086ebf0_32 *v5;
    struct s_14086ebf0_33 *v7, *v9;
    struct class_141cb9930 *v11;
    struct s_14086ebf0_34 *v13;
    struct s_14086ebf0_35 *v14;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((this->f0x160_32 & 0x400) == 0) {
        return;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    sub_140876610(this, &local_48, u"Target");
    v1 = *(uint32_u *)local_40;
    if (v1 >= 1) {
        v2 = (void *)local_48;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = *(ptr_u *)*(uint64_u *)v2;
            if (v5 == NULL) goto continue_b20;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v6 = *(ptr_u *)&g_1424fe9f8;
            if (v6 != NULL) {
                v7 = (struct s_14086ebf0_33 *)v5->f0x50_64;
                if (v7 == NULL) goto L_b12;
                while (v7 != v6) {
                    v7 = (struct s_14086ebf0_33 *)v7->f0x80_64;
                    if (v7 == NULL) goto L_b12;
                }
            }
            v5 = (struct s_14086ebf0_32 *)v5->f0x2a0_64;
            if (v5 == NULL) goto continue_b20;
        L_b12:
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v8 = *(ptr_u *)&g_1424f7c98;
            if (v8 != NULL) {
                v9 = (struct s_14086ebf0_33 *)v5->f0x50_64;
                if (v9 == NULL) goto continue_b20;
                while (v9 != v8) {
                    v9 = (struct s_14086ebf0_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b20;
                }
            }
            shadow_0 = (uint64_t)this;
            v10 = *(uint64_u *)(v5->f0x0_64 + 536);
            ((fn_t)v10)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fb958, 0), &shadow_0, 0) /* likely */;
            v3 = v3 + 1;
        continue_b20:
            v2 = v2 + 8;
            v4 = v4 - 1;
        } while (v4 != 0);
        if (v3 != 0) goto L_b34;
    }
    v11 = (struct class_141cb9930 *)sub_140877290(this);
    if (v11 == NULL) {
        v12 = sub_1406ce4c0();
        if (v12 == 0) {
            v11 = this;
        } else {
            v13 = (struct s_14086ebf0_34 *)this->f0x50_64;
            while (v13 != NULL) {
                if ((uint64_t)v13 == v12) {
                    v11 = this;
                    goto L_b29;
                }
                v13 = (struct s_14086ebf0_34 *)v13->f0x80_64;
            }
            v11 = NULL;
        }
    }
L_b29:
    v14 = (struct s_14086ebf0_35 *)sub_1403ad960(this, &local_38, 0);
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    sub_140893880(v11, u"%s could not find a valid APlayerController!", v15) /* likely */;
    local_30 = 0;
    v16 = local_38;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
L_b34:
    v17 = this->f0x100_64 + 104;
    v18 = *(uint32_u *)v17;
    if (((uint8_t)v18 & 2) == 0 && (((uint8_t)v18 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v17 = v18 | 1;
    }
    if (local_48 != 0) {
        sub_140324820(local_48) /* likely */;
    }
    return;
}
