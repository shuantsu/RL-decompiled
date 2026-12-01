/* class_141b87058::class_141b87058 @ 0x140411070
 * name: class_141b87058::class_141b87058 (vtable); C name class_141b87058__ctor
 * 780 bytes, 34 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be110, unwind sub_1419be130, unwind sub_1419be150, unwind sub_1419be170
 * calls:
 *   0x140411094 class_141b86e68::class_141b86e68
 *   0x140411117 sub_1405b7360
 *   0x140411123 sub_1405bb1b0
 *   0x14041115d (indirect)
 *   0x14041117d sub_1403a56f0
 *   0x14041120f (indirect)
 *   0x140411252 sub_1402d7bd0
 *   0x140411279 sub_140324c10
 *   0x140411313 sub_1406566b0
 *   0x14041131f sub_14065a750
 *   0x14041135c sub_140417830
 * structure: 22 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b87058 g_141b87058 stored
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141b87058 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b87058__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b87058; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32, f0x114_32, f0x148_32, f0x14c_32, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64, f0x190_64 */

struct class_141b86860; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x338_32 */

struct s_140411070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140411070_33 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[71];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint8_t _pad_0x2bc[132];
    uint64_t f0x340_64; /* struct s_140411070_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_32) == 840, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140411070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140411070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_33) == 136, "");

struct s_140411070_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_34) == 24, "");

struct s_140411070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1996];
    uint32_t f0x7cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_35) == 2000, "");

struct s_140411070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[332];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_36) == 608, "");

struct s_140411070_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[164];
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411070_37) == 173, "");

// 0x140411070 class_141b87058__ctor (780 bytes)
// likely: the result (heuristic)
struct class_141b87058 *class_141b87058__ctor(struct class_141b87058 *this, struct class_141b86860 *a2, uint32_t a3)
{
    struct s_140411070_32 *v1, *v23;
    void *v2, *v24;
    struct s_140411070_33 *v3, *v25;
    struct s_140411070_34 *v4;
    struct s_140411070_35 *v5;
    struct s_140411070_36 *v6;
    uint32_t v7, v8, v9, v10;
    uint64_t v11, v18, v19, v20;
    int32_t v12, v14, v15, v16, v17;
    struct s_140411070_37 *v13;
    float v21, v22;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    class_141b86e68__ctor((struct class_141b86e68 *)this, a2);
    this->vt = (void *)&g_141b87058;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x148_32 = a3;
    this->f0x14c_32 = a2->f0x338_32 & 1;
    v1 = (struct s_140411070_32 *)a2->f0x90_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7cb0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v2 = *(ptr_u *)&g_1424f7cb0;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_140411070_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b24;
        while (v3 != v2) {
            v3 = (struct s_140411070_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b24;
        }
    L_b7:
        if ((uint32_t)VCALL(v1, 57)(v1) /* likely */ != 0) {
            if (v1->f0x340_64 != 0) {
                v4 = (struct s_140411070_34 *)sub_1403a56f0(24, (void *)this + 232);
                if (v4 != NULL) {
                    v5 = *(ptr_u *)&g_1424fb810;
                    v6 = (struct s_140411070_36 *)v1->f0x340_64;
                    v7 = v6->f0x258_32;
                    v8 = v6->f0x25c_32;
                    v9 = v6->f0x108_32;
                    v10 = v6->f0x104_32;
                    v4->f0x0_32 = v6->f0x100_32;
                    v4->f0x4_32 = v10;
                    v4->f0x8_32 = v9;
                    v4->f0xc_32 = v8;
                    v4->f0x10_32 = v7;
                    v4->f0x14_32 = v5->f0x7cc_32;
                }
            }
        }
        if ((int32_t)v1->f0x2b8_32 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v1->f0x2b0_64);
                if (v13 != NULL && (v13->f0xac_8 & 0x10) == 0) {
                    VCALL(v13, 85)(v13, this) /* likely */;
                }
                v14 = v12 + 1;
                v11 = v11 + 8;
                v12 = v14;
            } while (v12 < (int32_t)v1->f0x2b8_32);
        }
        if ((v1->f0x268_8 & 0x10) != 0) {
            v15 = this->f0x110_32;
            v16 = v15 + 1;
            this->f0x110_32 = v16;
            v17 = this->f0x114_32;
            if (v16 > v17) {
                v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 20);
                this->f0x114_32 = v18;
                v19 = this->f0x108_64;
                if (v19 != 0 || (int32_t)v18 >= 1) {
                    this->f0x108_64 = sub_140324c10(v19, (uint32_t)(v18 * 5) << 2, 8) /* likely */;
                }
            }
            v20 = this->f0x108_64 + (int64_t)v15 * 20;
            if (v20 != 0) {
                *(uint16_u *)&shadow_2[1] = 0xff00;
                *(uint8_t *)shadow_2 = 0;
                *(uint8_t *)&shadow_2[3] = 255;
                v21 = v1->f0x94_f32 + 0.0f;
                v22 = v1->f0x98_f32 + 40.0f;
                *(float_u *)v20 = v1->f0x90_f32 + 0.0f;
                *(float_u *)(v20 + 4) = v21;
                *(float_u *)(v20 + 8) = v22;
                *(uint32_u *)(v20 + 12) = *(uint32_u *)shadow_2;
                *(uint32_u *)(v20 + 16) = 0x40a00000;
            }
        }
    }
L_b24:
    v23 = (struct s_140411070_32 *)a2->f0x90_64;
    if (v23 == NULL) {
        return this;
    }
    v24 = *(ptr_u *)&g_1424fb648;
    if (v24 == NULL) {
        *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
        sub_14065a750();
        v24 = *(ptr_u *)&g_1424fb648;
        if (v24 == NULL) {
            sub_140417830(this, v23, a2);
            return this;
        }
    }
    v25 = (struct s_140411070_33 *)v23->f0x50_64;
    if (v25 == NULL) {
        return this;
    }
    do {
        if (v25 == v24) {
            sub_140417830(this, v23, a2);
            return this;
        }
        v25 = (struct s_140411070_33 *)v25->f0x80_64;
    } while (v25 != NULL);
    return this;
}
