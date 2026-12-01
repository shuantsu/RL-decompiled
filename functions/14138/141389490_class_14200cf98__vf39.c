/* class_14200cf98::vf39 @ 0x141389490
 * name: class_14200cf98::vf39 (vtable); C name class_14200cf98__vf39
 * 641 bytes, 27 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413894db sub_1413903d0
 *   0x1413895c4 (indirect)
 *   0x1413895dd sub_1413d0d30
 *   0x141389612 (indirect)
 *   0x14138966e (indirect)
 *   0x141389681 (indirect)
 *   0x1413896a8 (indirect)
 *   0x1413896b1 (indirect)
 *   0x1413896d5 (indirect)
 *   0x1413896f0 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * class: class_14200cf98 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf39(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x58_64, f0x60_32, f0xe0_32, f0xe4_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x130_32, f0x134_32 */

struct s_141389490_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389490_32) == 8, "");

struct s_141389490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389490_33) == 33, "");

struct s_141389490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141389490_34 * */
    uint8_t _pad_0x40[45];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141389490_34) == 110, "");

// 0x141389490 class_14200cf98__vf39 (641 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf39(struct class_14200cf98 *this, float a2, float a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v8, v13;
    float v2, v3, v10, v12;
    uint32_t v4, v5, v6;
    void *v7, *v15, *v18, *v19;
    struct s_141389490_32 *v9;
    uint128_t v11;
    struct s_141389490_33 *v14;
    struct s_141389490_34 *v16;
    uint8_t v17;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint32_t local_48;
    uint8_t local_44;

    local_88 = as_u32(a2);
    local_84 = as_u32(a3);
    sub_1413903d0((void *)this + 272, &local_80, &local_88, /*out rax*/ &v1);
    v2 = (as_f32(local_7c) - this->f0xe4_f32 * 20.0f) / (this->f0xfc_f32 - this->f0xf4_f32);
    v3 = (as_f32(local_80) - this->f0xe0_f32 * 20.0f) / (this->f0xf8_f32 - this->f0xf0_f32);
    this->f0x134_32 = (uint128_t)as_u32(v2 + v2 - 1.0f) ^ u128(0x8000000080000000, 0x8000000080000000);
    this->f0x130_f32 = v3 + v3 - 1.0f;
    v4 = this->f0x60_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = a5;
    v6 = v4;
    for (;;) {
        v7 = (void *)this->f0x58_64;
        v8 = v6 - 1;
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        local_58 = 0x3f80000000000000;
        v9 = *(ptr_u *)(v7 + (v8 << 4) + 8);
        VCALL(v9, 62)(v9, &local_78, local_68) /* likely */;
        sub_1413d0d30(v9, &local_88, &local_80, 0, 0, /*out rax*/ &v1);
        v10 = as_f32(local_88);
        if (!(as_f32(local_70) >= v10) || !(v10 >= as_f32(local_78))) {
            v11 = (uint128_t)as_u32(v10);
        } else {
            v12 = as_f32(local_84);
            if (as_f32(local_6c) >= v12 && v12 >= as_f32(local_74)) goto L_b7;
            v11 = (uint128_t)as_u32(v12);
        }
        v1 = VCALL(v9, 14)(v9, v11) /* likely */;
        if ((uint8_t)v1 == 0) goto continue_b24;
    L_b7:
        if (a4 == 0) {
            v13 = 0;
        } else if (a4 == 1) {
            v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            if (a4 == 2) {
                v14 = (struct s_141389490_33 *)this->f0x18_64;
                local_44 = 0;
                local_58 = 0;
                local_48 = v5;
                v15 = (void *)v9->f0x0_64;
                if (v14->f0x20_8 == 1) {
                    v1 = VTCALL(v15, 65)(v9, &local_88, local_68) /* likely */;
                    if ((uint32_t)v1 != 1) goto continue_b24;
                    break;
                }
                local_44 = 1;
                v1 = VTCALL(v15, 65)(v9, &local_88, local_68) /* likely */;
                if ((uint32_t)v1 != 1) goto continue_b24;
                v16 = *(ptr_u *)local_68;
                if (v16 == NULL) goto continue_b24;
                do {
                    v17 = v16->f0x6d_8;
                    if (v17 == 0) {
                        v1 = v17;
                    } else {
                        v18 = (void *)v16 + ((uint64_t)v17 << 2);
                        v19 = (void *)VCALL(v18, 1)(v18) /* likely */;
                        v1 = VCALL(v19, 12)(v19) /* likely */;
                        if ((uint8_t)v1 != 0) {
                            return 1;
                        }
                    }
                    v16 = (struct s_141389490_34 *)v16->f0x38_64;
                } while (v16 != NULL);
                goto continue_b24;
            }
            if (a4 != 3) goto continue_b24;
            v13 = (__clobbered_r8 & 0xffffffffffffff00) | 3;
        }
        v1 = VCALL(v9, 64)(v9, &local_88, v13) /* likely */;
        if ((uint8_t)v1 != 0) break;
    continue_b24:
        if (v6 == 1) {
            return 0;
        }
        v6 = v8;
    }
    return 1;
}
