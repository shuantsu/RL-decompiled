/* class_141c3bf90::class_141c3bf90 (2) @ 0x1405cfc90
 * name: class_141c3bf90::class_141c3bf90 (2) (vtable); C name class_141c3bf90__ctor_2
 * 1255 bytes, 40 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cfd44 sub_14038e730
 *   0x1405cfd90 memcpy (import)
 *   0x1405cfdab sub_140605eb0
 *   0x1405cfde4 strlen (import)
 *   0x1405cfdf5 sub_140605eb0
 *   0x1405cfe38 sub_140605eb0
 *   0x1405cfe71 strlen (import)
 *   0x1405cfe83 sub_140605eb0
 *   0x1405cfecb sub_140605eb0
 *   0x1405cff0e sub_1405ced80
 *   0x1405cff5f _invoke_watson (import)
 *   0x1405cff66 sub_1417096b8
 *   0x1405cffaf _invoke_watson (import)
 *   0x1405cffb6 sub_1417096b8
 *   0x1405d0010 _invoke_watson (import)
 *   0x1405d0017 sub_1417096b8
 *   0x1405d006f _invoke_watson (import)
 *   0x1405d0076 sub_1417096b8
 *   0x1405d00cd _invoke_watson (import)
 *   0x1405d00d4 sub_1417096b8
 *   0x1405d012b _invoke_watson (import)
 *   0x1405d0132 sub_1417096b8
 *   0x1405d0158 __security_check_cookie
 *   0x1405d0171 sub_14039be60
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141c3bfa8 "', trying to retrieve '"
 *   0x141c3bfc0 "', stored '"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141c3bf90 g_141c3bf90 stored
 *   0x141c3bfa0 g_141c3bfa0 arg
 * constructor candidate of class_141c3bf90 [likely: installs]
 * interface:
 *   signature: i64@rax class_141c3bf90__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405cfc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_1) == 32, "");

struct class_141c3bf90; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x40_64, f0x48_64 */

struct s_1405cfc90_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_32) == 32, "");

struct s_1405cfc90_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_33) == 32, "");

struct s_1405cfc90_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_34) == 32, "");

struct s_1405cfc90_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_35) == 32, "");

struct s_1405cfc90_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cfc90_36) == 32, "");

