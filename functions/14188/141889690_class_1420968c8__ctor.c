/* class_1420968c8::class_1420968c8 @ 0x141889690
 * name: class_1420968c8::class_1420968c8 (vtable); C name class_1420968c8__ctor
 * 778 bytes, 18 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffe40
 * calls:
 *   0x1418896cf class_1420931d0::class_1420931d0
 *   0x1418897a0 sub_1417dec70
 *   0x141889836 sub_1418f5670
 *   0x141889852 (indirect)
 *   0x141889871 (indirect)
 *   0x1418898d8 (indirect)
 *   0x141889924 sub_1418f5690
 *   0x14188993e sub_14186f860
 *   0x141889965 sub_1418f5690
 *   0x14188998a __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x1420968c8 g_1420968c8 stored
 *   0x142096d38 g_142096d38 stored
 * constructor candidate of class_1420968c8 [likely: installs]
 * interface:
 *   signature: i64@rax class_1420968c8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_141889690_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64; /* struct s_141889690_32 * */
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint16_t f0x96_16;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889690_1) == 156, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xec_32, f0xf0_32, f0x180_64, f0x198_32, f0x1d8_64, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_16, f0x1ee_16, f0x1f0_16, f0x1f4_32, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_141889690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[11];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889690_32) == 68, "");

struct s_1417dec70_0; /* likely: accessed elsewhere (types.h) */

struct s_141889690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141889690_33) == 340, "");

// 0x141889690 class_1420968c8__ctor (778 bytes)
// likely: the result (heuristic)
struct class_1420968c8 *class_1420968c8__ctor(struct class_1420968c8 *this, struct s_141889690_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint16_t v1, v3, v4, v5;
    struct s_141889690_32 *v2, *v12, *v13, *v14, *v16;
    float v6, v7, v8, v9, v10, v11;
    uint32_t v15, v17;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[20];
    uint32_t local_64;

    local_d8 = 0xfffffffffffffffe;
    local_d0 = (uint64_t)this;
    class_1420931d0__ctor((struct class_1420931d0 *)this, a2, a3, a4, a5);
    this->vt = (void *)&g_1420968c8;
    this->f0x8_64 = (uint64_t)&g_142096d38;
    this->f0x1e0_32 = a2->f0x88_32;
    this->f0x1e4_32 = a2->f0x8c_32;
    this->f0x1e8_32 = a2->f0x90_32;
    this->f0x1ec_16 = a2->f0x94_16;
    v1 = a2->f0x96_16;
    this->f0x1ee_16 = v1;
    this->f0x1f0_16 = a2->f0x96_16;
    this->f0x1f4_32 = a2->f0x98_32;
    this->f0x198_32 = 7;
    v2 = (struct s_141889690_32 *)a2->f0x80_64;
    this->f0x1d8_64 = (uint64_t)v2;
    v3 = v2->f0x40_16;
    if (v3 == 0xffff) {
        v4 = v1;
    } else {
        v5 = v2->f0x42_16;
        if (v5 == 0xffff) {
            v4 = v1;
        } else {
            v4 = v5 == v1 ? v3 : (v3 == v1 ? v5 : v1);
        }
    }
    this->f0x1f0_16 = v4;
    sub_1417dec70(this->f0x180_64, 8);
    v6 = this->f0x1e0_f32;
    if (!(v6 > 1.1920929e-7f)) {
        v7 = 3.4028235e38f;
    } else {
        v7 = 1.0f / v6;
    }
    this->f0x200_f32 = v7;
    v8 = this->f0x1e4_f32;
    if (!(as_f32(as_u32(v8) & 0x7fffffff) > 1.1920929e-7f)) {
        v9 = 3.4028235e38f;
    } else {
        v9 = 1.0f / v8;
    }
    this->f0x1f8_f32 = v9;
    v10 = this->f0x1e8_f32;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v10) & 0x7fffffff)) > 1.1920929e-7f)) {
        v11 = 3.4028235e38f;
    } else {
        v11 = 1.0f / v10;
    }
    this->f0x1fc_32 = as_u32(v11);
    sub_1418f5670(&local_c8) /* likely */;
    local_c8 = 8;
    local_c0 = (uint64_t)this;
    v12 = (struct s_141889690_32 *)a2->f0x80_64;
    local_b4 = (uint32_t)VCALL(v12, 7)(v12) /* likely */;
    local_9c = this->f0x1e8_32;
    v13 = (struct s_141889690_32 *)a2->f0x80_64;
    local_b8 = (uint32_t)VCALL(v13, 6)(v13) /* likely */;
    local_a0 = this->f0x1e4_32;
    local_98 = this->f0x1e0_32;
    local_88 = this->f0x1ee_16;
    local_8c = 0;
    v14 = (struct s_141889690_32 *)this->f0x1d8_64;
    v15 = (v14->f0x34_8 & 1) != 0;
    local_8c = v15;
    if ((a2->f0x98_8 & 1) != 0) {
        local_8c = v15 | 2;
    }
    local_a8 = VCALL(v14, 15)(v14, 1) /* likely */;
    v16 = (struct s_141889690_32 *)this->f0x1d8_64;
    local_b0 = v16->f0x1c_32;
    local_94 = v16->f0x28_32;
    local_90 = v16->f0x2c_32;
    local_84 = v16->f0x30_32;
    v17 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), &local_c8, __noarg, __noarg);
    this->f0xec_32 = v17;
    if (v17 == 0) {
        this->f0xf0_32 = 0;
    } else {
        sub_14186f860(this, local_78);
        local_64 = this->f0xec_32;
        this->f0xf0_32 = (uint32_t)sub_1418f5690(*(uint32_u *)(a3->f0x5d0_64 + 336), local_78, __noarg, __noarg);
    }
    return this;
}
