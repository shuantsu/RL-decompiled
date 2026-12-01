/* class_141d67090::vf85 @ 0x140bafb60
 * name: class_141d67090::vf85 (vtable); C name class_141d67090__vf85
 * 1206 bytes, 34 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddf30
 * calls:
 *   0x140bafc46 (indirect)
 *   0x140bafccc sub_14033dc80
 *   0x140bafd26 sub_14038f5c0
 *   0x140bafd42 class_141a681c8::class_141a681c8 (9)
 *   0x140bafd86 sub_140324c10
 *   0x140bafd98 memcpy (import)
 *   0x140bafeeb sub_1403ec2b0
 *   0x140baff46 sub_140bb0660
 *   0x140baff72 (indirect)
 *   0x140baffaa sub_1403ec2b0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5ee58 g_141b5ee58 stored
 *   0x141d66210 g_141d66210 stored
 * class: class_141d67090 (slot 85, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 85 of 0x141d67090 vtable_141d67090 [code]
 *   slot 85 of 0x141d67630 vtable_141d67630 [code]
 *   slot 85 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 85 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: i32@rax class_141d67090__vf85(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf80 at 0x140b9fdb0, through class_141d67090::vf85
 * virtual caller (likely): class_141d678e8::vf82 at 0x140babbd2, through class_141d678e8::vf85
 * virtual caller (likely): class_141d678e8::vf82 at 0x140bac131, through class_141d678e8::vf85
 * virtual caller (likely): class_141d678e8::vf84 at 0x140bb3adb, through class_141d678e8::vf85
 * virtual caller (likely): class_141d67ba0::vf84 at 0x140bb4aa5, through class_141d67ba0::vf85
 */
struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x98_64, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_8 */

struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x80_32, f0x90_64 */

struct s_140bafb60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint64_t f0xc0_64; /* struct s_140bafb60_33 * */
            uint8_t _pad_0xc8[196];
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[144];
            uint64_t f0x220_64;
            uint32_t f0x228_32;
            uint8_t _pad_0x22c[4];
            uint64_t f0x230_64; /* struct class_2316 * */
            uint64_t f0x238_64; /* pointer */
            uint8_t _pad_0x240[152];
            uint32_t f0x2d8_32;
            uint32_t f0x2dc_32;
            uint8_t _pad_0x2e0[24];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[12];
            uint8_t f0x308_8;
            uint8_t _pad_0x309[179];
            uint32_t f0x3bc_32;
            uint8_t _pad_0x3c0[96];
            uint32_t f0x420_32;
            uint8_t _pad_0x424[3228];
            uint32_t f0x10c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[548];
            uint32_t f0x224_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bafb60_32) == 4292, "");

struct s_140bafb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bafb60_33) == 392, "");

struct s_140bafb60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bafb60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bafb60_34) == 176, "");

