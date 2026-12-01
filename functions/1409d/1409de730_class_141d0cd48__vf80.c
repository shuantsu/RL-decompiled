/* class_141d0cd48::vf80 @ 0x1409de730
 * name: class_141d0cd48::vf80 (vtable); C name class_141d0cd48__vf80
 * 778 bytes, 19 blocks, 184 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409de770 sub_1403a9c70
 *   0x1409de783 (indirect)
 *   0x1409de7ad sub_1403a9c70
 *   0x1409de7c0 (indirect)
 *   0x1409de7ea sub_1403a9c70
 *   0x1409de7fd (indirect)
 *   0x1409de847 sub_1403a9c70
 *   0x1409de85a (indirect)
 *   0x1409de868 sub_1403ada40
 *   0x1409de894 sub_1403b9410
 *   0x1409de8c7 sub_1403a9c70
 *   0x1409de8da (indirect)
 *   0x1409de921 sub_1403a9c70
 *   0x1409de934 (indirect)
 *   0x1409de942 sub_1403ada40
 *   0x1409de96e sub_1403b9410
 *   0x1409de9a1 sub_1403a9c70
 *   0x1409de9b4 (indirect)
 *   0x1409de9de sub_1403a9c70
 *   0x1409de9f1 (indirect)
 *   0x1409dea0f sub_1403a9c70
 *   0x1409dea22 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fbce0 g_1424fbce0 read 8
 *   0x1424fbce8 g_1424fbce8 read 8
 *   0x1424fc240 g_1424fc240 read 8
 * class: class_141d0cd48 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d0cd48 vtable_141d0cd48 [code]
 * interface:
 *   signature: void class_141d0cd48__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cd48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xc8_64, f0xd0_64, f0x100_64, f0x108_64, f0x128_64, f0x130_64, f0x198_64 */

struct s_1409de730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_1) == 204, "");

struct s_1409de730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_32) == 8, "");

struct s_1409de730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_33) == 8, "");

struct s_1409de730_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1409de730_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_35) == 128, "");

struct s_1409de730_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_36) == 128, "");

struct s_1409de730_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de730_37) == 8, "");

// 0x1409de730 class_141d0cd48__vf80 (778 bytes)
// likely: that there is no result (heuristic)
void class_141d0cd48__vf80(struct class_141d0cd48 *this, struct s_1409de730_1 *a2)
{
    struct s_1409de730_32 *v1;
    void *v2, *v5, *v9, *v13, *v22, *v31, *v34;
    uint64_t v3, v6, v7, v10, v11, v12, v14, v17, v20, v21, v23, v26, v29, v32, v33, v35, v36;
    struct s_1409de730_33 *v4;
    struct s_1409de730_34 *v8;
    struct s_1403b9410_0 *v15;
    struct s_1403b9410_1 *v16;
    struct s_1409de730_35 *v18, *v19;
    struct s_1403b9410_0 *v24;
    struct s_1403b9410_1 *v25;
    struct s_1409de730_36 *v27, *v28;
    struct s_1409de730_37 *v30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409de730_32 *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        shadow_0 = (uint64_t)a2;
        v3 = *(uint64_u *)(v2 + 536);
        ((fn_t)v3)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc240, 0), &shadow_0, 0) /* likely */;
    }
    v4 = (struct s_1409de730_33 *)this->f0x128_64;
    if (v4 != NULL) {
        v5 = (void *)v4->f0x0_64;
        v6 = *(uint64_u *)&g_1424fc240;
        shadow_0 = (uint64_t)a2;
        v7 = *(uint64_u *)(v5 + 536);
        ((fn_t)v7)(v4, sub_1403a9c70(v4, v6, 0), &shadow_0, 0) /* likely */;
    }
    v8 = (struct s_1409de730_34 *)this->f0x198_64;
    if (v8 != NULL) {
        v9 = (void *)v8->f0x0_64;
        v10 = *(uint64_u *)&g_1424fc240;
        shadow_0 = (uint64_t)a2;
        v11 = *(uint64_u *)(v9 + 536);
        ((fn_t)v11)(v8, sub_1403a9c70(v8, v10, 0), &shadow_0, 0) /* likely */;
    }
    if (this->f0xd0_64 != 0) {
        if (this->f0xc8_64 != 0) {
            if (a2 != NULL) {
                v12 = *(uint64_u *)&g_1424fbce0;
                local_28 = a2->f0xc8_32;
                v13 = (void *)(uint64_t)this->vt;
                local_20 = 0;
                v14 = *(uint64_u *)(v13 + 536);
                ((fn_t)v14)(this, sub_1403a9c70(this, v12, 0), &local_28, 0) /* likely */;
            }
            v15 = (struct s_1403b9410_0 *)this->f0xc8_64;
            shadow_0 = 0;
            v16 = (struct s_1403b9410_1 *)sub_1403ada40();
            v17 = sub_1403b9410(v15, v16, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v18 = (struct s_1409de730_35 *)this->f0xd0_64;
            shadow_0 = (uint64_t)a2;
            v18->f0x78_64 = v17;
            v19 = (struct s_1409de730_35 *)this->f0xd0_64;
            v20 = *(uint64_u *)(v19->f0x0_64 + 536);
            ((fn_t)v20)(v19, sub_1403a9c70(v19, *(uint64_u *)&g_1424fc240, 0), &shadow_0, 0) /* likely */;
        }
    }
    if (this->f0x108_64 != 0) {
        if (this->f0x100_64 != 0) {
            if (a2 != NULL) {
                v21 = *(uint64_u *)&g_1424fbce8;
                local_28 = a2->f0xc8_32;
                v22 = (void *)(uint64_t)this->vt;
                local_20 = 0;
                v23 = *(uint64_u *)(v22 + 536);
                ((fn_t)v23)(this, sub_1403a9c70(this, v21, 0), &local_28, 0) /* likely */;
            }
            v24 = (struct s_1403b9410_0 *)this->f0x100_64;
            shadow_0 = 0;
            v25 = (struct s_1403b9410_1 *)sub_1403ada40();
            v26 = sub_1403b9410(v24, v25, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v27 = (struct s_1409de730_36 *)this->f0x108_64;
            shadow_0 = (uint64_t)a2;
            v27->f0x78_64 = v26;
            v28 = (struct s_1409de730_36 *)this->f0x108_64;
            v29 = *(uint64_u *)(v28->f0x0_64 + 536);
            ((fn_t)v29)(v28, sub_1403a9c70(v28, *(uint64_u *)&g_1424fc240, 0), &shadow_0, 0) /* likely */;
        }
    }
    v30 = (struct s_1409de730_37 *)this->f0x130_64;
    if (v30 != NULL) {
        v31 = (void *)v30->f0x0_64;
        v32 = *(uint64_u *)&g_1424fc240;
        shadow_0 = (uint64_t)a2;
        v33 = *(uint64_u *)(v31 + 536);
        ((fn_t)v33)(v30, sub_1403a9c70(v30, v32, 0), &shadow_0, 0) /* likely */;
    }
    v34 = (void *)(uint64_t)this->vt;
    v35 = *(uint64_u *)&g_1424fc240;
    shadow_0 = (uint64_t)a2;
    v36 = *(uint64_u *)(v34 + 536);
    ((fn_t)v36)(this, sub_1403a9c70(this, v35, 0), &shadow_0, 0) /* likely */;
    return;
}
