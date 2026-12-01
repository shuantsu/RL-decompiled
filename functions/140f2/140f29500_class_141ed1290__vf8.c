/* class_141ed1290::vf8 @ 0x140f29500
 * name: class_141ed1290::vf8 (vtable); C name class_141ed1290__vf8
 * 1347 bytes, 53 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2950b sub_1403b2430
 *   0x140f29541 sub_1402d7bd0
 *   0x140f29568 sub_140324c10
 *   0x140f29586 sub_140ea1920
 *   0x140f2958b sub_140f4f170
 *   0x140f29595 sub_1403378d0
 *   0x140f295b2 sub_14042f240
 *   0x140f295cd sub_14042f240
 *   0x140f2963c sub_140f56d00
 *   0x140f2964b sub_140f56d00
 *   0x140f2965c sub_1403ada40
 *   0x140f2968a sub_1403b9410
 *   0x140f296a6 sub_140edec50
 *   0x140f296cb sub_140edec50
 *   0x140f296e6 sub_140f21e40
 *   0x140f29715 sub_140f56c00
 *   0x140f29724 sub_140f56c00
 *   0x140f29735 sub_1403ada40
 *   0x140f29763 sub_1403b9410
 *   0x140f29782 sub_140edec50
 *   0x140f297a7 sub_140edec50
 *   0x140f297b9 sub_140edebc0
 *   0x140f297de sub_140edebc0
 *   0x140f29815 sub_140f56b00
 *   0x140f29824 sub_140f56b00
 *   0x140f29835 sub_1403ada40
 *   0x140f29863 sub_1403b9410
 *   0x140f29889 sub_140edec50
 *   0x140f298a5 sub_140f56e00
 *   0x140f298b4 sub_140f56e00
 *   0x140f298c5 sub_1403ada40
 *   0x140f298f3 sub_1403b9410
 *   0x140f29919 sub_140edec50
 *   0x140f29928 sub_140edebc0
 *   0x140f29937 (indirect)
 *   0x140f2993d sub_140f4f170
 *   0x140f29947 sub_1403378d0
 *   0x140f299be sub_14042f240
 *   0x140f299ea sub_140eec570
 *   0x140f29a14 sub_140ea1920
 * tail calls:
 *   sub_140eec570
 * structure: 26 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ed1290 (slot 8, overrides sub_1405fa950) [likely]
 * vtable slots:
 *   slot 8 of 0x141ed1290 vtable_141ed1290 [code]
 * interface:
 *   signature: void class_141ed1290__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1290; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x128_8, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x170_64, f0x188_64, f0x1a0_64, f0x1a8_32, f0x1ac_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f29500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[16];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_32) == 400, "");

struct s_140f29500_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[48];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[7];
            uint64_t f0x90_64; /* struct s_140f29500_34 * */
            uint64_t f0x98_64; /* struct s_140f29500_36 * */
            uint64_t f0xa0_64; /* struct s_140edebc0_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64; /* struct s_140f29500_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_33) == 168, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140f29500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_34) == 136, "");

struct s_140f29500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_35) == 136, "");

struct s_140f29500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_36) == 136, "");

struct s_140edebc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f29500_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[7];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29500_37) == 428, "");

// 0x140f29500 class_141ed1290__vf8 (1347 bytes)
// likely: that there is no result (heuristic)
void class_141ed1290__vf8(struct class_141ed1290 *this)
{
    int32_t v1, v2, v3, v35, v36, v38, v40, v41;
    uint64_t v4, v5, v7, v9, v14, v19, v23, v25, v27, v31, v39;
    struct s_140f29500_32 *v6;
    struct s_140f29500_33 *v8, *v13, *v18, *v26, *v33;
    struct s_1403b9410_0 *v10;
    struct class_141ed1290 *v11, *v16, *v21, *v29;
    struct s_140f29500_34 *v12, *v17, *v30;
    struct s_1403b9410_0 *v15;
    struct s_1403b9410_0 *v20;
    struct s_140f29500_35 *v22;
    struct s_140f29500_36 *v24;
    struct s_1403b9410_0 *v28;
    uint8_t v32;
    struct s_140f29500_37 *v34;
    uint32_t v37;

    sub_1403b2430(this);
    if (this->f0x170_64 != 0) {
        v1 = this->f0x1a8_32;
        v2 = this->f0x1ac_32;
        v3 = v1 + 1;
        this->f0x1a8_32 = v3;
        if (v3 > v2) {
            v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 48);
            this->f0x1ac_32 = v4;
            v5 = this->f0x1a0_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                this->f0x1a0_64 = sub_140324c10(v5, (uint32_t)(v4 * 3) << 4, 8) /* likely */;
            }
        }
        sub_140ea1920((int64_t)v1 * 48 + this->f0x1a0_64, (void *)this + 368);
        v6 = (struct s_140f29500_32 *)sub_1403378d0(sub_140f4f170(), 0);
        this->f0x170_64 = v6->f0x170_64;
        sub_14042f240((void *)this + 376, (void *)v6 + 376);
        this->f0x188_64 = v6->f0x188_64;
        sub_14042f240((void *)this + 400, (void *)v6 + 400);
    }
    if (this->f0x130_64 == 0 && this->f0x140_64 == 0) {
        return;
    }
    v7 = this->f0x138_64;
    if (this->f0x158_64 == 0) {
        if (v7 != 0 || this->f0x148_64 != v7) {
            v8 = (struct s_140f29500_33 *)this->f0x108_64;
            if (v8 != NULL) {
                v9 = v8->f0x50_64;
                if (v9 == sub_140f56e00()) goto L_b42;
            }
            v10 = (struct s_1403b9410_0 *)sub_140f56e00();
            if ((uint64_t)this != 0xffffffffffffffff) {
                v11 = this;
            } else {
                v11 = (struct class_141ed1290 *)sub_1403ada40();
            }
            v8 = (struct s_140f29500_33 *)sub_1403b9410(v10, v11, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x108_64 = (uint64_t)v8;
        L_b42:
            v12 = (struct s_140f29500_34 *)v8->f0x90_64;
            v8->f0x88_8 = this->f0x128_8;
            sub_140edec50(this, v12);
            sub_140edebc0(this, v8->f0x98_64);
        } else {
            v13 = (struct s_140f29500_33 *)this->f0x108_64;
            if (v13 != NULL) {
                v14 = v13->f0x50_64;
                if (v14 == sub_140f56b00()) goto L_b36;
            }
            v15 = (struct s_1403b9410_0 *)sub_140f56b00();
            if ((uint64_t)this != 0xffffffffffffffff) {
                v16 = this;
            } else {
                v16 = (struct class_141ed1290 *)sub_1403ada40();
            }
            v13 = (struct s_140f29500_33 *)sub_1403b9410(v15, v16, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            this->f0x108_64 = (uint64_t)v13;
        L_b36:
            v17 = (struct s_140f29500_34 *)v13->f0x90_64;
            v13->f0x88_8 = this->f0x128_8;
            sub_140edec50(this, v17);
        }
    } else if (v7 != 0 || this->f0x148_64 != v7) {
        v18 = (struct s_140f29500_33 *)this->f0x108_64;
        if (v18 != NULL) {
            v19 = v18->f0x50_64;
            if (v19 == sub_140f56c00()) goto L_b24;
        }
        v20 = (struct s_1403b9410_0 *)sub_140f56c00();
        if ((uint64_t)this != 0xffffffffffffffff) {
            v21 = this;
        } else {
            v21 = (struct class_141ed1290 *)sub_1403ada40();
        }
        v18 = (struct s_140f29500_33 *)sub_1403b9410(v20, v21, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0x108_64 = (uint64_t)v18;
    L_b24:
        v22 = (struct s_140f29500_35 *)v18->f0x88_64;
        sub_140edec50(this, v22);
        v23 = this->f0x158_64;
        if (v23 == 0) {
            v23 = this->f0x150_64;
        }
        v22->f0x80_64 = v23;
        sub_140edec50(this, v18->f0x90_64);
        v24 = (struct s_140f29500_36 *)v18->f0x98_64;
        sub_140edebc0(this, v24);
        v25 = this->f0x158_64;
        if (v25 == 0) {
            v25 = this->f0x150_64;
        }
        v24->f0x80_64 = v25;
        sub_140edebc0(this, v18->f0xa0_64);
    } else {
        v26 = (struct s_140f29500_33 *)this->f0x108_64;
        if (v26 != NULL) {
            v27 = v26->f0x50_64;
            if (v27 == sub_140f56d00()) goto L_b16;
        }
        v28 = (struct s_1403b9410_0 *)sub_140f56d00();
        if ((uint64_t)this != 0xffffffffffffffff) {
            v29 = this;
        } else {
            v29 = (struct class_141ed1290 *)sub_1403ada40();
        }
        v26 = (struct s_140f29500_33 *)sub_1403b9410(v28, v29, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        this->f0x108_64 = (uint64_t)v26;
    L_b16:
        v30 = (struct s_140f29500_34 *)v26->f0x90_64;
        sub_140edec50(this, v30);
        v31 = this->f0x158_64;
        if (v31 == 0) {
            v31 = this->f0x150_64;
        }
        v30->f0x80_64 = v31;
        sub_140edec50(this, v26->f0x88_64);
        v32 = this->f0x128_8;
        v26->f0x90_64 = sub_140f21e40(this, v26->f0x90_64, v32, v32);
    }
    v33 = (struct s_140f29500_33 *)this->f0x108_64;
    VCALL(v33, 80)(v33) /* likely */;
    v34 = (struct s_140f29500_37 *)sub_1403378d0(sub_140f4f170(), 0);
    this->f0x128_8 = v34->f0x128_8;
    this->f0x130_64 = v34->f0x130_64;
    this->f0x138_64 = v34->f0x138_64;
    this->f0x140_64 = v34->f0x140_64;
    this->f0x148_64 = v34->f0x148_64;
    this->f0x150_64 = v34->f0x150_64;
    this->f0x158_64 = v34->f0x158_64;
    sub_14042f240((void *)this + 352, (void *)v34 + 352);
    if ((void *)&this->f0x1a0_64 == &v34->f0x1a0_64) {
        return;
    }
    v35 = v34->f0x1a8_32;
    if (v35 < 1) {
        sub_140eec570((void *)this + 416, 0); return;
    }
    sub_140eec570((void *)this + 416, (uint32_t)v35);
    v36 = v34->f0x1a8_32;
    if (v36 < 1) {
        v37 = v36;
    } else {
        v38 = 0;
        do {
            v39 = (int64_t)v38 * 48;
            sub_140ea1920(v39 + this->f0x1a0_64, v34->f0x1a0_64 + v39);
            v40 = v34->f0x1a8_32;
            v41 = v38 + 1;
            v38 = v41;
        } while (v38 < v40);
        v37 = v40;
    }
    this->f0x1a8_32 = v37;
    return;
}