// 0x140bafb60 class_141d67090__vf85 (1206 bytes)
// likely: the result (heuristic)
int32_t class_141d67090__vf85(struct class_141d67090 *this, struct class_141d66210 *a2, uint32_t a3)
{
    struct class_141d66210 *v1;
    struct s_140bafb60_32 *v2, *v12, *v25, *v26;
    uint32_t v3, v4, v5;
    uint64_t v6, v8, v10, v13, v14, v16, v24;
    uint8_t v7, v9, v11, v17, v18, v19, v20;
    int32_t v15;
    struct s_140bafb60_34 *v21, *v23;
    void *v22;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x74_32 == -1 && this->f0x70_32 != 0) {
        a2->f0xd0_8 = a2->f0xd0_8 | 2;
        this->f0x68_32 = this->f0x68_32 ^ ((~((uint32_t)a2->f0xd0_8 >> 1) ^ this->f0x68_32) & 4);
    }
    if (a3 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_140bafb60_32 *)this->f0x60_64;
        if (v2->f0x2f8_32 != a2->f0xc0_32 || v2->f0x228_32 == 0) {
            v1 = NULL;
        } else {
            v3 = v2->f0x224_32;
            if (v3 == 0) {
                v1 = NULL;
            } else {
                v4 = v2->f0x420_32;
                if (v3 != v4) {
                    v1 = NULL;
                } else {
                    v5 = a2->f0xa0_32;
                    if ((int32_t)(v2->f0x10c0_32 + 72) / 8 + ((int32_t)(v5 + 7) >> 3) + ((int32_t)(v4 + 7) >> 3) > (int32_t)v2->f0x18c_32) {
                        v1 = NULL;
                    } else {
                        VCALL(&v2->f0x238_64, 3)((void *)v2 + 568, a2->f0x90_64, v5, v2) /* likely */;
                        v6 = this->f0x60_64 + 776;
                        v7 = *(uint8_t *)v6;
                        *(uint8_t *)v6 = ((v7 | a2->f0xd0_8) & 8) ^ (v7 & 0xf7);
                        v8 = this->f0x60_64 + 776;
                        v9 = *(uint8_t *)v8;
                        *(uint8_t *)v8 = ((v9 | a2->f0xd0_8) & 2) ^ (v9 & 0xfd);
                        v10 = this->f0x60_64 + 776;
                        v11 = *(uint8_t *)v10;
                        *(uint8_t *)v10 = ((v11 | a2->f0xd0_8) & 4) ^ (v11 & 0xfb);
                        v12 = (struct s_140bafb60_32 *)this->f0x60_64;
                        v1 = (struct class_141d66210 *)v12->f0x230_64;
                        sub_14033dc80((void *)v12 + 536, (void *)v12 + 896);
                        v13 = *(uint64_u *)(this->f0x60_64 + 192) + 388;
                        *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
                        a2 = (void *)v12 + 568;
                    }
                }
            }
        }
    }
    if ((a2->f0xd0_8 & 8) == 0) {
        *(uint64_u *)(this->f0x60_64 + 560) = 0;
        v1 = a2;
    } else if (v1 != NULL) {
        a2->f0xa8_64 = v1->f0xa8_64;
        if (a2 != v1) {
            v1->f0xa0_32 = a2->f0xa0_32;
            v1->f0xa4_32 = a2->f0xa4_32;
            sub_1403ec2b0((void *)v1 + 144, (void *)a2 + 144);
            *(uint128_u *)&v1->f0xa8_64 = *(uint128_u *)&a2->f0xa8_64;
            *(uint128_u *)&v1->f0xb8_64 = *(uint128_u *)&a2->f0xb8_64;
            *(uint128_u *)&v1->f0xc8_32 = *(uint128_u *)&a2->f0xc8_32;
        }
        *(ptr_u *)(this->f0x60_64 + 560) = v1;
    } else {
        a2->f0xa8_64 = 0;
        v14 = this->f0x60_64 + ((int64_t)(int32_t)this->f0x6c_32 << 2) + 0x50c8;
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
        a2->f0xc8_32 = *(uint32_u *)v14;
        this->f0x80_32 = this->f0x80_32 + 1;
        v1 = (struct class_141d66210 *)sub_14038f5c0(216) /* likely */;
        *(ptr_u *)shadow_0 = v1;
        if (v1 != NULL) {
            class_141a681c8__ctor_9((struct class_141a681c8 *)v1, a2);
            v1->vt = (void *)&g_141b5ee58;
            v1->f0x90_64 = 0;
            v1->f0x98_64 = 0;
            if ((void *)&v1->f0x90_64 != &a2->f0x90_64) {
                v15 = a2->f0x98_32;
                if (v15 >= 1) {
                    v1->f0x9c_32 = v15;
                    v16 = sub_140324c10(0, (uint32_t)v15, 8) /* likely */;
                    v1->f0x90_64 = v16;
                    memcpy(v16, a2->f0x90_64, (int64_t)(int32_t)a2->f0x98_32) /* likely */;
                    v1->f0x98_32 = a2->f0x98_32;
                }
            }
            v1->f0xa0_32 = a2->f0xa0_32;
            v1->f0xa4_32 = a2->f0xa4_32;
            v1->vt = (void *)&g_141d66210;
            v1->f0xa8_64 = a2->f0xa8_64;
            v1->f0xb0_64 = a2->f0xb0_64;
            v1->f0xb8_64 = a2->f0xb8_64;
            v1->f0xc0_32 = a2->f0xc0_32;
            v1->f0xc4_32 = a2->f0xc4_32;
            v1->f0xc8_32 = a2->f0xc8_32;
            v1->f0xcc_32 = a2->f0xcc_32;
            v17 = v1->f0xd0_8;
            v18 = ((v17 ^ a2->f0xd0_8) & 1) ^ v17;
            v1->f0xd0_8 = v18;
            v19 = ((v18 ^ a2->f0xd0_8) & 2) ^ v18;
            v1->f0xd0_8 = v19;
            v20 = ((v19 ^ a2->f0xd0_8) & 4) ^ v19;
            v1->f0xd0_8 = v20;
            v1->f0xd0_8 = ((v20 ^ a2->f0xd0_8) & 8) ^ v20;
        }
        v21 = (struct s_140bafb60_34 *)this->f0x90_64;
        if (v21 == NULL) {
            v22 = (void *)this + 144;
        } else {
            for (;;) {
                v23 = (struct s_140bafb60_34 *)v21->f0xa8_64;
                if (v23 != NULL) {
                    v21 = v23;
                } else {
                    v22 = (void *)v21 + 168;
                    break;
                }
            }
        }
        *(ptr_u *)v22 = v1;
        *(ptr_u *)(this->f0x60_64 + 560) = v1;
    }
    v1->f0xd0_8 = v1->f0xd0_8 & 0xfe;
    v24 = sub_140bb0660(this->f0x60_64, v1, a3);
    if (this->f0x74_32 == -1 && this->f0x70_32 != 0) {
        this->f0x74_32 = v24;
    }
    if ((v1->f0xd0_8 & 4) != 0) {
        this->vt->vf79(this) /* likely */;
    }
    v25 = (struct s_140bafb60_32 *)this->f0x60_64;
    if ((void *)v1 != &v25->f0x238_64) {
        v25->f0x2d8_32 = v1->f0xa0_32;
        v25->f0x2dc_32 = v1->f0xa4_32;
        sub_1403ec2b0((void *)v25 + 712, (void *)v1 + 144);
        *(uint128_u *)((void *)v25 + 736) = *(uint128_u *)&v1->f0xa8_64;
        *(uint128_u *)((void *)v25 + 752) = *(uint128_u *)&v1->f0xb8_64;
        *(uint128_u *)((void *)v25 + 768) = *(uint128_u *)&v1->f0xc8_32;
    }
    v26 = (struct s_140bafb60_32 *)this->f0x60_64;
    *(uint32_u *)shadow_0 = v26->f0x3bc_32;
    *(uint32_u *)&shadow_0[4] = v26->f0x420_32;
    v26->f0x220_64 = *(uint64_u *)shadow_0;
    return v24;
}
