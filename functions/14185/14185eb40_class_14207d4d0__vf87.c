/* class_14207d4d0::vf87 @ 0x14185eb40
 * name: class_14207d4d0::vf87 (vtable); C name class_14207d4d0__vf87
 * 1006 bytes, 33 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffb7c, unwind sub_1419ffb88
 * calls:
 *   0x14185eba0 sub_141773420
 *   0x14185ebb1 sub_1418049f0
 *   0x14185ecd7 sub_141857e60
 *   0x14185edf8 sub_141857e60
 *   0x14185ee4a (indirect)
 *   0x14185ee72 sub_14177bfe0
 *   0x14185eef8 sub_141804ad0
 *   0x14185ef01 sub_1417734d0
 *   0x14185ef0e __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14207d4d0 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf87(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207d4d0::vf86 at 0x14185f0ab, through class_14207d4d0::vf87
 */
struct s_14185eb40_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_3) == 60, "");

struct s_14185eb40_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_2) == 60, "");

struct s_14185eb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_1) == 104, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_14185eb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14185eb40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_32) == 16, "");

struct s_14185eb40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_33) == 425, "");

struct s_141804ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_14185eb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_141804ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185eb40_34) == 648, "");

struct s_141804ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14185eb40 class_14207d4d0__vf87 (1006 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf87(struct class_14207d4d0 *this, struct s_14185eb40_1 *a2, struct s_14185eb40_2 *a3, struct s_14185eb40_3 *a4, uint8_t a5, uint8_t a6)
{
    void *v1, *v5;
    struct s_1418049f0_16 *v2;
    uint8_t v3;
    uint32_t v4, v8, v9, v10, v13;
    uint64_t v6, v7;
    struct s_14185eb40_32 *v11;
    struct s_14185eb40_33 *v12;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint8_t local_7c[8];
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;

    local_88 = 0xfffffffffffffffe;
    local_c0 = (uint64_t)a4;
    local_a8 = (uint64_t)a3;
    local_b0 = (uint64_t)a2;
    local_a0 = (uint64_t)this;
    v1 = (void *)this + 664;
    local_b8 = (uint64_t)v1;
    sub_141773420(v1);
    local_90 = (uint64_t)this;
    v2 = (struct s_1418049f0_16 *)sub_1418049f0(this->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_98 = (uint64_t)v2;
    v3 = a6;
    if (a5 == 0) {
        if (v3 != 0) {
            a2->f0x14_32 = a2->f0x28_32;
        }
    } else {
        if (a2->f0x14_32 != 0) {
            a2->f0x14_32 = 0;
        }
        local_74 = a3->f0xc_32;
        local_70 = a3->f0x10_32;
        local_6c = a3->f0x14_32;
        if (a3 == NULL) {
            *(uint64_u *)local_7c = 0;
            local_80 = 0;
        } else {
            local_80 = a3->f0x0_32;
            *(uint32_u *)local_7c = a3->f0x4_32;
            *(uint32_u *)&local_7c[4] = a3->f0x8_32;
        }
        if ((uint64_t)a3 == 0xffffffffffffffe8) {
            *(ptr_u *)local_68 = (void *)a3 + 24;
            *(ptr_u *)local_60 = (void *)a3 + 24;
            *(ptr_u *)local_58 = (void *)a3 + 24;
            *(ptr_u *)local_50 = (void *)a3 + 24;
            local_48 = 0x3f800000;
            *(uint32_u *)local_58 = 0x3f800000;
            *(uint32_u *)local_68 = 0x3f800000;
        } else {
            *(uint32_u *)local_68 = a3->f0x18_32;
            *(uint32_u *)&local_60[4] = a3->f0x1c_32;
            *(uint32_u *)local_50 = a3->f0x20_32;
            *(uint32_u *)&local_68[4] = a3->f0x24_32;
            *(uint32_u *)local_58 = a3->f0x28_32;
            *(uint32_u *)&local_50[4] = a3->f0x2c_32;
            *(uint32_u *)local_60 = a3->f0x30_32;
            *(uint32_u *)&local_58[4] = a3->f0x34_32;
            local_48 = a3->f0x38_32;
        }
        sub_141857e60((void *)this + 608, (void *)v2 + 1536, (void *)a2 + 16, &local_80, 1, 0xffffffff) /* likely */;
        v2 = (struct s_1418049f0_16 *)local_98;
    }
    local_c4 = a2->f0x14_32;
    if (v3 != 0) {
        local_74 = a4->f0xc_32;
        local_70 = a4->f0x10_32;
        local_6c = a4->f0x14_32;
        if (a4 == NULL) {
            *(uint64_u *)local_7c = 0;
            local_80 = 0;
        } else {
            local_80 = a4->f0x0_32;
            *(uint32_u *)local_7c = a4->f0x4_32;
            *(uint32_u *)&local_7c[4] = a4->f0x8_32;
        }
        if ((uint64_t)a4 == 0xffffffffffffffe8) {
            *(ptr_u *)local_68 = (void *)a4 + 24;
            *(ptr_u *)local_60 = (void *)a4 + 24;
            *(ptr_u *)local_58 = (void *)a4 + 24;
            *(ptr_u *)local_50 = (void *)a4 + 24;
            local_48 = 0x3f800000;
            *(uint32_u *)local_58 = 0x3f800000;
            *(uint32_u *)local_68 = 0x3f800000;
        } else {
            *(uint32_u *)local_68 = a4->f0x18_32;
            *(uint32_u *)&local_60[4] = a4->f0x1c_32;
            *(uint32_u *)local_50 = a4->f0x20_32;
            *(uint32_u *)&local_68[4] = a4->f0x24_32;
            *(uint32_u *)local_58 = a4->f0x28_32;
            *(uint32_u *)&local_50[4] = a4->f0x2c_32;
            *(uint32_u *)local_60 = a4->f0x30_32;
            *(uint32_u *)&local_58[4] = a4->f0x34_32;
            local_48 = a4->f0x38_32;
        }
        sub_141857e60((void *)this + 608, (void *)v2 + 1536, (void *)a2 + 16, &local_80, 2, 0xffffffff) /* likely */;
    }
    v4 = a2->f0x14_32;
    local_c8 = v4;
    v5 = (void *)a2->f0x18_64;
    if (a2->f0x14_32 != 0) {
        a2->f0x14_32 = 0;
    }
    if (v4 == 0) {
        v6 = 0;
    } else {
        v7 = local_c0;
        v8 = local_c4;
        v6 = 0;
        v9 = 0;
        v10 = v4;
        do {
            v11 = *(ptr_u *)v5;
            v12 = (struct s_14185eb40_33 *)v11->f0x8_64;
            if ((v12->f0x1a8_8 & 7) != 0) goto continue_b30;
            if ((uint8_t)VCALL(v12, 39)(v12, v7) /* likely */ != 0) {
                if (a2->f0x14_32 == a2->f0x10_32) {
                    sub_14177bfe0((void *)a2 + 16, 1);
                }
                *(ptr_u *)(a2->f0x18_64 + ((uint64_t)a2->f0x14_32 << 3)) = v11;
                a2->f0x14_32 = a2->f0x14_32 + 1;
                v6 = v9 >= v8 ? (uint32_t)v6 : (uint32_t)(v6 + 1);
            }
            v10 = local_c8;
        continue_b30:
            v13 = v9 + 1;
            v5 = v5 + 8;
            v9 = v13;
        } while (v9 < v10);
        a3 = (struct s_14185eb40_2 *)local_a8;
        a2 = (struct s_14185eb40_1 *)local_b0;
        v1 = (void *)local_b8;
    }
    a2->f0x2c_32 = a3->f0x0_32;
    a2->f0x30_32 = a3->f0x4_32;
    a2->f0x34_32 = a3->f0x8_32;
    a2->f0x38_32 = a3->f0xc_32;
    a2->f0x3c_32 = a3->f0x10_32;
    a2->f0x40_32 = a3->f0x14_32;
    *(uint128_u *)((void *)a2 + 68) = *(uint128_u *)&a3->f0x18_32;
    *(uint128_u *)((void *)a2 + 84) = *(uint128_u *)&a3->f0x28_32;
    a2->f0x64_32 = a3->f0x38_32;
    a2->f0x28_32 = v6;
    sub_141804ad0(*(uint64_u *)(local_a0 + 640), local_98);
    sub_1417734d0(v1);
    return;
}
