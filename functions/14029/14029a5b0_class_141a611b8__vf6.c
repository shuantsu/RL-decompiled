/* class_141a611b8::vf6 @ 0x14029a5b0
 * name: class_141a611b8::vf6 (vtable); C name class_141a611b8__vf6
 * 466 bytes, 7 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a61f (indirect)
 *   0x14029a679 (indirect)
 *   0x14029a707 (indirect)
 *   0x14029a72d sub_140280900
 *   0x14029a757 (indirect)
 *   0x14029a764 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141a611b8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: i64@rax class_141a611b8__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029a5b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a5b0_1) == 12, "");

struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x28_64, f0x60_64, f0x70_32, f0x74_32, f0x78_32 */

struct s_140280900_0; /* likely: accessed elsewhere (types.h) */

struct s_140279f80_2; /* likely: accessed elsewhere (types.h) */

// 0x14029a5b0 class_141a611b8__vf6 (466 bytes)
// likely: the result (heuristic)
uint64_t class_141a611b8__vf6(struct class_141a611b8 *this, struct s_14029a5b0_1 *a2)
{
    uint64_t v1, v3, v17;
    int32_t v2, v22;
    uint128_t v4, v6, v20;
    void *v5, *v7, *v11, *v13, *v18, *v19, *v23;
    float v8, v9, v10, v12, v14, v15, v16;
    struct s_140280900_0 *v21;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if ((int32_t)this->f0x1c_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + this->f0x28_64;
            local_68 = *(uint128_u *)v3;
            local_58 = *(uint128_u *)(v3 + 16);
            local_48 = *(uint128_u *)(v3 + 32);
            v4 = *(uint128_u *)(v3 + 48);
            *(uint128_u *)local_38 = v4;
            v5 = *(ptr_u *)(v3 + 64);
            v6 = *(uint128_u *)VCALL(v5, 7)(v5, v4) /* likely */;
            v7 = (void *)this->f0x28_64;
            *(uint128_u *)local_b8 = v6;
            v8 = as_f32((uint32_t)v6) * a2->f0x0_f32;
            *(uint32_u *)&local_b8[12] = 0;
            v9 = *(float_u *)&local_b8[8] * a2->f0x8_f32 / this->f0x78_f32;
            *(float_u *)local_b8 = v8 / this->f0x70_f32;
            v10 = *(float_u *)&local_b8[4] * a2->f0x4_f32;
            *(float_u *)&local_b8[8] = v9;
            *(float_u *)&local_b8[4] = v10 / this->f0x74_f32;
            v11 = *(ptr_u *)(v7 + v1 + 64);
            VCALL(v11, 6)(v11, local_b8) /* likely */;
            v12 = *(float_u *)local_38 * a2->f0x0_f32;
            v13 = (void *)this->f0x28_64;
            v14 = *(float_u *)&local_38[4] * a2->f0x4_f32;
            *(uint32_u *)&local_38[12] = 0;
            v15 = v14 / this->f0x74_f32;
            *(float_u *)local_38 = v12 / this->f0x70_f32;
            v16 = *(float_u *)&local_38[8] * a2->f0x8_f32;
            *(float_u *)&local_38[4] = v15;
            *(float_u *)&local_38[8] = v16 / this->f0x78_f32;
            v17 = v1 + (uint64_t)v13;
            *(uint128_u *)v17 = local_68;
            *(uint128_u *)(v17 + 16) = local_58;
            *(uint128_u *)(v17 + 32) = local_48;
            *(uint128_u *)(v17 + 48) = *(uint128_u *)local_38;
            if (this->f0x60_64 != 0) {
                v18 = *(ptr_u *)(v1 + this->f0x28_64 + 64);
                VCALL(v18, 1)(v18, &local_68, &local_a8, &local_98) /* likely */;
                v19 = (void *)this->f0x28_64;
                v20 = local_98;
                v21 = (struct s_140280900_0 *)this->f0x60_64;
                local_88 = local_a8;
                local_78 = v20;
                sub_140280900(v21, *(uint64_u *)(v19 + v1 + 80), &local_88);
            }
            v22 = v2 + 1;
            v1 = v1 + 96;
            v2 = v22;
        } while (v2 < (int32_t)this->f0x1c_32);
    }
    v23 = (void *)(uint64_t)this->vt;
    *(uint128_u *)&this->f0x70_32 = *(uint128_u *)a2;
    return ((struct class_141a611b8_vtbl *)v23)->vf17(this) /* likely */;
}
