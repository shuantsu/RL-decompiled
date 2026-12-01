/* class_141bf1568::class_141bf1568 @ 0x140546b90
 * name: class_141bf1568::class_141bf1568 (vtable); C name class_141bf1568__ctor
 * 1308 bytes, 45 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140546bc6 class_141be4af0::class_141be4af0
 *   0x140546c48 sub_14080af90
 *   0x140546c54 sub_14080cd50
 *   0x140546cc3 sub_1405aa6b0
 *   0x140546cd2 sub_1405aa6b0
 *   0x140546d0d sub_1402d7bd0
 *   0x140546d31 sub_140324c10
 *   0x140546dd8 sub_1405aa6b0
 *   0x140546de7 sub_1405aa6b0
 *   0x140546e22 sub_1402d7bd0
 *   0x140546e46 sub_140324c10
 *   0x140546ede sub_1405aa6b0
 *   0x140546efc sub_1405aa6b0
 *   0x140546f2e sub_1402d7bd0
 *   0x140546f54 sub_140324c10
 *   0x140546fef sub_1402d7bd0
 *   0x140547015 sub_140324c10
 * structure: 26 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141bf1568 g_141bf1568 stored
 *   0x1424fea00 g_1424fea00 read|write 8
 * constructor candidate of class_141bf1568 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141bf1568__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf1568; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0xf8_64, f0x100_32, f0x100_64, f0x104_32, f0x108_64, f0x110_64, f0x118_64, f0x120_32, f0x120_64, f0x124_32, f0x128_64, f0x130_64, f0x138_64, f0x140_64 */

struct class_141bf1028; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140546b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140546b90_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[468];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[7];
    uint64_t f0x278_64; /* struct s_1405aa6b0_0 * */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_32) == 644, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140546b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140546b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_33) == 136, "");

struct s_1405aa6b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140546b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_34) == 156, "");

struct s_140546b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_35) == 156, "");

struct s_140546b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_36) == 156, "");

struct s_140546b90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_37) == 156, "");

struct s_140546b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_38) == 156, "");

struct s_140546b90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140546b90_39) == 156, "");

