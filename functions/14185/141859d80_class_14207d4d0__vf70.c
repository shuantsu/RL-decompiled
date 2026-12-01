/* class_14207d4d0::vf70 @ 0x141859d80
 * name: class_14207d4d0::vf70 (vtable); C name class_14207d4d0__vf70
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\SceneRaycast.cpp
 * 784 bytes, 23 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffa18, unwind sub_1419ffa24
 * calls:
 *   0x141859e20 sub_141748260
 *   0x141859e38 sub_141773420
 *   0x141859eac (indirect)
 *   0x141859f86 sub_1418049f0
 *   0x141859fd7 sub_141857c20
 *   0x14185a032 sub_141804ad0
 *   0x14185a03b sub_1417734d0
 *   0x14185a05c sub_141804ad0
 *   0x14185a065 sub_1417734d0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142090b28 "NxRay direction not valid: must be unit vector."
 *   0x142090b58 "..\\..\\Core\\Common\\src\\SceneRaycast.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_14207d4d0 (slot 70, introduced)
 * vtable slots:
 *   slot 70 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141859d80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141859d80_33 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859d80_3) == 60, "");

struct s_141859d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859d80_1) == 24, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x4c0_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_141859d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6192];
    uint32_t f0x1830_32;
    uint32_t f0x1834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859d80_32) == 6200, "");

struct s_141859d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141859d80_33) == 24, "");

// 0x141859d80 class_14207d4d0__vf70 (784 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf70(struct class_14207d4d0 *this, struct s_141859d80_1 *a2, uint32_t a3, struct s_141859d80_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v2, v3, v5;
    void *v4, *v7, *v9;
    uint32_t v6, v10, v12, v13;
    bool v8;
    struct s_1418049f0_16 *v11;
    uint64_t v14, v16, v18, v19;
    int32_t v15, v17;
    uint64_t local_f8;
    uint128_t local_f0;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint16_t local_c4;
    uint32_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    local_68 = 0xfffffffffffffffe;
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)((uint128_t)as_u32(v2 * v2 + v1 * v1 + v3 * v3 - 1.0f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) >= 0.0001)) {
        v4 = (void *)this + 664;
        shadow_1 = (uint64_t)v4;
        sub_141773420(v4);
        a4->f0x0_64 = 0;
        a4->f0x38_32 = 1;
        a4->f0x28_32 = 0x7f7fffff;
        v5 = as_f32(a6);
        if (f32_lessgreater(v5, 3.4028235e38f)) {
            a4->f0x28_f32 = v5 * v5;
        }
        v6 = a7;
        v7 = (void *)a9;
        v8 = v7 == NULL;
        if (!v8) {
            v9 = *(ptr_u *)v7;
            if (v9 != NULL) {
                if ((uint8_t)VCALL(v9, 30)(v9, a2, v5, v6 | 0x10, &local_f8, 0) /* likely */ != 0) {
                    v10 = local_c0;
                    if (((uint8_t)v10 & 0x10) != 0) {
                        v5 = as_f32(local_d0);
                        a4->f0x0_64 = local_f8;
                        *(uint128_u *)((void *)a4 + 8) = local_f0;
                        a4->f0x18_32 = local_e0;
                        a4->f0x1c_32 = local_dc;
                        a4->f0x20_32 = local_d8;
                        a4->f0x24_32 = local_d4;
                        a4->f0x2c_32 = local_cc;
                        a4->f0x30_32 = local_c8;
                        a4->f0x34_16 = local_c4;
                        a4->f0x38_32 = v10;
                        a4->f0x28_f32 = v5 * v5;
                        a4->f0x0_64 = *(uint64_u *)v7;
                    }
                }
            }
        }
        local_b8 = *(uint128_u *)a2;
        local_a8 = a2->f0x10_32;
        local_a4 = a2->f0x14_32;
        local_a0 = as_u32(v5);
        local_98 = (uint64_t)a4;
        local_90 = v6;
        local_88 = a8;
        local_80 = (uint64_t)this;
        if (v8) {
            local_78 = 0;
        } else {
            local_78 = *(uint64_u *)v7;
        }
        local_58 = (uint64_t)this;
        v11 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
        local_60 = (uint64_t)v11;
        v12 = shadow_2;
        v13 = v12 & 1;
        sub_141857c20((void *)this + 608, (void *)v11 + 1536, sub_14185a5b0, &local_b8, a2, v5, ((uint8_t)v12 & 2) == 0 ? v13 : v13 | 2, a5);
        v14 = this->f0x4c0_64 + 6192;
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
        v15 = *(uint32_u *)v14;
        v16 = this->f0x4c0_64 + 6196;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v15 < v17 ? v17 : v15;
        v18 = a4->f0x0_64;
        if (v18 != 0) {
            if (!v8) {
                *(uint64_u *)v7 = v18;
            }
            a4->f0x28_f32 = f32_sqrt(a4->f0x28_f32);
            v19 = *(uint64_u *)(a4->f0x0_64 + 16);
            sub_141804ad0(this->f0x280_64, v11);
            sub_1417734d0(v4);
            return v19;
        }
        if (!v8) {
            *(uint64_u *)v7 = 0;
        }
        sub_141804ad0(this->f0x280_64, v11);
        sub_1417734d0(v4);
    } else {
        if (*(uint64_u *)&g_1425578c8 == 0) {
            __trap("bp");
        }
        sub_141748260(1, "..\\..\\Core\\Common\\src\\SceneRaycast.cpp", 476, 0, "NxRay direction not valid: must be unit vector.");
    }
    return 0;
}
