/* class_141ffeeb0::class_141ffeeb0 (17) @ 0x140154f30
 * name: class_141ffeeb0::class_141ffeeb0 (17) (vtable); C name class_141ffeeb0__ctor_17
 * 1222 bytes, 65 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155400, unwind sub_140155430, unwind sub_140155460, unwind sub_140155490, unwind sub_1401554c0, unwind sub_1401554f0, unwind sub_140155580, unwind sub_140155610 (+2)
 * calls:
 *   0x140154f59 GetLastError (import)
 *   0x140154f6e sub_14008d0d0
 *   0x140154f84 sub_1405ce560
 *   0x140154fb6 sub_14008e710
 *   0x140155053 sub_14008e710
 *   0x14015511c memmove (import)
 *   0x140155147 sub_14008e710
 *   0x1401551cb memmove (import)
 *   0x1401551d9 memcpy (import)
 *   0x1401551f0 memcpy (import)
 *   0x140155229 class_141c3bf80::class_141c3bf80 (2)
 *   0x140155268 sub_1417096b8
 *   0x1401552bf sub_1417096b8
 *   0x140155316 sub_1417096b8
 *   0x14015536d sub_1417096b8
 *   0x1401553a8 sub_1417096b8
 *   0x1401553ce _invalid_parameter_noinfo_noreturn (import)
 *   0x1401553d6 _invalid_parameter_noinfo_noreturn (import)
 *   0x1401553de _invalid_parameter_noinfo_noreturn (import)
 *   0x1401553e6 _invalid_parameter_noinfo_noreturn (import)
 *   0x1401553ee _invalid_parameter_noinfo_noreturn (import)
 * structure: 28 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142007610 "0x"
 *   0x142007613 " operation failed with error "
 *   0x142007631 "OS_Rng: "
 * globals:
 *   0x141ffeeb0 g_141ffeeb0 stored
 * constructor candidate of class_141ffeeb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ffeeb0__ctor_17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ce560_2; /* likely: accessed elsewhere (types.h) */

struct class_141ffeeb0; /* likely: a class, its layout is in types.h */

