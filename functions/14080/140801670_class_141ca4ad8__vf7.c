/* class_141ca4ad8::vf7 @ 0x140801670
 * name: class_141ca4ad8::vf7 (vtable); C name class_141ca4ad8__vf7
 * 1164 bytes, 34 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140801730 (indirect)
 *   0x140801785 sub_140324c10
 *   0x1408017a8 memcpy (import)
 *   0x1408017b8 sub_1403c4d50
 *   0x1408017de sub_1403963c0
 *   0x1408017f3 sub_140324820
 *   0x140801845 sub_14053af80
 *   0x140801851 sub_14053e2c0
 *   0x1408018bc (indirect)
 *   0x140801977 (indirect)
 *   0x140801a6c sub_140801270
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca30f0 u"ActorEncroachmentCheck: Actor '%s' has uninitialised Collisi..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 arg
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7f80 g_1424f7f80 read|write 4,8
 *   0x1424f7f84 g_1424f7f84 read|write 4
 *   0x1424f7f88 g_1424f7f88 read|write 4
 * class: class_141ca4ad8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140801670_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_3) == 12, "");

struct s_140801670_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[352];
            uint64_t f0x208_64; /* struct s_140801670_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_2) == 528, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x3c_32, f0x50_64, f0x70_64, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xf8_64, f0xfc_32, f0x100_8, f0x100_32 */

struct s_140801670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_32) == 12, "");

struct s_140801670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_33) == 153, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140801670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140801670_35 * */
    uint8_t _pad_0x58[64];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[212];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_34) == 401, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140801670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140801670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_35) == 136, "");

struct s_140801670_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_36) == 12, "");

struct s_140801270_0; /* likely: accessed elsewhere (types.h) */

struct s_140801670_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_37) == 12, "");

struct s_140801670_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801670_38) == 12, "");

