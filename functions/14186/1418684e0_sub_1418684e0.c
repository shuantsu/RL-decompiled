/* sub_1418684e0 @ 0x1418684e0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\Body.cpp
 * 1338 bytes, 27 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141868514 class_142091e00::vf0
 *   0x14186852d sub_14185fbe0
 *   0x141868661 (indirect)
 *   0x141868723 (indirect)
 *   0x141868779 sub_14185fc30
 *   0x14186879a sub_14185fd80
 *   0x141868854 sub_141865d50
 *   0x141868884 sub_14185fd80
 *   0x1418688ad sub_14185fd80
 *   0x1418688e5 (indirect)
 *   0x1418688ee sub_14186acc0
 *   0x141868905 (indirect)
 *   0x141868918 (indirect)
 *   0x14186892a sub_1417eaf30
 *   0x14186895a sub_1417eb2d0
 *   0x141868981 sub_141748260
 *   0x1418689fa __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142093010 "Body::loadFromDesc: could not allocate low-level resources. ..."
 *   0x142093068 "..\\..\\Core\\Common\\src\\Body.cpp"
 * class: class_142092a10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1418684e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x138_32, f0x13c_32, f0x140_32, f0x144_32, f0x148_32, f0x14c_32, f0x150_16, f0x154_32, f0x190_32, f0x194_32, f0x198_32, f0x19c_32, f0x1a0_32, f0x1a4_32, f0x1a8_32, … (50 in all) */

struct s_1418684e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[28];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[8];
            uint16_t f0x98_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[4];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[20];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418684e0_1) == 154, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64, f0x5d0_64 */

struct s_1418684e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418684e0_32) == 340, "");

struct s_1418684e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418684e0_33) == 456, "");

struct s_1418684e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[160];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418684e0_34) == 440, "");