// 0x1405cfc90 class_141c3bf90__ctor_2 (1255 bytes)
// likely: the result (heuristic)
struct class_141c3bf90 *class_141c3bf90__ctor_2(struct class_141c3bf90 *this, struct s_1405cfc90_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v8, v12, v15, v17, v19, v21, v23, v25;
    struct s_1405cfc90_32 *v6;
    uint128_t v7, v11;
    struct s_1405cfc90_33 *v9;
    struct s_1405cfc90_34 *v10;
    struct s_1405cfc90_35 *v13;
    struct s_1405cfc90_36 *v14;
    void *v16, *v18, *v20, *v22, *v24, *v26;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    local_128 = (uint64_t)a4;
    local_120 = (uint64_t)this;
    local_130 = *(uint64_u *)a4;
    local_138 = *(uint64_u *)a3;
    v1 = a2->f0x10_64;
    if (0x7fffffffffffffff - v1 < 35) {
        sub_14039be60();
        __trap("bp");
    }
    *(uint128_u *)local_98 = 0;
    *(uint128_u *)local_88 = 0;
    v2 = v1 + 35;
    if (v2 < 16) {
        v3 = 15;
        v4 = (uint64_t)local_98;
    } else {
        v5 = v2 | 0xf;
        if (v5 < 0x8000000000000000) {
            v3 = v5 < 22 ? 22 : v5;
        } else {
            v3 = 0x7fffffffffffffff;
        }
        v4 = sub_14038e730(v3 + 1);
        *(uint64_u *)local_98 = v4;
    }
    *(uint64_u *)local_88 = v2;
    *(uint64_u *)&local_88[8] = v3;
    *(uint64_u *)v4 = 0x756c6156656d614e;
    *(uint64_u *)((void *)v4 + 8) = 0x203a737269615065;
    *(uint64_u *)(v4 + 16) = 0x73696d2065707974;
    *(uint64_u *)((void *)(v4 + 16) + 8) = 0x6f6620686374616d;
    *(uint16_u *)(v4 + 32) = 8306;
    *(uint8_t *)(v4 + 34) = 39;
    memcpy(v4 + 35, u128(0x6f6620686374616d, 0x73696d2065707974), v1) /* likely */;
    *(uint8_t *)(v4 + v2) = 0;
    v6 = (struct s_1405cfc90_32 *)sub_140605eb0(local_98, "', stored '", 11);
    *(uint128_u *)local_b8 = 0;
    *(uint128_u *)local_a8 = 0;
    *(uint128_u *)local_b8 = *(uint128_u *)v6;
    v7 = *(uint128_u *)&v6->f0x10_64;
    *(uint128_u *)local_a8 = v7;
    v6->f0x10_64 = 0;
    v6->f0x18_64 = 15;
    v6->f0x0_8 = 0;
    v8 = strlen(local_138, v7) /* likely */;
    v9 = (struct s_1405cfc90_33 *)sub_140605eb0(local_b8, local_138, v8);
    *(uint128_u *)local_d8 = 0;
    *(uint128_u *)local_c8 = 0;
    *(uint128_u *)local_d8 = *(uint128_u *)v9;
    *(uint128_u *)local_c8 = *(uint128_u *)&v9->f0x10_64;
    v9->f0x10_64 = 0;
    v9->f0x18_64 = 15;
    v9->f0x0_8 = 0;
    v10 = (struct s_1405cfc90_34 *)sub_140605eb0(local_d8, "', trying to retrieve '", 23);
    *(uint128_u *)local_f8 = 0;
    *(uint128_u *)local_e8 = 0;
    *(uint128_u *)local_f8 = *(uint128_u *)v10;
    v11 = *(uint128_u *)&v10->f0x10_64;
    *(uint128_u *)local_e8 = v11;
    v10->f0x10_64 = 0;
    v10->f0x18_64 = 15;
    v10->f0x0_8 = 0;
    v12 = strlen(local_130, v11) /* likely */;
    v13 = (struct s_1405cfc90_35 *)sub_140605eb0(local_f8, local_130, v12);
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)local_108 = 0;
    *(uint128_u *)local_118 = *(uint128_u *)v13;
    *(uint128_u *)local_108 = *(uint128_u *)&v13->f0x10_64;
    v13->f0x10_64 = 0;
    v13->f0x18_64 = 15;
    v13->f0x0_8 = 0;
    v14 = (struct s_1405cfc90_36 *)sub_140605eb0(local_118, &g_141c3bfa0, 1);
    *(uint128_u *)local_78 = *(uint128_u *)v14;
    *(uint128_u *)local_68 = *(uint128_u *)&v14->f0x10_64;
    v14->f0x10_64 = 0;
    v14->f0x18_64 = 15;
    v14->f0x0_8 = 0;
    *(uint128_u *)((void *)this + 8) = 0;
    this->vt = (void *)&g_141c3bf80;
    this->f0x18_32 = 1;
    sub_1405ced80((void *)this + 32, local_78);
    this->vt = (void *)&g_141c3bf80;
    v15 = *(uint64_u *)&local_68[8];
    if (v15 >= 16) {
        v16 = *(ptr_u *)local_78;
        if (v15 + 1 >= 4096) {
            if ((uint64_t)v16 - *(uint64_u *)(v16 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    v17 = *(uint64_u *)&local_108[8];
    if (v17 >= 16) {
        v18 = *(ptr_u *)local_118;
        if (v17 + 1 >= 4096) {
            if ((uint64_t)v18 - *(uint64_u *)(v18 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[8] = 15;
    *(uint8_t *)local_118 = 0;
    v19 = *(uint64_u *)&local_e8[8];
    if (v19 >= 16) {
        v20 = *(ptr_u *)local_f8;
        if (v19 + 1 >= 4096) {
            if ((uint64_t)v20 - *(uint64_u *)(v20 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 15;
    *(uint8_t *)local_f8 = 0;
    v21 = *(uint64_u *)&local_c8[8];
    if (v21 >= 16) {
        v22 = *(ptr_u *)local_d8;
        if (v21 + 1 >= 4096) {
            if ((uint64_t)v22 - *(uint64_u *)(v22 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 15;
    *(uint8_t *)local_d8 = 0;
    v23 = *(uint64_u *)&local_a8[8];
    if (v23 >= 16) {
        v24 = *(ptr_u *)local_b8;
        if (v23 + 1 >= 4096) {
            if ((uint64_t)v24 - *(uint64_u *)(v24 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 15;
    *(uint8_t *)local_b8 = 0;
    v25 = *(uint64_u *)&local_88[8];
    if (v25 >= 16) {
        v26 = *(ptr_u *)local_98;
        if (v25 + 1 >= 4096) {
            if ((uint64_t)v26 - *(uint64_u *)(v26 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    this->vt = (void *)&g_141c3bf90;
    this->f0x40_64 = (uint64_t)a3;
    this->f0x48_64 = local_128;
    return this;
}
