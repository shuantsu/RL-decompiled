/* class_141c3bf80::class_141c3bf80 (6) @ 0x1405cf9a0
 * name: class_141c3bf80::class_141c3bf80 (6) (vtable); C name class_141c3bf80__ctor_6
 * 621 bytes, 16 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cf9e7 sub_14038e730
 *   0x1405cfa27 strlen (import)
 *   0x1405cfa37 sub_140605eb0
 *   0x1405cfa7f sub_140605eb0
 *   0x1405cface sub_1405ced80
 *   0x1405cfb1d _invoke_watson (import)
 *   0x1405cfb24 sub_1417096b8
 *   0x1405cfb6d _invoke_watson (import)
 *   0x1405cfb74 sub_1417096b8
 *   0x1405cfbcf _invoke_watson (import)
 *   0x1405cfbd6 sub_1417096b8
 *   0x1405cfbf3 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141c3c0c0 "\" not used"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 * constructor candidate of class_141c3bf80 [likely: installs]
 * interface:
 *   signature: i64@rax class_141c3bf80__ctor_6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3bf80; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1405cf9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf9a0_32) == 37, "");

struct s_1405cf9a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf9a0_33) == 32, "");

struct s_1405cf9a0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cf9a0_34) == 32, "");

// 0x1405cf9a0 class_141c3bf80__ctor_6 (621 bytes)
// likely: the result (heuristic)
struct class_141c3bf80 *class_141c3bf80__ctor_6(struct class_141c3bf80 *this, uint64_t a2)
{
    struct s_1405cf9a0_32 *v1;
    struct s_1405cf9a0_33 *v2;
    struct s_1405cf9a0_34 *v3;
    uint64_t v4, v6, v8;
    void *v5, *v7, *v9;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    local_80 = (uint64_t)this;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    v1 = (struct s_1405cf9a0_32 *)sub_14038e730(48);
    *(ptr_u *)local_58 = v1;
    *(uint64_u *)local_48 = 36;
    *(uint64_u *)&local_48[8] = 47;
    *(uint64_u *)v1 = 0x687469726f676c41;
    *(uint64_u *)((void *)v1 + 8) = 0x74656d617261506d;
    *(uint64_u *)((void *)v1 + 16) = 0x3a65736142737265;
    *(uint64_u *)((void *)v1 + 24) = 0x74656d6172617020;
    v1->f0x20_32 = 0x22207265;
    v1->f0x24_8 = 0;
    v2 = (struct s_1405cf9a0_33 *)sub_140605eb0(local_58, a2, strlen(a2, u128(0x74656d6172617020, 0x3a65736142737265)) /* likely */);
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_78 = *(uint128_u *)v2;
    *(uint128_u *)local_68 = *(uint128_u *)&v2->f0x10_64;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 15;
    v2->f0x0_8 = 0;
    v3 = (struct s_1405cf9a0_34 *)sub_140605eb0(local_78, "\" not used", 10);
    *(uint128_u *)local_30 = *(uint128_u *)v3;
    *(uint128_u *)local_20 = *(uint128_u *)&v3->f0x10_64;
    v3->f0x10_64 = 0;
    v3->f0x18_64 = 15;
    v3->f0x0_8 = 0;
    *(uint128_u *)((void *)this + 8) = 0;
    this->vt = (void *)&g_141c3bf80;
    this->f0x18_32 = 6;
    sub_1405ced80((void *)this + 32, local_30);
    v4 = *(uint64_u *)&local_20[8];
    if (v4 >= 16) {
        v5 = *(ptr_u *)local_30;
        if (v4 + 1 >= 4096) {
            if ((uint64_t)v5 - *(uint64_u *)(v5 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    v6 = *(uint64_u *)&local_68[8];
    if (v6 >= 16) {
        v7 = *(ptr_u *)local_78;
        if (v6 + 1 >= 4096) {
            if ((uint64_t)v7 - *(uint64_u *)(v7 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 15;
    *(uint8_t *)local_78 = 0;
    v8 = *(uint64_u *)&local_48[8];
    if (v8 < 16) {
        this->vt = (void *)&g_141c3bf80;
        return this;
    }
    v9 = *(ptr_u *)local_58;
    if (v8 + 1 >= 4096) {
        if ((uint64_t)v9 - *(uint64_u *)(v9 - 8) - 8 >= 32) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    this->vt = (void *)&g_141c3bf80;
    return this;
}
