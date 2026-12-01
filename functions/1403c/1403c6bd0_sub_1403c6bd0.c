/* sub_1403c6bd0 @ 0x1403c6bd0
 * 1447 bytes, 65 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c6c88 _Mtx_trylock (import)
 *   0x1403c6cb0 sub_1403d8ef0
 *   0x1403c6cbb _Mtx_unlock (import)
 *   0x1403c6cfb (indirect)
 *   0x1403c6d1f sub_1403c8790
 *   0x1403c6d3f (indirect)
 *   0x1403c6d4e _Mtx_unlock (import)
 *   0x1403c6dbe _Mtx_lock (import)
 *   0x1403c6dea _Mtx_unlock (import)
 *   0x1403c6df8 sub_1403d8ef0
 *   0x1403c6e03 _Mtx_unlock (import)
 *   0x1403c6e4d _Mtx_lock (import)
 *   0x1403c6e74 sub_1403de650
 *   0x1403c6eb0 _Query_perf_frequency (import)
 *   0x1403c6eb8 _Query_perf_counter (import)
 *   0x1403c6fa5 sub_14170c93c
 *   0x1403c6fd5 _Mtx_unlock (import)
 *   0x1403c7019 (indirect)
 *   0x1403c7078 (indirect)
 *   0x1403c709c sub_1403c8790
 *   0x1403c70bc (indirect)
 *   0x1403c711c (indirect)
 *   0x1403c7129 __security_check_cookie
 *   0x1403c715b void std::_Throw_Cpp_error(int) (import)
 *   0x1403c7166 void std::_Throw_Cpp_error(int) (import)
 *   0x1403c7171 sub_1403de380
 * structure: 29 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b79018 g_141b79018 stored
 * interface:
 *   signature: i64@rax sub_1403c6bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c6bd0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6bd0_0) == 12, "");

struct s_1403c6bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1204];
    uint32_t f0x4b4_32;
    uint8_t f0x4b8_8;
    uint8_t _pad_0x4b9[3];
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6bd0_32) == 1220, "");

struct s_1403c6bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1212];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6bd0_33) == 1216, "");

struct s_1403c6bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1209];
    uint8_t f0x4b9_8;
    uint8_t _pad_0x4ba[2];
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[80];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6bd0_34) == 1304, "");

// 0x1403c6bd0 sub_1403c6bd0 (1447 bytes)
// likely: the result (heuristic)
uint64_t sub_1403c6bd0(struct s_1403c6bd0_0 *a1)
{
    uint32_t v1, v6, v8, v10, v13, v16, v18, v23, v25, v29, v33, v46;
    uint64_t v2, v5, v7, v12, v14, v17, v20, v22, v24, v28, v30, v31, v34, v37, v38, v39, v40, v50, v54,
        v55;
    uint8_t v3, v36;
    struct s_1403c6bd0_32 *v4, *v15, *v32;
    void *v9, *v19, *v26, *v27, *v35, *v42;
    bool v11;
    struct s_1403c6bd0_33 *v21;
    struct s_1403c6bd0_34 *v41, *v43;
    int64_t v44, v45, v47, v48, v49, v51, v52, v53;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160;
    uint64_t local_158;
    uint8_t local_150;
    uint64_t local_148;
    uint8_t local_140;
    uint64_t local_138;
    uint8_t local_130[248];

    local_180 = (uint64_t)a1;
    v1 = a1->f0x8_32 % 6;
    local_1a8 = v1;
    *(uint32_u *)local_198 = 0;
    local_1a4 = 0;
    *(uint64_u *)&local_198[8] = 0;
    local_1a0 = 0;
    v2 = v1;
    v3 = 0;
    for (;;) {
    continue_b1:
        local_138 = (uint64_t)&g_141b79018;
        v4 = (struct s_1403c6bd0_32 *)a1->f0x0_64;
        v5 = 0;
        for (;;) {
            v6 = v5 + v2;
            v7 = v6 / 6;
            v8 = v6 % 6;
            v9 = (void *)v4 + (uint64_t)v8 * 200;
            local_148 = (uint64_t)v9;
            v10 = (uint32_t)_Mtx_trylock(v9, v7) /* likely */;
            local_140 = v10 == 0;
            v11 = v10 != 0;
            if (!v11 && *(uint64_u *)(v9 + 184) != 0) {
                v12 = sub_1403d8ef0(v9, &local_138);
                _Mtx_unlock(v9) /* likely */;
                v13 = local_1a8;
                if ((uint8_t)v12 == 0) {
                    v2 = v13;
                    goto continue_b15;
                }
                local_1a4 = local_1a4 + (v8 != v13);
                local_1a0 = local_1a0 + v3;
                v14 = *(uint64_u *)(local_138 + 16);
                if (v14 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                    ((fn_t)v14)(local_130) /* likely */;
                }
                v15 = (struct s_1403c6bd0_32 *)a1->f0x0_64;
                v16 = v15->f0x4b4_32;
                v15->f0x4b4_32 = v16 - 1;
                if (v16 == 1 && v15->f0x4b8_8 != 0) {
                    sub_1403c8790(v15);
                }
                *(uint32_u *)local_198 = *(uint32_u *)local_198 + 1;
                v17 = *(uint64_u *)local_138;
                if (v17 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                    ((fn_t)v17)(local_130) /* likely */;
                }
                v2 = v13;
                v3 = 0;
                goto continue_b1;
            }
            if (!v11) {
                _Mtx_unlock(v9) /* likely */;
            }
        continue_b15:
            if ((uint32_t)v5 != 5) {
                v5 = (uint32_t)v5 + 1;
            } else {
                break;
            }
        }
        v18 = *(uint32_u *)(a1->f0x0_64 + 1216);
        v19 = (void *)local_180;
        v20 = *(uint64_u *)v19 + 1212;
        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
        local_178 = local_178 + 1;
        v21 = *(ptr_u *)v19;
        v22 = 0;
        for (;;) {
            v23 = v22 + v2;
            v24 = v23 / 6;
            v25 = v23 % 6;
            v26 = (void *)v21 + (uint64_t)v25 * 200;
            local_158 = (uint64_t)v26;
            local_150 = 0;
            if ((uint32_t)_Mtx_lock(v26, v24) /* likely */ == 0) {
                v27 = v26 + 76;
                if (*(uint32_u *)v27 != 0x7fffffff) {
                    local_150 = 1;
                    if (*(uint64_u *)(v26 + 184) == 0) {
                        _Mtx_unlock(v26) /* likely */;
                        goto continue_b22;
                    }
                    v28 = sub_1403d8ef0(v26, &local_138);
                    _Mtx_unlock(v26) /* likely */;
                    v29 = local_1a8;
                    if ((uint8_t)v28 == 0) {
                        v2 = v29;
                        goto continue_b22;
                    }
                    local_1a4 = local_1a4 + (v25 != v29);
                    a1 = (struct s_1403c6bd0_0 *)local_180;
                    v30 = a1->f0x0_64 + 1212;
                    *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
                    local_1a0 = local_1a0 + v3;
                    v31 = *(uint64_u *)(local_138 + 16);
                    if (v31 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        ((fn_t)v31)(local_130) /* likely */;
                    }
                    v32 = (struct s_1403c6bd0_32 *)a1->f0x0_64;
                    v33 = v32->f0x4b4_32;
                    v32->f0x4b4_32 = v33 - 1;
                    if (v33 == 1 && v32->f0x4b8_8 != 0) {
                        sub_1403c8790(v32);
                    }
                    *(uint32_u *)local_198 = *(uint32_u *)local_198 + 1;
                    v34 = *(uint64_u *)local_138;
                    if (v34 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        ((fn_t)v34)(local_130) /* likely */;
                    }
                    v2 = v29;
                    v3 = 0;
                    goto continue_b1;
                }
                *(uint32_u *)v27 = 0x7ffffffe;
                std__Throw_Cpp_error(6) /* likely */;
                __trap("bp");
            }
            std__Throw_Cpp_error(5) /* likely */;
            sub_1403de380(1);
            __trap("bp");
        continue_b22:
            if ((uint32_t)v22 != 5) {
                v22 = (uint32_t)v22 + 1;
            } else {
                break;
            }
        }
        v35 = (void *)local_180;
        v36 = *(uint8_t *)(*(uint64_u *)v35 + 1209);
        if (v36 != 0) {
            v37 = *(uint64_u *)v35 + 1212;
            *(uint32_u *)v37 = *(uint32_u *)v37 - 1;
            *(uint32_u *)&local_198[4] = local_1a4;
            v38 = *(uint64_u *)v35 + (uint64_t)local_1a8 * 20;
            *(uint128_u *)(v38 + 1376) = *(uint128_u *)local_198;
            *(uint32_u *)(v38 + 1392) = local_1a0;
            v39 = *(uint64_u *)local_138;
            if (v39 == (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                v40 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            } else {
                v40 = ((fn_t)v39)(local_130) /* likely */;
            }
            return v40;
        }
        v41 = *(ptr_u *)v35;
        v42 = (void *)v41 + 1224;
        local_168 = (uint64_t)v42;
        local_160 = v36;
        if ((uint32_t)_Mtx_lock(v42) /* likely */ != 0) {
            std__Throw_Cpp_error(5) /* likely */;
            sub_1403de380(1);
            __trap("bp");
        }
        if (v41->f0x514_32 == 0x7fffffff) {
            v41->f0x514_32 = 0x7ffffffe;
            std__Throw_Cpp_error(6) /* likely */;
            __trap("bp");
        }
        local_160 = 1;
        v43 = *(ptr_u *)v35;
        sub_1403de650(&local_170);
        v44 = local_170;
        if (v44 < 9223372036852775807) {
            v45 = v44 + 2000000;
        } else {
            v45 = 0x7fffffffffffffff;
        }
        if (v43->f0x4c0_32 != v18) {
            v46 = 1;
        } else {
            do {
                v47 = _Query_perf_frequency() /* likely */;
                v48 = _Query_perf_counter() /* likely */;
                if (v47 != 10000000) {
                    if (v47 != 24000000) {
                        v49 = v48 % v47 * 1000000000 / v47;
                        v50 = v48 / v47 * 1000000000;
                    } else {
                        v49 = v48 % 24000000 * 1000000000 / 24000000;
                        v50 = v48 / 24000000 * 1000000000;
                    }
                    v51 = v49 + v50;
                } else {
                    v51 = v48 * 100;
                }
                if (v51 >= v45) {
                    v46 = v43->f0x4c0_32 != v18;
                    goto L_b44;
                }
                v52 = v45 - v51;
                if (v52 < 86400000000001) {
                    v53 = v52 / 1000000;
                    if (v53 * 1000000 < v52) {
                        v53 = (uint32_t)v53 + 1;
                    }
                } else {
                    v53 = 0x5265c00;
                }
            } while ((uint32_t)sub_14170c93c((void *)v43 + 1304, v42, (uint32_t)v53) != 0 || v43->f0x4c0_32 == v18);
            v46 = 1;
        }
    L_b44:
        if ((uint64_t)v41 == 0xfffffffffffffb38) {
            sub_1403de380(1);
            __trap("bp");
        }
        _Mtx_unlock(v42) /* likely */;
        local_160 = 0;
        a1 = (struct s_1403c6bd0_0 *)local_180;
        v54 = a1->f0x0_64 + 1212;
        *(uint32_u *)v54 = *(uint32_u *)v54 - 1;
        *(uint32_u *)&local_198[8] = *(uint32_u *)&local_198[8] + v46;
        *(uint32_u *)&local_198[12] = *(uint32_u *)&local_198[12] + (v46 ^ 1);
        v3 = (uint8_t)v46 ^ 1;
        v55 = *(uint64_u *)local_138;
        if (v55 == (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
            v2 = local_1a8;
        } else {
            ((fn_t)v55)(local_130) /* likely */;
            v2 = local_1a8;
        }
    }
}
