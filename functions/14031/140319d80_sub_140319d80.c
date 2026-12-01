/* sub_140319d80 @ 0x140319d80
 * 3282 bytes, 144 blocks, 814 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140319df8 sub_140ddc960
 *   0x140319e15 (indirect)
 *   0x140319e56 sub_14031e370
 *   0x140319e6d sub_140ddc960
 *   0x140319e7f (indirect)
 *   0x140319ec7 sub_140ddc960
 *   0x140319ede (indirect)
 *   0x140319f0c TryEnterCriticalSection (import)
 *   0x140319f19 EnterCriticalSection (import)
 *   0x140319f3d (indirect)
 *   0x140319f44 LeaveCriticalSection (import)
 *   0x140319f70 sub_140ddc960
 *   0x140319f8b (indirect)
 *   0x140319fa8 memcpy (import)
 *   0x140319fbd sub_140393430
 *   0x140319fde sub_1403a6150
 *   0x140319ffd sub_140ddc960
 *   0x14031a00f (indirect)
 *   0x14031a031 sub_140ddc960
 *   0x14031a043 (indirect)
 *   0x14031a05e sub_1402ed780
 *   0x14031a072 sub_1402dc7b0
 *   0x14031a0bd TryEnterCriticalSection (import)
 *   0x14031a0ca EnterCriticalSection (import)
 *   0x14031a0f5 (indirect)
 *   0x14031a0fc LeaveCriticalSection (import)
 *   0x14031a152 sub_140396550
 *   0x14031a162 sub_1403e41e0
 *   0x14031a16c sub_1403e41e0
 *   0x14031a1a9 sub_140ddc960
 *   0x14031a1d2 (indirect)
 *   0x14031a208 memcpy (import)
 *   0x14031a23a TryEnterCriticalSection (import)
 *   0x14031a247 EnterCriticalSection (import)
 *   0x14031a27b (indirect)
 *   0x14031a282 LeaveCriticalSection (import)
 *   0x14031a441 sub_140396550
 *   0x14031a456 sub_1403e41e0
 *   0x14031a49f sub_140396550
 *   0x14031a4b4 sub_1403e41e0
 *   0x14031a4f9 sub_140396550
 *   0x14031a50c sub_1403e41e0
 *   0x14031a525 (indirect)
 *   0x14031a541 (indirect)
 *   0x14031a57b memcpy (import)
 *   0x14031a5a2 TryEnterCriticalSection (import)
 *   0x14031a5af EnterCriticalSection (import)
 *   0x14031a5d7 (indirect)
 *   0x14031a5de LeaveCriticalSection (import)
 *   0x14031a6da (indirect)
 *   0x14031a6fc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14031a746 sub_1403a5090
 *   0x14031a74b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14031a7be memcpy (import)
 *   0x14031a809 (indirect)
 *   0x14031a81e (indirect)
 *   0x14031a83a (indirect)
 *   0x14031a85d TryEnterCriticalSection (import)
 *   0x14031a86a EnterCriticalSection (import)
 *   0x14031a890 (indirect)
 *   0x14031a897 LeaveCriticalSection (import)
 *   0x14031a8ca (indirect)
 *   0x14031a8d8 sub_140318360
 *   0x14031a8f3 (indirect)
 *   0x14031a909 sub_140318360
 *   0x14031a926 (indirect)
 *   0x14031a93d (indirect)
 *   0x14031a950 (indirect)
 *   0x14031a95a Sleep (import)
 *   0x14031a96d (indirect)
 *   0x14031a995 (indirect)
 *   0x14031a9c4 sub_140ddc960
 *   0x14031a9d8 (indirect)
 *   0x14031a9e7 (indirect)
 *   0x14031a9f6 (indirect)
 *   0x14031aa0b sub_140ddc960
 *   0x14031aa1d (indirect)
 *   0x14031aa28 __security_check_cookie
 * structure: 69 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b53600 u"Detected data corruption [header] trying to read %i bytes at..."
 *   0x141b536f0 u"Detected data corruption [incorrect uncompressed size] calcu..."
 *   0x141b53820 u"Detected data corruption [undershoot] trying to read %i byte..."
 *   0x141b53910 u"Detected data corruption [incorrect uncompressed size] calcu..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141b56610 g_141b56610 stored
 *   0x1422b1aa0 g_1422b1aa0 read|arg 8
 *   0x1422b1aa8 g_1422b1aa8 read|write 8,16
 *   0x1422b1ab0 g_1422b1ab0 read 4
 *   0x1422b1ab8 g_1422b1ab8 read|write 8,16
 *   0x1422b1ac0 g_1422b1ac0 read 4
 *   0x1422b1ac4 g_1422b1ac4 read 4
 *   0x1422b1ac8 g_1422b1ac8 read|write 4,16
 *   0x1422b1ad0 g_1422b1ad0 read 8
 *   0x1422b1ad8 g_1422b1ad8 read|write 4,8
 *   0x1422b1ae0 g_1422b1ae0 read|write 4
 *   0x1422b1ae8 g_1422b1ae8 read|write 8
 *   0x1422b1af0 g_1422b1af0 read|write 8
 *   0x1422b1af8 g_1422b1af8 write 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   (7 more)
 * interface:
 *   signature: void sub_140319d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140319d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_1) == 85, "");

struct s_140319d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_0) == 176, "");

struct s_140319d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_32) == 44, "");

struct s_140319d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_33) == 12, "");

struct s_140319d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_34) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140319d80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[136];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_35) == 176, "");

struct s_140319d80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_36) == 176, "");

struct s_140319d80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_37) == 128, "");

struct s_140319d80_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_38) == 12, "");

struct s_140319d80_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_39) == 8, "");

struct s_140319d80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_40) == 88, "");

struct s_140319d80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_41) == 88, "");

struct s_140319d80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140319d80_42) == 88, "");

// 0x140319d80 sub_140319d80 (3282 bytes)
// likely: that there is no result (heuristic)
void sub_140319d80(struct s_140319d80_0 *a1, struct s_140319d80_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7, *v16, *v20, *v22, *v34, *v51, *v65, *v68, *v69, *v86, *v88, *v92, *v93,
        *v94, *v95, *v97, *v101, *v103, *v110, *v111, *v112, *v113, *v114, *v116;
    struct s_140319d80_32 *v2;
    uint32_t v5, v9, v27, v35, v47, v48, v50, v61, v70, v75, v99;
    uint128_t v8, v24, v39, v52, v53, v55, v56, v81, v106;
    uint64_t v10, v11, v12, v15, v18, v19, v21, v23, v25, v26, v29, v36, v37, v38, v40, v41, v59, v60,
        v62, v64, v66, v71, v72, v73, v74, v76, v77, v78, v80, v82, v83, v87, v89, v90, v91, v96, v100,
        v102, v105, v107, v108, v115;
    int32_t v13, v14, v30, v31, v32, v33, v43, v44, v45, v49, v79, v85, v98, v104, v109;
    struct s_140319d80_33 *v17;
    bool v28;
    struct s_140319d80_35 *v42;
    struct s_140319d80_38 *v46;
    int64_t v54, v57, v58, v63, v67;
    struct s_140319d80_39 *v84;
    uint32_t local_198;
    uint8_t local_188[16];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint128_t local_c8;
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_130 = (uint64_t)a3;
    local_178 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423db754 == 1) {
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)&local_188[8] = 22;
        *(uint32_u *)&local_188[12] = 22;
        v1 = *(ptr_u *)&g_1423b8e90;
        if (v1 == NULL) {
            sub_140ddc960();
            v1 = *(ptr_u *)&g_1423b8e90;
        }
        v2 = (struct s_140319d80_32 *)VCALL(v1, 3)(v1, 0, 44, 8) /* likely */;
        *(ptr_u *)local_188 = v2;
        *(uint64_u *)v2 = 0x66006c00750046;
        *(uint64_u *)((void *)v2 + 8) = 0x43006c006c0069;
        *(uint64_u *)((void *)v2 + 16) = 0x720070006d006f;
        *(uint64_u *)((void *)v2 + 24) = 0x65007300730065;
        v2->f0x20_64 = 0x61006500520064;
        v2->f0x28_32 = 100;
        sub_14031e370(a1, local_188, a2);
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1423b8e90;
            if (v3 == NULL) {
                sub_140ddc960();
                v3 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v3, 4)(v3, v2) /* likely */;
        }
    }
    local_128 = a2->f0x30_64;
    local_154 = 1;
    local_150 = 0;
    local_120 = 0;
    local_160 = 0;
    local_198 = 0;
    if ((a2->f0x54_8 & 4) == 0) {
        v4 = NULL;
    } else {
        v5 = a2->f0x28_32;
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        v7 = (void *)VCALL(v6, 2)(v6, v5, 8) /* likely */;
        local_120 = (uint64_t)v7;
        local_160 = (uint64_t)v7;
        v8 = *(uint128_u *)a3;
        v9 = a2->f0x28_32;
        v10 = a2->f0x20_64;
        v11 = a1->f0xa8_64;
        local_140 = v11;
        v12 = v11 + 8;
        if ((uint32_t)TryEnterCriticalSection(v12) /* likely */ == 0) {
            EnterCriticalSection(v12) /* likely */;
        }
        *(uint128_u *)local_188 = v8;
        VCALL(a1, 15)(a1, local_188, v10, v9, v7) /* likely */;
        LeaveCriticalSection(v12) /* likely */;
        v13 = a2->f0x18_32;
        *(uint64_u *)local_188 = 0;
        *(uint32_u *)&local_188[8] = v13;
        *(uint32_u *)&local_188[12] = v13;
        if (v13 < 1) {
            v14 = v13;
            v15 = 0;
        } else {
            v16 = *(ptr_u *)&g_1423b8e90;
            if (v16 == NULL) {
                sub_140ddc960();
                v16 = *(ptr_u *)&g_1423b8e90;
            }
            v15 = VCALL(v16, 3)(v16, 0, (uint32_t)(v13 << 1), 8) /* likely */;
            *(uint64_u *)local_188 = v15;
            v14 = *(uint32_u *)&local_188[8];
        }
        if (v14 != 0) {
            memcpy(v15, a2->f0x10_64, (int64_t)v14 << 1) /* likely */;
        }
        v17 = (struct s_140319d80_33 *)sub_140393430(local_188, &local_140, 1);
        if (v17->f0x8_32 == 0) {
            v18 = (uint64_t)&g_141a682c0;
        } else {
            v18 = v17->f0x0_64;
        }
        sub_1403a6150(&local_118, v18, 1);
        local_138 = 0;
        v19 = local_140;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1423b8e90;
            if (v20 == NULL) {
                sub_140ddc960();
                v20 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v20, 4)(v20, v19) /* likely */;
            local_140 = 0;
        }
        *(uint64_u *)&local_188[8] = 0;
        v21 = *(uint64_u *)local_188;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1423b8e90;
            if (v22 == NULL) {
                sub_140ddc960();
                v22 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v22, 4)(v22, v21) /* likely */;
            *(uint64_u *)local_188 = 0;
        }
        sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), local_118, &local_88);
        sub_1402dc7b0(v7, a2->f0x28_32, &local_88, (void *)a2 + 88);
        local_88 = 0;
        local_78 = 0;
        v4 = (void *)local_160;
        a3 = (void *)local_130;
    }
    v23 = a2->f0x20_64;
    if (v4 == NULL) {
        v24 = *(uint128_u *)a3;
        v25 = a1->f0xa8_64;
        local_140 = v25;
        v26 = v25 + 8;
        if ((uint32_t)TryEnterCriticalSection(v26) /* likely */ == 0) {
            EnterCriticalSection(v26) /* likely */;
        }
        *(uint128_u *)local_188 = v24;
        VCALL(a1, 15)(a1, local_188, v23, 8, local_148) /* likely */;
        LeaveCriticalSection(v26) /* likely */;
        v23 = a2->f0x20_64;
        v4 = (void *)local_160;
    } else {
        *(uint64_u *)local_148 = *(uint64_u *)v4;
        local_198 = 8;
    }
    v27 = *(uint32_u *)local_148;
    v28 = v27 == 0x9e2a83c1;
    if (!v28) {
        if (v27 == 0xc1832a9e) {
            *(uint32_u *)&local_148[4] = bswap32(*(uint32_u *)&local_148[4]);
        } else {
            if (a2->f0x18_32 == 0) {
                v29 = (uint64_t)&g_141a682c0;
            } else {
                v29 = a2->f0x10_64;
            }
            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [header] trying to read %i bytes at offset %i from '%s'. Please delete file and recook.", a2->f0x2c_32, v23, v29) /* likely */;
            if (a2->f0x18_32 == 0) {
                sub_1403e41e0(&g_141a682c0) /* likely */;
            } else {
                sub_1403e41e0(a2->f0x10_64) /* likely */;
            }
        }
    }
    v30 = *(uint32_u *)&local_148[4];
    v31 = v30 == -1641380927 ? 131072 : v30;
    v32 = (int32_t)(a2->f0x2c_32 - 1 + v31) / v31;
    local_158 = v32;
    v33 = v32 + 1;
    v34 = *(ptr_u *)&g_1423b8e90;
    if (v34 == NULL) {
        sub_140ddc960();
        v34 = *(ptr_u *)&g_1423b8e90;
    }
    v35 = v33 << 3;
    *(uint32_u *)local_170 = v35;
    v36 = VCALL(v34, 2)(v34, v35, 8) /* likely */;
    local_168 = v36;
    v37 = a2->f0x20_64;
    v38 = v37 + 8;
    if (v4 == NULL) {
        v39 = *(uint128_u *)local_130;
        v40 = *(uint64_u *)(local_178 + 168);
        local_140 = v40;
        v41 = v40 + 8;
        if ((uint32_t)TryEnterCriticalSection(v41) /* likely */ == 0) {
            EnterCriticalSection(v41) /* likely */;
        }
        *(uint128_u *)local_188 = v39;
        v42 = (struct s_140319d80_35 *)local_178;
        ((fn_t)*(uint64_u *)(*(uint64_u *)local_178 + 120))(v42, local_188, v38, *(uint32_u *)local_170, local_168) /* likely */;
        LeaveCriticalSection(v41) /* likely */;
    } else {
        v43 = v37 == -9 ? local_198 : (uint32_t)v38 - (uint32_t)v37;
        v44 = *(uint32_u *)local_170;
        memcpy(v36, v43 + local_160, (int64_t)v44) /* likely */;
        local_198 = v43 + v44;
        v42 = (struct s_140319d80_35 *)local_178;
    }
    if (v28) {
        if (v33 < 2) {
            v45 = 1;
            v46 = (struct s_140319d80_38 *)local_168;
            v47 = 0;
        } else {
            v48 = local_158;
            if (v48 < 8) {
                v45 = 1;
                v46 = (struct s_140319d80_38 *)local_168;
                v47 = 0;
            } else {
                v49 = v48 & 0x80000007;
                if (v49 > -1) {
                    v50 = v49;
                } else {
                    v50 = ((uint32_t)(v49 - 1) | 0xfffffff8) + 1;
                }
                v46 = (struct s_140319d80_38 *)local_168;
                v51 = (void *)v46 + 28;
                v52 = 0;
                v53 = 0;
                v45 = 1;
                v54 = 1;
                do {
                    v52 = v_add32x4(v52, ((uint128_t)(((uint64_t)*(uint32_u *)(v51 + 8) << 32) | *(uint32_u *)v51) << 64) | (((uint64_t)*(uint32_u *)(v51 - 8) << 32) | *(uint32_u *)(v51 - 16)));
                    v53 = v_add32x4(v53, ((uint128_t)(((uint64_t)*(uint32_u *)(v51 + 40) << 32) | *(uint32_u *)(v51 + 32)) << 64) | (((uint64_t)*(uint32_u *)(v51 + 24) << 32) | *(uint32_u *)(v51 + 16)));
                    v45 = v45 + 8;
                    v54 = v54 + 8;
                    v51 = v51 + 64;
                } while (v54 < (int32_t)(v33 - v50));
                v55 = v_add32x4(v53, v52);
                v56 = v_add32x4(v55, v_shuffle8x16(v55, v55, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
                v47 = v_add32x4(v56, v_shuffle8x16(v56, v56, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
            }
        }
        v57 = v45;
        if (v45 < v33) {
            v58 = v33 - v57;
            if (v58 < 2) {
                v59 = 0;
                v60 = 0;
                v61 = v47 + *(uint32_u *)((void *)v46 + (v57 << 3) + 4);
                v47 = v61 + (uint32_t)(v59 + v60);
            } else {
                v62 = ((uint64_t)(v58 - 2) >> 1) + 1;
                v63 = v57 + (v62 << 1);
                v64 = 0;
                v65 = (void *)v46 + ((v57 << 3) + 12);
                v66 = 0;
                do {
                    v64 = (uint32_t)v64 + *(uint32_u *)(v65 - 8);
                    v66 = (uint32_t)v66 + *(uint32_u *)v65;
                    v65 = v65 + 16;
                    v62 = v62 - 1;
                } while (v62 != 0);
                if (v63 < v33) {
                    v47 = v47 + *(uint32_u *)((void *)v46 + (v63 << 3) + 4);
                }
                v47 = v47 + (uint32_t)(v66 + v64);
            }
        }
    } else {
        v46 = (struct s_140319d80_38 *)local_168;
        if (v33 < 1) {
            v47 = 0;
        } else {
            v67 = 0;
            v47 = 0;
            do {
                v68 = (void *)v46 + (v67 << 3);
                *(uint32_u *)v68 = bswap32(*(uint32_u *)v68);
                v69 = v68 + 4;
                v70 = bswap32(*(uint32_u *)v69);
                *(uint32_u *)v69 = v70;
                v47 = v67 == 0 ? v47 : v70 + v47;
                v67 = v67 + 1;
            } while (v67 < v33);
        }
    }
    if (v46->f0x4_32 != v47) {
        if (a2->f0x18_32 == 0) {
            v71 = (uint64_t)&g_141a682c0;
        } else {
            v71 = a2->f0x10_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [incorrect uncompressed size] calculated %i bytes, requested %i bytes at offset %i from '%s'. Please delete file and recook.", v47, a2->f0x2c_32, a2->f0x20_64, v71) /* likely */;
        if (a2->f0x18_32 == 0) {
            v72 = (uint64_t)&g_141a682c0;
        } else {
            v72 = a2->f0x10_64;
        }
        sub_1403e41e0(v72) /* likely */;
    }
    if ((int32_t)(*(uint32_u *)local_170 + 8 + v46->f0x0_32) > (int32_t)a2->f0x28_32) {
        if (a2->f0x18_32 == 0) {
            v73 = (uint64_t)&g_141a682c0;
        } else {
            v73 = a2->f0x10_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [undershoot] trying to read %i bytes at offset %i from '%s'. Please delete file and recook.", a2->f0x2c_32, a2->f0x20_64, v73) /* likely */;
        if (a2->f0x18_32 == 0) {
            v74 = (uint64_t)&g_141a682c0;
        } else {
            v74 = a2->f0x10_64;
        }
        sub_1403e41e0(v74) /* likely */;
    }
    v75 = a2->f0x2c_32;
    if (v75 != v47) {
        if (a2->f0x18_32 == 0) {
            v76 = (uint64_t)&g_141a682c0;
        } else {
            v76 = a2->f0x10_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Detected data corruption [incorrect uncompressed size] calculated %i bytes, requested %i bytes at offset %i from '%s'. Please delete file and recook.", v47, v75, a2->f0x20_64, v76) /* likely */;
        if (a2->f0x18_32 == 0) {
            v77 = (uint64_t)&g_141a682c0;
        } else {
            v77 = a2->f0x10_64;
        }
        sub_1403e41e0(v77) /* likely */;
    }
    if (v42->f0x10_64 == 0) {
        v42->f0x10_64 = VCALL(v42, 13)(v42, 0x40000) /* likely */;
    }
    if (v42->f0x18_64 == 0) {
        v42->f0x18_64 = VCALL(v42, 13)(v42, 0x40000) /* likely */;
    }
    local_b0 = 0;
    v78 = v42->f0x10_64;
    local_178 = (uint64_t)&v46->f0x8_32;
    v79 = v46->f0x8_32;
    v80 = local_160;
    if (v80 == 0) {
        v81 = *(uint128_u *)local_130;
        v82 = v42->f0xa8_64;
        local_140 = v82;
        v83 = v82 + 8;
        if ((uint32_t)TryEnterCriticalSection(v83) /* likely */ == 0) {
            EnterCriticalSection(v83) /* likely */;
        }
        *(uint128_u *)local_188 = v81;
        VCALL(v42, 15)(v42, local_188, 0xffffffffffffffff, (uint32_t)v79, v78) /* likely */;
        LeaveCriticalSection(v83) /* likely */;
        v84 = (struct s_140319d80_39 *)local_178;
    } else {
        v85 = local_198;
        memcpy(v78, v80 + v85, (int64_t)v79) /* likely */;
        local_198 = v85 + v79;
        v84 = (void *)v46 + 8;
    }
    local_140 = (uint64_t)&v42->f0x10_64;
    v86 = (void *)local_168;
    v87 = 0;
    v88 = (void *)v42 + 16;
    v89 = 0;
    v90 = 1;
    do {
        local_110 = (uint64_t)&g_141b56610;
        *(uint64_u *)local_108 = local_128;
        *(uint32_u *)&local_108[8] = v84->f0x4_32;
        *(uint64_u *)local_f8 = *(uint64_u *)v88;
        *(uint32_u *)&local_f8[8] = v84->f0x0_32;
        *(uint32_u *)&local_f8[12] = a2->f0x38_32;
        *(uint32_u *)local_e8 = v89;
        *(uint64_u *)&local_e8[8] = *(uint64_u *)(local_d8 + (v87 << 3) + 40);
        *(uint32_u *)local_d8 = v89;
        local_d0 = v89;
        local_b8 = 0;
        local_c8 = 0;
        *(uint128_u *)&g_1422b1aa8 = *(uint128_u *)local_108;
        *(uint128_u *)&g_1422b1ab8 = *(uint128_u *)local_f8;
        *(uint128_u *)&g_1422b1ac8 = *(uint128_u *)local_e8;
        *(uint64_u *)&g_1422b1ad8 = *(uint64_u *)local_d8;
        *(uint32_u *)&g_1422b1ae0 = local_d0;
        *(uint64_u *)&g_1422b1ae8 = v89;
        *(uint32_u *)&g_1422b1ae0 = *(uint32_u *)&g_1422b1ae0 + 1;
        v91 = *(uint64_u *)&g_1424f2860;
        if (v91 != *(uint64_u *)&g_1424f2868 || *(uint32_u *)&g_1424f2874 == 0) {
            *(uint64_u *)&g_1422b1af0 = v91;
            if (v91 != 0) {
                v92 = *(ptr_u *)&g_1422b1ae8;
                if (v92 != NULL) {
                    VCALL(v92, 3)(v92) /* likely */;
                } else {
                    v93 = *(ptr_u *)&g_1424f2850;
                    v94 = (void *)VCALL(v93, 1)(v93, 1, 0) /* likely */;
                    *(ptr_u *)&g_1422b1ae8 = v94;
                    if (v94 != NULL) {
                        VCALL(v94, 3)(v94) /* likely */;
                    }
                }
                *(uint64_u *)&g_1422b1af8 = 0;
                v95 = *(ptr_u *)&g_1422b1af0;
                VCALL(v95, 3)(v95, &g_1422b1aa0) /* likely */;
                goto L_b110;
            }
        } else {
            *(uint64_u *)&g_1422b1af0 = v89;
        }
        v96 = *(uint64_u *)&g_1422b1ae8;
        if (v96 != 0) {
            v97 = *(ptr_u *)&g_1424f2850;
            VCALL(v97, 2)(v97, v96) /* likely */;
            *(uint64_u *)&g_1422b1ae8 = 0;
        }
        *(uint32_u *)local_170 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1403a5090((uint8_t)*(uint32_u *)&g_1422b1ac4, *(uint64_u *)&g_1422b1aa8, *(uint32_u *)&g_1422b1ab0, *(uint64_u *)&g_1422b1ab8, *(uint32_u *)&g_1422b1ac0, *(uint32_u *)&g_1422b1ac8, *(uint64_u *)&g_1422b1ad0, *(uint32_u *)&g_1422b1ad8);
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint32_u *)&g_1422b1ae0 = *(uint32_u *)&g_1422b1ae0 - 1;
    L_b110:
        local_128 = local_128 + (int32_t)v84->f0x4_32;
        v98 = local_154;
        if (v98 >= (int32_t)local_158) {
            local_150 = 1;
            v99 = 1;
        } else {
            local_154 = v98 + 1;
            *(uint64_u *)local_170 = v90 + 1;
            v100 = 1 - v87;
            v101 = (void *)v42 + ((3 - v87) << 3);
            local_140 = (uint64_t)v101;
            v102 = *(uint64_u *)v101;
            v103 = v86 + (*(uint64_u *)local_170 << 3);
            local_178 = (uint64_t)v103;
            v104 = *(uint32_u *)v103;
            v105 = local_160;
            if (v105 == 0) {
                v106 = *(uint128_u *)local_130;
                v107 = v42->f0xa8_64;
                *(uint64_u *)local_188 = v107;
                v108 = v107 + 8;
                if ((uint32_t)TryEnterCriticalSection(v108) /* likely */ == 0) {
                    EnterCriticalSection(v108) /* likely */;
                }
                local_98 = v106;
                VCALL(v42, 15)(v42, &local_98, 0xffffffffffffffff, (uint32_t)v104, v102) /* likely */;
                LeaveCriticalSection(v108) /* likely */;
                v84 = (struct s_140319d80_39 *)local_178;
                v99 = local_150;
                v87 = v100;
                v90 = *(uint64_u *)local_170;
            } else {
                v109 = local_198;
                memcpy(v102, v105 + v109, (int64_t)v104) /* likely */;
                local_198 = v109 + v104;
                v84 = (struct s_140319d80_39 *)local_178;
                v99 = local_150;
                v87 = v100;
                v90 = *(uint64_u *)local_170;
            }
        }
        v110 = *(ptr_u *)&g_1422b1af0;
        if (v110 == NULL) {
            if (*(uint32_u *)&g_1422b1ae0 != 0) {
                sub_140318360(&g_1422b1aa0);
            }
        } else if ((uint32_t)VCALL(v110, 4)(v110, &g_1422b1aa0) /* likely */ != 0) {
            sub_140318360(&g_1422b1aa0);
            v111 = *(ptr_u *)&g_1422b1ae8;
            if (v111 == NULL) {
                *(uint64_u *)&g_1422b1af0 = 0;
                goto L_b134;
            }
            VCALL(v111, 2)(v111) /* likely */;
            *(uint64_u *)&g_1422b1af0 = 0;
            goto L_b134;
        }
        if (*(uint64_u *)&g_1422b1af0 != 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1422b1aa0 + 80))(&g_1422b1aa0) /* likely */;
            v112 = *(ptr_u *)&g_1422b1ae8;
            if (v112 == NULL) {
                if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1422b1aa0 + 80))(&g_1422b1aa0) /* likely */ != 0) {
                    *(uint64_u *)&g_1422b1af0 = 0;
                } else {
                    do {
                        Sleep(0.0) /* likely */;
                    } while ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1422b1aa0 + 80))(&g_1422b1aa0) /* likely */ == 0);
                    *(uint64_u *)&g_1422b1af0 = 0;
                }
            } else {
                VCALL(v112, 5)(v112, 0xffffffff) /* likely */;
                *(uint64_u *)&g_1422b1af0 = 0;
            }
        }
    L_b134:
        v89 = *(uint64_u *)&g_1422b1ae8;
        if (v89 != 0) {
            v113 = *(ptr_u *)&g_1424f2850;
            VCALL(v113, 2)(v113, v89) /* likely */;
            *(uint64_u *)&g_1422b1ae8 = 0;
            v89 = 0;
        }
        v88 = (void *)local_140;
    } while (v99 == 0);
    v114 = *(ptr_u *)&g_1423b8e90;
    v115 = local_120;
    if (v114 == NULL) {
        sub_140ddc960();
        v114 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v114, 4)(v114, local_168) /* likely */;
    VCALL(v42, 14)(v42, v42->f0x10_64) /* likely */;
    VCALL(v42, 14)(v42, v42->f0x18_64) /* likely */;
    if (v115 != 0) {
        v116 = *(ptr_u *)&g_1423b8e90;
        if (v116 == NULL) {
            sub_140ddc960();
            v116 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v116, 4)(v116, v115) /* likely */;
    }
    return;
}
