/* class_1420159c0::class_1420159c0 @ 0x141467800
 * name: class_1420159c0::class_1420159c0 (vtable); C name class_1420159c0__ctor
 * 1132 bytes, 59 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141467850 class_142010d80::class_142010d80
 *   0x141467872 sub_14135f680
 *   0x141467895 sub_141374390
 *   0x1414678da (indirect)
 *   0x1414678ee sub_14135f700
 *   0x14146797f sub_141388810
 *   0x141467995 sub_1413875c0
 *   0x1414679ae (indirect)
 *   0x1414679c1 sub_1413875c0
 *   0x1414679d8 (indirect)
 *   0x1414679e6 class_1420107d0::vf77
 *   0x1414679f7 class_142016588::class_142016588
 *   0x141467a0b sub_14135f700
 *   0x141467a28 sub_14135f720
 *   0x141467a7f sub_1413cc2a0
 *   0x141467a87 sub_14147aae0
 *   0x141467abd sub_1413cc2a0
 *   0x141467ac5 sub_14147aae0
 *   0x141467acd sub_14146ded0
 *   0x141467af7 sub_141494890
 *   0x141467b70 sub_141494300
 *   0x141467b81 sub_141494320
 *   0x141467b96 sub_141494ab0
 *   0x141467be9 (indirect)
 *   0x141467c1e sub_1414691f0
 *   0x141467c30 sub_14135f700
 *   0x141467c47 sub_14135f720
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142015950 g_142015950 stored
 *   0x1420159c0 g_1420159c0 stored
 *   0x142015d90 g_142015d90 stored
 * constructor candidate of class_1420159c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420159c0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141467800_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141467800_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_3) == 24, "");

struct s_141467800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_2) == 64, "");

struct s_141467800_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[36];
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t _pad_0x82[2];
            uint32_t f0x84_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_1) == 136, "");

struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_32, f0xfc_32, f0x108_64, f0x110_8, f0x118_64, f0x120_64, f0x128_32, f0x130_64, f0x138_32, f0x140_8 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141467800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141467800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_32) == 24, "");

struct s_141467800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_33) == 24, "");

struct s_141467800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_34) == 28, "");

struct s_141467800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_35) == 72, "");

struct s_141467800_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141467800_36) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0xc8_32, f0xd8_64, f0x138_32, f0x13c_32, f0x149_8 */

struct class_142016550; /* likely: a class, its layout is in types.h; fields used here: f0x40_8 */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

