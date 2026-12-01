/* class_141ffeeb0::class_141ffeeb0 (10) @ 0x1400ce2d0
 * name: class_141ffeeb0::class_141ffeeb0 (10) (vtable); C name class_141ffeeb0__ctor_10
 * 655 bytes, 32 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ce560, unwind sub_1400ce590, unwind sub_1400ce5c0, unwind sub_1400ce5f0, unwind sub_1400ce680, unwind sub_1400ce710
 * calls:
 *   0x1400ce307 sub_14008e2d0
 *   0x1400ce33c sub_14008e710
 *   0x1400ce374 memmove (import)
 *   0x1400ce3c7 sub_14008e710
 *   0x1400ce42e class_141c3bf80::class_141c3bf80 (2)
 *   0x1400ce477 sub_1417096b8
 *   0x1400ce4ce sub_1417096b8
 *   0x1400ce521 sub_1417096b8
 *   0x1400ce547 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400ce54f _invalid_parameter_noinfo_noreturn (import)
 *   0x1400ce557 _invalid_parameter_noinfo_noreturn (import)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200180b ": unexpected channel name \""
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141ffeeb0 g_141ffeeb0 stored
 *   0x142001809 g_142001809 arg
 * constructor candidate of class_141ffeeb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ffeeb0__ctor_10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ce2d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1400ce2d0_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ce2d0_2) == 32, "");

struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

struct s_14008e2d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1400ce2d0 class_141ffeeb0__ctor_10 (655 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *class_141ffeeb0__ctor_10(struct class_141ffeeb0 *this, struct s_14008e2d0_1 *a2, struct s_1400ce2d0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v22, v24, v27, v29;
    uint128_t v9, v16;
    void *v18, *v20, *v21, *v23, *v25, *v26, *v28, *v30, *v31;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    sub_14008e2d0(&local_88, a2, ": unexpected channel name \"");
    v1 = a3->f0x10_64;
    if (a3->f0x18_64 >= 16) {
        a3 = (struct s_1400ce2d0_2 *)a3->f0x0_64;
    }
    v2 = local_78;
    v3 = local_70;
    if (v3 - v2 >= v1) {
        v4 = v2 + v1;
        local_78 = v4;
        if (v3 < 16) {
            v5 = (uint64_t)&local_88;
        } else {
            v5 = local_88;
        }
        memmove(v2 + v5, a3, v1) /* likely */;
        *(uint8_t *)(v5 + v4) = 0;
        v6 = (uint64_t)&local_88;
        v7 = (uint64_t)&local_78;
        v8 = (uint64_t)&local_70;
    } else {
        v6 = sub_14008e710(&local_88, v1, v1, a3, v1);
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    *(uint128_u *)local_58 = *(uint128_u *)(v6 + 16);
    *(uint128_u *)local_68 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    v10 = *(uint64_u *)local_58;
    v11 = *(uint64_u *)&local_58[8];
    if (v11 != v10) {
        *(uint64_u *)local_58 = v10 + 1;
        if (v11 < 16) {
            v12 = (uint64_t)local_68;
        } else {
            v12 = *(uint64_u *)local_68;
        }
        *(uint16_u *)(v12 + v10) = 34;
        v13 = (uint64_t)local_68;
        v14 = (uint64_t)local_58;
        v15 = (uint64_t)&local_58[8];
    } else {
        v13 = sub_14008e710(local_68, 1, __noarg, &g_142001809, 1);
        v14 = v13 + 16;
        v15 = v13 + 24;
    }
    v16 = *(uint128_u *)v13;
    *(uint128_u *)local_98 = *(uint128_u *)(v13 + 16);
    *(uint128_u *)local_a8 = v16;
    *(uint64_u *)v14 = 0;
    *(uint64_u *)v15 = 15;
    *(uint8_t *)v13 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)this, 1, local_a8);
    this->vt = (void *)&g_141c3bf80;
    v17 = *(uint64_u *)&local_98[8];
    if (v17 >= 16) {
        v18 = *(ptr_u *)local_a8;
        v19 = v17 + 1;
        if (v19 >= 4096) {
            v20 = v18 - 8;
            v21 = v20 - *(uint64_u *)v20;
            if ((uint64_t)v21 > 31) {
                _invalid_parameter_noinfo_noreturn(v21, v19) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 15;
    *(uint8_t *)local_a8 = 0;
    v22 = *(uint64_u *)&local_58[8];
    if (v22 >= 16) {
        v23 = *(ptr_u *)local_68;
        v24 = v22 + 1;
        if (v24 >= 4096) {
            v25 = v23 - 8;
            v26 = v25 - *(uint64_u *)v25;
            if ((uint64_t)v26 > 31) {
                _invalid_parameter_noinfo_noreturn(v26, v24) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 15;
    *(uint8_t *)local_68 = 0;
    v27 = local_70;
    if (v27 < 16) {
        this->vt = (void *)&g_141ffeeb0;
        return this;
    }
    v28 = (void *)local_88;
    v29 = v27 + 1;
    if (v29 >= 4096) {
        v30 = v28 - 8;
        v31 = v30 - *(uint64_u *)v30;
        if ((uint64_t)v31 > 31) {
            _invalid_parameter_noinfo_noreturn(v31, v29) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    this->vt = (void *)&g_141ffeeb0;
    return this;
}
