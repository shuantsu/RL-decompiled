/* class_141b86f60::class_141b86f60 @ 0x140410d20
 * name: class_141b86f60::class_141b86f60 (vtable); C name class_141b86f60__ctor
 * 839 bytes, 38 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140410d40 class_141b86e68::class_141b86e68
 *   0x140410d71 sub_140656610
 *   0x140410d7d sub_14065a6d0
 *   0x140410dd2 sub_1405aa6b0
 *   0x140410df6 sub_1406566b0
 *   0x140410e02 sub_14065a750
 *   0x140410e3c (indirect)
 *   0x140410e4c (indirect)
 *   0x140410e6e sub_14065b670
 *   0x140410eb9 sub_1402d7bd0
 *   0x140410ee0 sub_140324c10
 *   0x140410f45 (indirect)
 *   0x140410f9a sub_1402d7bd0
 *   0x140410fc2 sub_140324c10
 * structure: 26 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141b86f60 g_141b86f60 stored
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fb658 g_1424fb658 read|write 8
 * constructor candidate of class_141b86f60 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b86f60__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86f60; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf4_32, f0x118_64, f0x120_32, f0x124_32 */

struct class_141b86320; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140410d20_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64; /* struct s_140410d20_33 * */
            uint8_t _pad_0x58[56];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[460];
            uint64_t f0x268_64; /* pointer */
            uint32_t f0x270_32;
            uint8_t _pad_0x274[4];
            union { uint32_t f0x278_32; float f0x278_f32; };
            union { uint32_t f0x27c_32; float f0x27c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410d20_32) == 640, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140410d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140410d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410d20_33) == 136, "");

struct s_140410d20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140410d20_35 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410d20_34) == 156, "");

struct s_140410d20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140410d20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410d20_35) == 136, "");

// 0x140410d20 class_141b86f60__ctor (839 bytes)
// likely: the result (heuristic)
struct class_141b86f60 *class_141b86f60__ctor(struct class_141b86f60 *this, struct class_141b86320 *a2)
{
    struct s_140410d20_32 *v1;
    void *v2, *v6;
    struct s_140410d20_33 *v3;
    int32_t v4, v10, v11, v12, v13, v16, v17, v18, v19;
    struct s_140410d20_34 *v5;
    struct s_140410d20_35 *v7;
    uint32_t v8, v9, v24;
    uint64_t v14, v15, v20, v21, v22;
    float v23, v25, v26;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_0 = this;
    class_141b86e68__ctor((struct class_141b86e68 *)this, a2);
    this->vt = (void *)&g_141b86f60;
    v1 = (struct s_140410d20_32 *)a2->f0x90_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fb658;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb658 = sub_140656610(u"Engine");
            sub_14065a6d0();
            v2 = *(ptr_u *)&g_1424fb658;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_140410d20_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_140410d20_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    if ((int32_t)v1->f0x270_32 >= 1) {
        v4 = 0;
        do {
            v5 = (struct s_140410d20_34 *)sub_1405aa6b0(v1->f0x268_64 + (int64_t)v4 * 24);
            if (v5 == NULL) goto continue_b27;
            v6 = *(ptr_u *)&g_1424fb648;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                sub_14065a750();
                v6 = *(ptr_u *)&g_1424fb648;
                if (v6 == NULL) goto L_b16;
            }
            v7 = (struct s_140410d20_35 *)v5->f0x50_64;
            if (v7 == NULL) goto continue_b27;
            while (v7 != v6) {
                v7 = (struct s_140410d20_35 *)v7->f0x80_64;
                if (v7 == NULL) goto continue_b27;
            }
        L_b16:
            if ((uint32_t)VCALL(v5, 57)(v5) /* likely */ == 0) {
                if ((uint32_t)VCALL(v1, 57)(v1) /* likely */ == 0) goto continue_b27;
            }
            *(uint16_u *)&shadow_1[1] = 0xff00;
            *(uint8_t *)shadow_1 = 0;
            *(uint8_t *)&shadow_1[3] = 255;
            if ((uint32_t)sub_14065b670(v5) == 0) {
                v8 = *(uint32_u *)shadow_1;
            } else {
                *(uint16_u *)&shadow_2[1] = 255;
                *(uint8_t *)shadow_2 = 0;
                *(uint8_t *)&shadow_2[3] = 255;
                v9 = *(uint32_u *)shadow_2;
                *(uint32_u *)shadow_1 = v9;
                v8 = v9;
            }
            v10 = this->f0x120_32;
            v11 = v10 + 1;
            this->f0x120_32 = v11;
            v12 = this->f0x124_32;
            if (v11 > v12) {
                v13 = (uint32_t)sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 32);
                this->f0x124_32 = v13;
                v14 = this->f0x118_64;
                if (v14 != 0 || v13 >= 1) {
                    this->f0x118_64 = sub_140324c10(v14, (uint32_t)(v13 << 5), 8) /* likely */;
                }
            }
            v15 = ((int64_t)v10 << 5) + this->f0x118_64;
            if (v15 != 0) {
                *(uint64_u *)v15 = v1->f0x90_64;
                *(uint32_u *)(v15 + 8) = v1->f0x98_32;
                *(uint64_u *)(v15 + 12) = v5->f0x90_64;
                *(uint32_u *)(v15 + 20) = v5->f0x98_32;
                *(uint32_u *)(v15 + 24) = v8;
                *(uint32_u *)(v15 + 28) = 0x42000000;
            }
        continue_b27:
            v16 = v4 + 1;
            v4 = v16;
        } while (v4 < (int32_t)v1->f0x270_32);
    }
    if ((uint32_t)VCALL(v1, 57)(v1) /* likely */ == 0) {
        return this;
    }
    if (!(v1->f0x27c_f32 > 0.0f)) {
        return this;
    }
    if (!(v1->f0x278_f32 > 0.0f)) {
        return this;
    }
    v17 = this->f0xf0_32;
    v18 = v17 + 1;
    this->f0xf0_32 = v18;
    v19 = this->f0xf4_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 24);
        this->f0xf4_32 = v20;
        v21 = this->f0xe8_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            this->f0xe8_64 = sub_140324c10(v21, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
        }
    }
    v22 = this->f0xe8_64 + (int64_t)v17 * 24;
    if (v22 != 0) {
        *(uint16_u *)&shadow_0[1] = 255;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        v23 = v1->f0x27c_f32 * 0.5f;
        v24 = v1->f0x278_32;
        v25 = v1->f0x98_f32 - v23;
        v26 = v1->f0x94_f32 - 0.0f;
        *(float_u *)v22 = v1->f0x90_f32 - 0.0f;
        *(float_u *)(v22 + 4) = v26;
        *(float_u *)(v22 + 8) = v25;
        *(uint32_u *)(v22 + 12) = v24;
        *(float_u *)(v22 + 16) = v23;
        *(uint32_u *)(v22 + 20) = *(uint32_u *)shadow_0;
    }
    return this;
}