// 0x140154f30 class_141ffeeb0__ctor_17 (1222 bytes)
// likely: the result (heuristic)
struct class_141ffeeb0 *class_141ffeeb0__ctor_17(struct class_141ffeeb0 *this, struct s_1405ce560_2 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v37, v40, v42, v45, v47, v50, v52, v55,
        v57;
    uint128_t v9, v17, v32, v34;
    void *v36, *v38, *v39, *v41, *v43, *v44, *v46, *v48, *v49, *v51, *v53, *v54, *v56, *v58, *v59;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = GetLastError() /* likely */;
    sub_14008d0d0(local_a8, (uint32_t)v1, 16);
    sub_1405ce560(&local_c8, "OS_Rng: ", a2);
    v2 = local_b8;
    v3 = local_b0;
    if (v3 - v2 > 28) {
        local_b8 = v2 + 29;
        if (v3 < 16) {
            v4 = (uint64_t)&local_c8;
        } else {
            v4 = local_c8;
        }
        v5 = v4 + v2;
        *(uint64_u *)(v5 + 13) = 0x7469772064656c69;
        *(uint64_u *)((void *)(v5 + 13) + 8) = 0x20726f7272652068;
        *(uint64_u *)v5 = 0x6974617265706f20;
        *(uint64_u *)((void *)v5 + 8) = 0x656c696166206e6f;
        *(uint8_t *)(v5 + 29) = 0;
        v6 = (uint64_t)&local_c8;
        v7 = (uint64_t)&local_b8;
        v8 = (uint64_t)&local_b0;
    } else {
        v6 = sub_14008e710(&local_c8, 29, __noarg, " operation failed with error ", 29);
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    *(uint128_u *)local_78 = *(uint128_u *)(v6 + 16);
    *(uint128_u *)local_88 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    v10 = *(uint64_u *)local_78;
    v11 = *(uint64_u *)&local_78[8];
    if (v11 - v10 > 1) {
        *(uint64_u *)local_78 = v10 + 2;
        if (v11 < 16) {
            v12 = (uint64_t)local_88;
        } else {
            v12 = *(uint64_u *)local_88;
        }
        v13 = v12 + v10;
        *(uint16_u *)v13 = 0x7830;
        *(uint8_t *)(v13 + 2) = 0;
        v14 = (uint64_t)local_88;
        v15 = (uint64_t)local_78;
        v16 = (uint64_t)&local_78[8];
    } else {
        v14 = sub_14008e710(local_88, 2, __noarg, "0x", 2);
        v15 = v14 + 16;
        v16 = v14 + 24;
    }
    v17 = *(uint128_u *)v14;
    *(uint128_u *)local_58 = *(uint128_u *)(v14 + 16);
    *(uint128_u *)local_68 = v17;
    *(uint64_u *)v15 = 0;
    *(uint64_u *)v16 = 15;
    *(uint8_t *)v14 = 0;
    v18 = *(uint64_u *)local_98;
    v19 = *(uint64_u *)&local_98[8];
    v20 = *(uint64_u *)local_58;
    v21 = *(uint64_u *)&local_58[8];
    if (v18 <= v21 - v20) {
        if (v19 < 16) {
            v22 = (uint64_t)local_a8;
        } else {
            v22 = *(uint64_u *)local_a8;
        }
        v23 = v20 + v18;
        *(uint64_u *)local_58 = v23;
        if (v21 < 16) {
            v24 = (uint64_t)local_68;
        } else {
            v24 = *(uint64_u *)local_68;
        }
        memmove(v20 + v24, v22, v18) /* likely */;
        *(uint8_t *)(v24 + v23) = 0;
        v25 = (uint64_t)local_68;
        v26 = (uint64_t)local_58;
        v27 = (uint64_t)&local_58[8];
    } else {
        if (v19 - v18 >= v20) {
            if (v21 < 16) {
                v28 = (uint64_t)local_68;
            } else {
                v28 = *(uint64_u *)local_68;
            }
            *(uint64_u *)local_98 = v20 + v18;
            if (v19 < 16) {
                v29 = (uint64_t)local_a8;
            } else {
                v29 = *(uint64_u *)local_a8;
            }
            v30 = v28 + v20;
            if (v30 <= v29 || v29 + v18 < v28) {
                v31 = v20;
            } else if (v29 > v28) {
                v31 = v29 - v28;
            } else {
                v31 = 0;
            }
            memmove(v29 + v20, v29, v18 + 1) /* likely */;
            memcpy(v29, v28, v31) /* likely */;
            memcpy(v29 + v31, v30 + v31, v20 - v31) /* likely */;
            v32 = *(uint128_u *)local_98;
            *(uint128_u *)local_e8 = *(uint128_u *)local_a8;
            *(uint128_u *)local_d8 = v32;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[8] = 15;
            *(uint8_t *)local_a8 = 0;
            goto L_b33;
        }
        if (v19 < 16) {
            v33 = (uint64_t)local_a8;
        } else {
            v33 = *(uint64_u *)local_a8;
        }
        v25 = sub_14008e710(local_68, v18, v18, v33, v18);
        v26 = v25 + 16;
        v27 = v25 + 24;
    }
    v34 = *(uint128_u *)v25;
    *(uint128_u *)local_d8 = *(uint128_u *)(v25 + 16);
    *(uint128_u *)local_e8 = v34;
    *(uint64_u *)v26 = 0;
    *(uint64_u *)v27 = 15;
    *(uint8_t *)v25 = 0;
L_b33:
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)this, 6, local_e8);
    v35 = *(uint64_u *)&local_d8[8];
    if (v35 >= 16) {
        v36 = *(ptr_u *)local_e8;
        v37 = v35 + 1;
        if (v37 >= 4096) {
            v38 = v36 - 8;
            v39 = v38 - *(uint64_u *)v38;
            if ((uint64_t)v39 > 31) {
                _invalid_parameter_noinfo_noreturn(v39, v37) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 15;
    *(uint8_t *)local_e8 = 0;
    v40 = *(uint64_u *)&local_58[8];
    if (v40 >= 16) {
        v41 = *(ptr_u *)local_68;
        v42 = v40 + 1;
        if (v42 >= 4096) {
            v43 = v41 - 8;
            v44 = v43 - *(uint64_u *)v43;
            if ((uint64_t)v44 > 31) {
                _invalid_parameter_noinfo_noreturn(v44, v42) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 15;
    *(uint8_t *)local_68 = 0;
    v45 = *(uint64_u *)&local_78[8];
    if (v45 >= 16) {
        v46 = *(ptr_u *)local_88;
        v47 = v45 + 1;
        if (v47 >= 4096) {
            v48 = v46 - 8;
            v49 = v48 - *(uint64_u *)v48;
            if ((uint64_t)v49 > 31) {
                _invalid_parameter_noinfo_noreturn(v49, v47) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 15;
    *(uint8_t *)local_88 = 0;
    v50 = local_b0;
    if (v50 >= 16) {
        v51 = (void *)local_c8;
        v52 = v50 + 1;
        if (v52 >= 4096) {
            v53 = v51 - 8;
            v54 = v53 - *(uint64_u *)v53;
            if ((uint64_t)v54 > 31) {
                _invalid_parameter_noinfo_noreturn(v54, v52) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    v55 = *(uint64_u *)&local_98[8];
    if (v55 < 16) {
        this->vt = (void *)&g_141ffeeb0;
        return this;
    }
    v56 = *(ptr_u *)local_a8;
    v57 = v55 + 1;
    if (v57 >= 4096) {
        v58 = v56 - 8;
        v59 = v58 - *(uint64_u *)v58;
        if ((uint64_t)v59 > 31) {
            _invalid_parameter_noinfo_noreturn(v59, v57) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    this->vt = (void *)&g_141ffeeb0;
    return this;
}