// 0x1418684e0 sub_1418684e0 (1338 bytes)
// likely: that there is no result (heuristic)
void sub_1418684e0(struct class_142092a10 *this, struct s_1418684e0_1 *a2)
{
    void *v1, *v6;
    uint64_t v2, v4, v7, v13, v18, v26, v27, v29, v31, v32, v34;
    uint32_t v3, v5, v9, v10, v14, v15, v16, v19, v20, v21, v22, v23;
    int8_t v8;
    float v11;
    struct class_14207d4d0 *v12, *v17;
    struct s_1418684e0_33 *v24, *v25;
    int32_t v28, v30, v33, v35;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_b8;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_8c;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_74;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)this + 8;
    class_142091e00__vf0((struct class_142091e00 *)v1);
    this->f0x248_8 = 0.0f >= a2->f0x50_f32;
    sub_14185fbe0(&local_b8);
    v2 = a2->f0x44_64;
    local_84 = a2->f0x4c_32;
    local_8c = v2;
    v3 = a2->f0x44_32;
    this->f0x23c_32 = v3;
    this->f0x240_32 = a2->f0x48_32;
    this->f0x244_32 = a2->f0x4c_32;
    this->f0x144_32 = v3;
    this->f0x148_32 = this->f0x240_32;
    this->f0x14c_32 = this->f0x244_32;
    v4 = a2->f0x38_64;
    local_90 = a2->f0x40_32;
    local_98 = v4;
    v5 = a2->f0x38_32;
    this->f0x230_32 = v5;
    this->f0x234_32 = a2->f0x3c_32;
    this->f0x238_32 = a2->f0x40_32;
    this->f0x138_32 = v5;
    this->f0x13c_32 = this->f0x234_32;
    this->f0x140_32 = this->f0x238_32;
    local_74 = 0;
    local_c0 = 0;
    local_6c = local_c0;
    local_c0 = 0;
    local_78 = local_c0;
    this->f0x270_32 = a2->f0x5c_32;
    this->f0x274_32 = a2->f0x60_32;
    this->f0x278_32 = a2->f0x64_32;
    this->f0x27c_32 = a2->f0x68_32;
    this->f0x20c_32 = a2->f0x7c_32;
    this->f0x210_32 = a2->f0x80_32;
    this->f0x26c_32 = a2->f0x58_32;
    this->f0x268_32 = a2->f0x54_32;
    this->f0x288_32 = a2->f0x74_32;
    v6 = (void *)(uint64_t)this->vt;
    v7 = a2->f0x98_16;
    local_80 = 0;
    ((struct class_142092a10_vtbl *)v6)->vf52(this, v7) /* likely */;
    v8 = a2->f0x88_32;
    local_c0 = 0;
    if (v8 > -1) {
        v9 = a2->f0x54_32;
        v10 = a2->f0x68_32;
        local_5c = a2->f0x5c_32;
        local_68 = a2->f0x60_64;
        *(uint32_u *)&local_50[4] = a2->f0x58_32;
        *(uint32_u *)local_50 = v9;
        v11 = f32_sqrt(a2->f0x74_f32);
        local_60 = v10;
        local_6c = local_c0;
        local_58 = 0x7f7fffff;
        local_54 = as_u32(v11);
        local_74 = 0;
        if ((v8 & 1) == 0) {
            v12 = (struct class_14207d4d0 *)this->f0x1b0_64;
            v12->vt->vf12(v12, &local_c8) /* likely */;
            v13 = local_c8;
        } else {
            local_c0 = 0;
            v13 = 0;
        }
        local_78 = local_c0;
        local_80 = v13;
    } else {
        v14 = local_c0;
        local_68 = 0;
        local_5c = 0;
        local_60 = v14;
        *(uint64_u *)local_50 = 0;
        local_58 = 0x7f7fffff;
        local_54 = 0x7f7fffff;
    }
    v15 = a2->f0x8c_32;
    this->f0x290_32 = v15;
    v16 = a2->f0x84_32;
    local_48 = v15;
    v17 = (struct class_14207d4d0 *)this->f0x1b0_64;
    local_44 = v16;
    this->f0x294_32 = v16;
    local_b8 = 3;
    v18 = sub_14185fc30(*(uint32_u *)(v17->f0x5d0_64 + 336), &local_b8) /* likely */;
    this->f0x154_32 = v18;
    if ((uint32_t)v18 != 0) {
        sub_14185fd80((uint32_t)v18, 6, this->f0x78_8 != 0);
    }
    this->f0x150_16 = 257;
    v19 = a2->f0x0_32;
    this->f0x258_32 = v19;
    this->f0x25c_32 = a2->f0x4_32;
    this->f0x260_32 = a2->f0x8_32;
    this->f0x264_32 = a2->f0xc_32;
    this->f0x19c_32 = v19;
    this->f0x1a0_32 = this->f0x25c_32;
    this->f0x1a4_32 = this->f0x260_32;
    this->f0x1a8_32 = this->f0x264_32;
    v20 = a2->f0x10_32;
    this->f0x24c_32 = v20;
    this->f0x250_32 = a2->f0x14_32;
    this->f0x254_32 = a2->f0x18_32;
    this->f0x190_32 = v20;
    this->f0x194_32 = this->f0x250_32;
    this->f0x198_32 = this->f0x254_32;
    this->f0x1ac_32 = this->f0x1ac_32 + 1;
    this->f0x22c_32 = a2->f0x50_32;
    sub_141865d50(v1, !(0.0f >= a2->f0x50_f32));
    v21 = this->f0x1bc_32;
    if (!(0.0f >= a2->f0x50_f32)) {
        if (((uint8_t)(v21 >> 20) & 1) != 0) {
            v22 = this->f0x154_32;
            if (v22 != 0) {
                sub_14185fd80(v22, 7, 0);
            }
            this->f0x1bc_32 = this->f0x1bc_32 & 0xffefffff;
        }
    } else if (((uint8_t)(v21 >> 20) & 1) == 0) {
        v23 = this->f0x154_32;
        if (v23 != 0) {
            sub_14185fd80(v23, 7, 1);
        }
        this->f0x1bc_32 = this->f0x1bc_32 | 0x100000;
    }
    this->f0x280_32 = a2->f0x6c_32;
    this->f0x284_32 = a2->f0x70_32;
    this->f0x28c_32 = a2->f0x78_32;
    this->vt->vf23(this, (void *)a2 + 44, (void *)a2 + 28) /* likely */;
    sub_14186acc0(this);
    this->vt->vf42(this, (uint8_t)(a2->f0x88_32 >> 7) & 1) /* likely */;
    this->vt->vf31(this, a2->f0x88_32) /* likely */;
    v24 = (struct s_1418684e0_33 *)this->f0x1c8_64;
    if ((void *)this != v24) {
        this->f0x1c8_64 = sub_1417eaf30(v24);
    }
    v25 = (struct s_1418684e0_33 *)this->f0x1c8_64;
    if (v25->f0x1c0_64 != 0) {
        v25->f0x1bc_32 = v25->f0x1bc_32 | 2;
    }
    if (this->f0x154_32 == 0) {
        sub_141748260(4, "..\\..\\Core\\Common\\src\\Body.cpp", 1313, 0, "Body::loadFromDesc: could not allocate low-level resources. Body number limit exceeded\?");
    } else {
        sub_1417eb2d0(this);
    }
    v26 = this->f0x1b0_64 + 1216;
    v27 = *(uint64_u *)v26 + 264;
    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
    v28 = *(uint32_u *)v27;
    v29 = *(uint64_u *)v26 + 268;
    v30 = *(uint32_u *)v29;
    *(uint32_u *)v29 = v28 < v30 ? v30 : v28;
    if ((int8_t)this->f0x1b8_8 <= -1) {
        v31 = this->f0x1b0_64 + 1216;
        v32 = *(uint64_u *)v31 + 432;
        *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
        v33 = *(uint32_u *)v32;
        v34 = *(uint64_u *)v31 + 436;
        v35 = *(uint32_u *)v34;
        *(uint32_u *)v34 = v33 < v35 ? v35 : v33;
    }
    return;
}