// 0x140801670 class_141ca4ad8__vf7 (1164 bytes)
// likely: the result (heuristic)
uint64_t class_141ca4ad8__vf7(struct class_141ca4ad8 *this, uint64_t a2, struct s_140801670_2 *a3, struct s_140801670_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4, v8, v10;
    uint32_t v2, v5, v7, v11, v12, v30, v32, v34;
    struct s_140801670_32 *v3;
    struct s_140801670_33 *v6;
    int32_t v9;
    struct s_140801670_34 *v13;
    void *v14;
    struct s_140801670_35 *v15;
    float v16, v17, v18, v19, v20, v21, v22, v27, v28, v29;
    uint128_t v23, v24, v25;
    struct s_140801670_36 *v26;
    struct s_140801670_37 *v31;
    struct s_140801670_38 *v33;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_70[4];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    this->f0x18_64 = 0;
    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    this->f0x20_64 = a2;
    this->f0x50_64 = (uint64_t)a3;
    v1 = a4->f0x0_64;
    v2 = a4->f0x8_32;
    a4->f0x0_64 = a3->f0x90_64;
    a4->f0x8_32 = a3->f0x98_32;
    a3->f0x90_64 = v1;
    a3->f0x98_32 = v2;
    v3 = (struct s_140801670_32 *)a5;
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_32;
    v3->f0x0_64 = a3->f0x9c_64;
    v3->f0x8_32 = a3->f0xa4_32;
    a3->f0x9c_64 = v4;
    a3->f0xa4_32 = v5;
    v6 = (struct s_140801670_33 *)a3->f0x208_64;
    if (v6 != NULL) {
        if ((uint32_t)VCALL(v6, 86)(v6, (void *)a3 + 144, v3) /* likely */ != 0) {
            if ((*(uint8_t *)(a3->f0x208_64 + 152) & 1) == 0) {
                if (a3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a3 + 72, &local_88);
                    v7 = *(uint32_u *)local_80;
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 16;
                    *(uint32_u *)&local_80[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_88 = v8;
                    v9 = *(uint32_u *)local_80;
                    if (v9 == 0) {
                        v7 = v9;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_80;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ActorEncroachmentCheck: Actor '%s' has uninitialised CollisionComponent!", v7 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_80 = 0;
                v10 = local_88;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                }
            }
        }
    }
    if (a3->f0x78_32 != 0) {
        v11 = a6;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(a3->f0x70_64 + ((int64_t)(int32_t)v12 << 3));
            if (v13 == NULL) goto continue_b31;
            if (*(uint64_u *)&g_1424f66d0 == 0) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
            }
            v14 = *(ptr_u *)&g_1424f66d0;
            if (v14 != NULL) {
                v15 = (struct s_140801670_35 *)v13->f0x50_64;
                if (v15 == NULL) goto continue_b31;
                while (v15 != v14) {
                    v15 = (struct s_140801670_35 *)v15->f0x80_64;
                    if (v15 == NULL) goto continue_b31;
                }
            }
            if ((v13->f0x98_8 & 1) == 0 || ((uint64_t)v13 != a3->f0x208_64 && (v13->f0x190_8 & 8) == 0) || (v13->f0x190_8 & 4) == 0) goto continue_b31;
            if ((uint32_t)VCALL(v13, 86)(v13) /* likely */ == 0) goto continue_b31;
            v16 = v13->f0xa4_f32;
            v17 = v13->f0xb0_f32;
            v18 = v13->f0xa8_f32;
            v19 = v13->f0xb4_f32;
            v20 = v13->f0xac_f32;
            v21 = v13->f0xb8_f32;
            v22 = v18 - v19;
            *(uint8_t *)local_70 = 1;
            v23 = insert128((uint128_t)(((uint64_t)as_u32(v16 - v17) << 32) | 0), as_u32(v22), 0, 32);
            v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), as_u32(v20 - v21), 0, 32);
            v25 = insert128(v_shuffle32x4(v24, v24, 3, 1, 6, 4), as_u32(v17 + v16), 0, 32);
            *(uint128_u *)&this->f0xe8_32 = v_shuffle32x4(v25, v25, 1, 2, 7, 4);
            this->f0xf8_64 = ((uint64_t)as_u32(v21 + v20) << 32) | as_u32(v19 + v18);
            this->f0x100_32 = *(uint32_u *)local_70;
            this->f0x70_64 = (uint64_t)v13;
            this->f0x3c_32 = v11;
            if ((uint64_t)v13 != a3->f0x208_64) {
                VCALL(v13, 136)(v13, (void *)this + 60, v20, v22) /* likely */;
            }
            if (this->f0x100_8 != 0) {
                *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
                v26 = (struct s_140801670_36 *)shadow_3;
                v27 = a3->f0x90_f32 - v26->f0x0_f32;
                v28 = a3->f0x94_f32 - v26->f0x4_f32;
                v29 = a3->f0x98_f32 - v26->f0x8_f32;
                *(float_u *)&g_1424f7f80 = v27;
                *(float_u *)&g_1424f7f84 = v28;
                *(float_u *)&g_1424f7f88 = v29;
                this->f0xe8_f32 = v27 + this->f0xe8_f32;
                this->f0xec_f32 = *(float_u *)&g_1424f7f84 + this->f0xec_f32;
                this->f0xf0_f32 = *(float_u *)&g_1424f7f88 + this->f0xf0_f32;
                this->f0xf4_f32 = *(float_u *)&g_1424f7f80 + this->f0xf4_f32;
                this->f0xf8_f32 = *(float_u *)&g_1424f7f84 + this->f0xf8_f32;
                this->f0xfc_f32 = *(float_u *)&g_1424f7f88 + this->f0xfc_f32;
                sub_140801270(this->f0x8_64, this, &g_1422dc0e0);
                *(uint64_u *)&g_1424f7f80 = 0;
                *(uint32_u *)&g_1424f7f88 = 0;
            }
        continue_b31:
            v30 = v12 + 1;
            v12 = v30;
        } while (v12 < a3->f0x78_32);
    }
    v31 = (struct s_140801670_37 *)shadow_3;
    v32 = v31->f0x8_32;
    a3->f0x90_64 = v31->f0x0_64;
    a3->f0x98_32 = v32;
    v33 = (struct s_140801670_38 *)a5;
    v34 = v33->f0x8_32;
    a3->f0x9c_64 = v33->f0x0_64;
    a3->f0xa4_32 = v34;
    return this->f0x18_64;
}
