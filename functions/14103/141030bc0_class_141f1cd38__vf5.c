/* class_141f1cd38::vf5 @ 0x141030bc0
 * name: class_141f1cd38::vf5 (vtable); C name class_141f1cd38__vf5
 * 408 bytes, 22 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030c7a sub_141067bf0
 *   0x141030cce sub_14102fcb0
 *   0x141030d04 (indirect)
 *   0x141030d22 sub_1410302e0
 *   0x141030d37 sub_1410302e0
 *   0x141030d48 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 5, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i64@rax class_141f1cd38__vf5(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0x2c_32, f0x3c_16, f0x40_64, f0xb0_64, f0xd8_8 */

struct s_141030bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141030bc0_33 * */
    uint8_t _pad_0x290[104];
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[10];
    union { uint32_t f0x308_32; float f0x308_f32; };
    uint8_t _pad_0x30c[44];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030bc0_32) == 836, "");

struct s_141030bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030bc0_33) == 16, "");

// 0x141030bc0 class_141f1cd38__vf5 (408 bytes)
// likely: the result (heuristic)
uint64_t class_141f1cd38__vf5(struct class_141f1cd38 *this, uint32_t a2, uint8_t a3)
{
    struct s_141030bc0_32 *v1, *v4;
    struct s_141030bc0_33 *v2;
    uint64_t v3;
    uint16_t v5, v6, v7, v10;
    void *v8, *v12;
    uint32_t v9, v11;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    this->f0xd8_8 = this->f0xd8_8 & 0xfb;
    if (a2 != 2) {
        if (this->f0x40_64 == 0) {
            v1 = (struct s_141030bc0_32 *)this->f0x18_64;
            *(uint128_u *)local_38 = 0;
            *(uint128_u *)local_28 = 0;
            v2 = (struct s_141030bc0_33 *)v1->f0x288_64;
            *(ptr_u *)local_38 = v2;
            *(uint16_u *)&local_38[8] = v1->f0x2f8_16;
            *(uint8_t *)&local_38[10] = f32_to_i32_trunc(v1->f0x308_f32);
            if ((uint8_t)(v2->f0xc_32 & 0x7c) == 12 || ((uint8_t)(*(uint32_u *)(v1->f0x288_64 + 12) >> 1) & 1) != 0) {
                *(uint64_u *)local_28 = v1->f0x338_64;
                *(uint32_u *)&local_28[8] = v1->f0x340_32;
            }
            v3 = sub_141067bf0((void *)this + 64, local_38);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
            this->f0x20_8 = this->f0x20_8 ^ (((*(uint8_t *)(this->f0x18_64 + 765) >> 4) ^ this->f0x20_8) & 2);
        }
        shadow_0 = 0;
        shadow_1 = 0;
        if (a2 != 1) {
            if (a2 == 0) {
                v4 = (struct s_141030bc0_32 *)this->f0x18_64;
                if (v4 == NULL) {
                    v5 = 1;
                    shadow_1 = v5;
                } else {
                    v6 = v4->f0x2f8_16;
                    shadow_1 = v6;
                }
            }
        } else if (a3 != 0) {
            sub_14102fcb0(this, &shadow_0, &shadow_1);
        } else {
            shadow_0 = this->f0x2c_32;
            v7 = this->f0x3c_16;
            shadow_1 = v7;
        }
        v8 = (void *)this->f0xb0_64;
        v9 = *(uint32_u *)VCALL(v8, 8)(v8, shadow_3) /* likely */;
        if (v9 != 1) {
            return v9;
        }
        v10 = shadow_1;
        v11 = shadow_0;
        this->f0xd8_8 = this->f0xd8_8 & 0xfd;
        if ((uint32_t)sub_1410302e0(this, v11, v10) != 1) {
            v3 = sub_1410302e0(this, 0, shadow_1);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
        }
    } else {
        this->f0x20_8 = this->f0x20_8 ^ (((*(uint8_t *)(this->f0x18_64 + 765) >> 4) ^ this->f0x20_8) & (uint8_t)a2);
    }
    v12 = (void *)this->f0x40_64;
    v3 = VCALL(v12, 11)(v12) /* likely */;
    return v3;
}