struct class_142016660; /* likely: a class, its layout is in types.h */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141467800 class_1420159c0__ctor (1132 bytes)
// likely: the result (heuristic)
struct class_1420159c0 *class_1420159c0__ctor(struct class_1420159c0 *this, struct s_141467800_1 *a2, struct s_141467800_2 *a3, struct s_141467800_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v8;
    struct s_141467800_34 *v3;
    struct s_141467800_35 *v4;
    struct s_141467800_36 *v5;
    bool v6, v21;
    struct s_14135f680_0 *v7;
    struct class_142016588 *v9;
    struct class_142016588 *v10, *v11, *v14, *v15, *v19;
    struct s_14135f720_0 *v12;
    uint64_t v13, v17, v18, v24, v25, v27;
    int32_t v16;
    uint16_t v20;
    uint8_t v22, v23;
    struct class_142016660 *v26;
    struct s_14135f700_0 *v28;

    v1 = (void *)a5;
    *(uint32_u *)&a6 = *(uint32_u *)a6;
    class_142010d80__ctor((struct class_142010d80 *)this, a3, a4, v1, &a6);
    this->vt = (void *)&g_1420159c0;
    this->f0x18_64 = (uint64_t)&g_142015d90;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0xd8_64 = (uint64_t)a2;
    this->f0xe0_64 = 0;
    this->f0xf0_64 = 0;
    sub_141374390((void *)this + 256);
    this->f0x108_64 = 0;
    this->f0x110_8 = 1;
    this->f0x130_64 = (uint64_t)&g_142015950;
    this->f0x138_32 = 1;
    this->f0x140_8 = 14;
    v2 = (void *)(*(uint64_u *)(this->f0x20_64 + 16) + 16);
    v3 = (struct s_141467800_34 *)VCALL(v2, 3)(v2, 1) /* likely */;
    if (v3 != NULL) {
        if (v3->f0x18_32 != 0) {
            this->f0x140_8 = this->f0x140_8 | 1;
        }
        sub_14135f700(v3);
    }
    this->f0x120_64 = 0;
    if (a3 == NULL) {
        this->f0xe8_64 = 0;
    } else {
        this->f0xe8_64 = a3->f0x38_64 + 48;
    }
    this->f0xfc_32 = 0;
    this->f0x128_32 = 0xffffffff;
    this->f0xf8_32 = a2->f0x84_32;
    this->f0xfc_32 = (((uint32_t)a2->f0x80_8 >> 2) & 1) << 2;
    if (a2->f0x80_8 >> 7 == 0) {
        this->f0xfc_32 = this->f0xfc_32 & 0xfffffffd;
    } else {
        this->f0xfc_32 = this->f0xfc_32 | 2;
    }
    this->f0xfc_32 = this->f0xfc_32 | 0x80;
    this->f0x118_64 = 0;
    v4 = (struct s_141467800_35 *)a4->f0x10_64;
    v5 = (struct s_141467800_36 *)sub_141388810(v4);
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v7 = (struct s_14135f680_0 *)sub_1413875c0(v4, a3);
    if (v7 == NULL) {
        if (v1 == NULL) {
            v7 = (struct s_14135f680_0 *)sub_1413875c0(v4, 0);
        } else {
            v7 = (struct s_14135f680_0 *)VCALL(v1, 68)(v1, a3) /* likely */;
            if (v7 == NULL) {
                v7 = (struct s_14135f680_0 *)sub_1413875c0(v4, 0);
            }
        }
    }
    v8 = (void *)v4->f0x40_64;
    v9 = (struct class_142016588 *)VCALL(v8, 10)(v8, 336, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_142016588 *)class_142016588__ctor(v9, v5, v7, class_1420107d0__vf77((struct class_1420107d0 *)this));
    }
    v11 = (struct class_142016588 *)this->f0xe0_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    this->f0xe0_64 = (uint64_t)v10;
    if ((uint64_t)this != 0xfffffffffffffed0) {
        this->f0x138_32 = this->f0x138_32 + 1;
    }
    v12 = (struct s_14135f720_0 *)v10->f0x20_64;
    if (v12 != NULL) {
        sub_14135f720(v12);
    }
    v10->f0x20_64 = (uint64_t)&this->f0x130_64;
    v13 = *(uint64_u *)(this->f0xe0_64 + 16) + 64;
    *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
    if (((a2->f0x80_8 >> 6) & 1) != 0) {
        v14 = (struct class_142016588 *)this->f0xe0_64;
        *(uint16_u *)((uint8_t *)&a6 + 1) = 0xffff;
        *(uint8_t *)&a6 = 255;
        *(uint8_t *)((uint8_t *)&a6 + 3) = 255;
        v14->f0x13c_32 = a6;
        sub_14147aae0(sub_1413cc2a0(this));
        v15 = (struct class_142016588 *)this->f0xe0_64;
        *(uint16_u *)((uint8_t *)&a6 + 1) = 0;
        *(uint8_t *)&a6 = 0;
        *(uint8_t *)((uint8_t *)&a6 + 3) = 255;
        v15->f0x138_32 = a6;
        sub_14147aae0(sub_1413cc2a0(this));
    }
    sub_14146ded0(this);
    v16 = a2->f0x58_32;
    if (v16 >= 1) {
        *(uint32_u *)(this->f0xe0_64 + 200) = v16;
    }
    sub_141494890(this->f0xe0_64, (void *)a2 + 64, 1);
    if ((a2->f0x81_8 & 1) != 0) {
        v17 = this->f0xe0_64 + 329;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 0x20;
        v18 = this->f0xe0_64 + 329;
        *(uint8_t *)v18 = *(uint8_t *)v18 | 0x40;
    }
    v19 = (struct class_142016588 *)this->f0xe0_64;
    if (((a2->f0x80_8 >> 1) & 1) == 0) {
        v19->f0x149_8 = v19->f0x149_8 & 0xfb;
    } else {
        v19->f0x149_8 = v19->f0x149_8 | 4;
    }
    v20 = a2->f0x80_16;
    v21 = (((uint8_t)v20 >> 4) & 1) == 0;
    if (v21) {
        v22 = 0;
    } else {
        v23 = (uint8_t)v20 & 3;
        if (v23 == 3) {
            v22 = 0;
        } else {
            v22 = 1;
        }
    }
    if (v22 != 0) {
        sub_141494300(this->f0xe0_64);
    }
    if (!v21) {
        sub_141494320(this->f0xe0_64);
    }
    if ((a2->f0x80_8 & 1) != 0) {
        sub_141494ab0(this->f0xe0_64);
    }
    if (((uint8_t)(this->f0xfc_32 >> 2) & 1) != 0) {
        v24 = this->f0xe0_64 + 329;
        *(uint8_t *)v24 = *(uint8_t *)v24 | 0x10;
    }
    if (((uint8_t)(a2->f0x80_16 >> 10) & 1) != 0) {
        v25 = this->f0xe0_64 + 329;
        *(uint8_t *)v25 = *(uint8_t *)v25 | 0x40;
    }
    v26 = *(ptr_u *)(this->f0xe0_64 + 216);
    if (v26 == NULL) {
        v27 = (*(uint8_t *)(this->f0xd8_64 + 128) >> 3) & 1;
    } else {
        v27 = v26->vt->vf2(v26) /* likely */;
    }
    if ((uint8_t)v27 == 0 || ((a2->f0x80_8 >> 5) & 1) != 0) {
        sub_1414691f0(this, &a6);
        v28 = (struct s_14135f700_0 *)a6;
        if (v28 != NULL) {
            sub_14135f700(v28);
        }
    }
    this->f0xfc_32 = this->f0xfc_32 | 0x10000;
    if (!v6) {
        sub_14135f720(v5);
    }
    return this;
}