// 0x140546b90 class_141bf1568__ctor (1308 bytes)
// likely: the result (heuristic)
struct class_141bf1568 *class_141bf1568__ctor(struct class_141bf1568 *this, struct class_141bf1028 *a2)
{
    struct s_140546b90_32 *v1;
    void *v2;
    struct s_140546b90_33 *v3;
    int32_t v4, v5, v9, v10, v11, v12, v20, v21, v22, v23, v29, v32, v33, v34, v35, v38, v39, v40, v41;
    uint64_t v6, v13, v14, v24, v25, v36, v37, v42, v43;
    struct s_140546b90_34 *v7;
    struct s_140546b90_35 *v8;
    float v15, v16, v17, v26, v27, v28;
    struct s_140546b90_36 *v18;
    struct s_140546b90_37 *v19;
    struct s_140546b90_38 *v30;
    struct s_140546b90_39 *v31;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_0 = this;
    *(uint64_u *)shadow_1 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->vt = (void *)&g_141bf1568;
    v1 = (struct s_140546b90_32 *)a2->f0x90_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fea00;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fea00 = sub_14080af90(u"Engine");
            sub_14080cd50();
            v2 = *(ptr_u *)&g_1424fea00;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_140546b90_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_140546b90_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    v4 = v1->f0x280_32;
    if (v4 == 0) {
        return this;
    }
    if (v4 >= 2) {
        v5 = 1;
        do {
            v6 = (int64_t)v5 * 24;
            v7 = (struct s_140546b90_34 *)sub_1405aa6b0(v1->f0x278_64 - 24 + v6);
            v8 = (struct s_140546b90_35 *)sub_1405aa6b0(v1->f0x278_64 + v6);
            if (v7 != NULL && v8 != NULL) {
                v9 = this->f0x100_32;
                v10 = v9 + 1;
                this->f0x100_32 = v10;
                v11 = this->f0x104_32;
                if (v10 > v11) {
                    v12 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 28);
                    this->f0x104_32 = v12;
                    v13 = this->f0xf8_64;
                    if (v13 != 0 || v12 >= 1) {
                        this->f0xf8_64 = sub_140324c10(v13, (uint32_t)(v12 * 28), 8) /* likely */;
                    }
                }
                v14 = (int64_t)v9 * 28 + this->f0xf8_64;
                if (v14 != 0) {
                    *(uint16_u *)&shadow_1[1] = 0;
                    *(uint8_t *)shadow_1 = 255;
                    *(uint8_t *)&shadow_1[3] = 255;
                    v15 = v8->f0x90_f32 + 0.0f;
                    v16 = v8->f0x94_f32 + 0.0f;
                    v17 = v8->f0x98_f32 + 16.0f;
                    *(uint64_u *)v14 = v7->f0x90_64;
                    *(uint32_u *)(v14 + 8) = v7->f0x98_32;
                    *(float_u *)(v14 + 12) = v15;
                    *(float_u *)(v14 + 16) = v16;
                    *(float_u *)(v14 + 20) = v17;
                    *(uint32_u *)(v14 + 24) = *(uint32_u *)shadow_1;
                }
            }
            if (v1->f0x270_8 != 2 || (uint32_t)v5 != v1->f0x280_32 - 1) goto continue_b29;
            v18 = (struct s_140546b90_36 *)sub_1405aa6b0(v1->f0x278_64);
            v19 = (struct s_140546b90_37 *)sub_1405aa6b0(v1->f0x278_64 + v6);
            if (v18 == NULL || v19 == NULL) goto continue_b29;
            v20 = this->f0x100_32;
            v21 = v20 + 1;
            this->f0x100_32 = v21;
            v22 = this->f0x104_32;
            if (v21 > v22) {
                v23 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 28);
                this->f0x104_32 = v23;
                v24 = this->f0xf8_64;
                if (v24 != 0 || v23 >= 1) {
                    this->f0xf8_64 = sub_140324c10(v24, (uint32_t)(v23 * 28), 8) /* likely */;
                }
            }
            v25 = (int64_t)v20 * 28 + this->f0xf8_64;
            if (v25 != 0) {
                *(uint16_u *)&shadow_2[1] = 0;
                *(uint8_t *)shadow_2 = 255;
                *(uint8_t *)&shadow_2[3] = 255;
                v26 = v19->f0x90_f32 + 0.0f;
                v27 = v19->f0x94_f32 + 0.0f;
                v28 = v19->f0x98_f32 + 16.0f;
                *(uint64_u *)v25 = v18->f0x90_64;
                *(uint32_u *)(v25 + 8) = v18->f0x98_32;
                *(float_u *)(v25 + 12) = v26;
                *(float_u *)(v25 + 16) = v27;
                *(float_u *)(v25 + 20) = v28;
                *(uint32_u *)(v25 + 24) = *(uint32_u *)shadow_2;
            }
        continue_b29:
            v29 = v5 + 1;
            v5 = v29;
        } while (v5 < (int32_t)v1->f0x280_32);
    }
    v30 = (struct s_140546b90_38 *)sub_1405aa6b0(v1->f0x278_64);
    v31 = (struct s_140546b90_39 *)sub_1405aa6b0(v1->f0x278_64 + (int64_t)(int32_t)v1->f0x280_32 * 24 - 24);
    if (v30 != NULL) {
        v32 = this->f0x120_32;
        v33 = v32 + 1;
        this->f0x120_32 = v33;
        v34 = this->f0x124_32;
        if (v33 > v34) {
            v35 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v34, 32);
            this->f0x124_32 = v35;
            v36 = this->f0x118_64;
            if (v36 != 0 || v35 >= 1) {
                this->f0x118_64 = sub_140324c10(v36, (uint32_t)(v35 << 5), 8) /* likely */;
            }
        }
        v37 = ((int64_t)v32 << 5) + this->f0x118_64;
        if (v37 != 0) {
            *(uint16_u *)&shadow_1[1] = 255;
            *(uint8_t *)shadow_1 = 0;
            *(uint8_t *)&shadow_1[3] = 255;
            *(uint64_u *)v37 = v1->f0x90_64;
            *(uint32_u *)(v37 + 8) = v1->f0x98_32;
            *(uint64_u *)(v37 + 12) = v30->f0x90_64;
            *(uint32_u *)(v37 + 20) = v30->f0x98_32;
            *(uint32_u *)(v37 + 24) = *(uint32_u *)shadow_1;
            *(uint32_u *)(v37 + 28) = 0x41800000;
        }
    }
    if (v31 == NULL) {
        return this;
    }
    v38 = this->f0x120_32;
    v39 = v38 + 1;
    this->f0x120_32 = v39;
    v40 = this->f0x124_32;
    if (v39 > v40) {
        v41 = (uint32_t)sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 32);
        this->f0x124_32 = v41;
        v42 = this->f0x118_64;
        if (v42 != 0 || v41 >= 1) {
            this->f0x118_64 = sub_140324c10(v42, (uint32_t)(v41 << 5), 8) /* likely */;
        }
    }
    v43 = ((int64_t)v38 << 5) + this->f0x118_64;
    if (v43 != 0) {
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        *(uint64_u *)v43 = v1->f0x90_64;
        *(uint32_u *)(v43 + 8) = v1->f0x98_32;
        *(uint64_u *)(v43 + 12) = v31->f0x90_64;
        *(uint32_u *)(v43 + 20) = v31->f0x98_32;
        *(uint32_u *)(v43 + 24) = *(uint32_u *)shadow_0;
        *(uint32_u *)(v43 + 28) = 0x41800000;
    }
    return this;
}
