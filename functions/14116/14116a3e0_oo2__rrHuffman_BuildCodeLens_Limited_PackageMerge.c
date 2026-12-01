/* oo2::rrHuffman_BuildCodeLens_Limited_PackageMerge @ 0x14116a3e0
 * name: oo2::rrHuffman_BuildCodeLens_Limited_PackageMerge (string, likely); C name oo2__rrHuffman_BuildCodeLens_Limited_PackageMerge
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\rrhuffman.cpp:585, v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * name from strings (likely, unique-among): "oo2::rrHuffman_BuildCodeLens_Limited_PackageMerge" in v:\devel\projects\oodle2\core\rrhuffman.cpp:585
 * also contains code of (likely, inlined): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 1138 bytes, 57 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116a486 sub_14116ac80
 *   0x14116a4c0 sub_141123040
 *   0x14116a505 sub_1411236e0
 *   0x14116a520 (indirect)
 *   0x14116a536 sub_141124330
 *   0x14116a560 sub_141123040
 *   0x14116a580 memset (import)
 *   0x14116a70e memset (import)
 *   0x14116a777 sub_14116abc0
 *   0x14116a820 (indirect)
 *   0x14116a832 __security_check_cookie
 * structure: 33 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f4a2f8 "v:\\devel\\projects\\oodle2\\core\\rrhuffman.cpp"
 *   0x141f4a328 "Impossible short code limit requested!\n"
 *   0x141f4a350 "oo2::rrHuffman_BuildCodeLens_Limited_PackageMerge"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void oo2__rrHuffman_BuildCodeLens_Limited_PackageMerge(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141169900_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116a3e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a3e0_3) == 40, "");

struct s_14116a3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[20];
    uint64_t f0x2a0_64; /* pointer */
    uint64_t f0x2a8_64; /* struct s_14116a3e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a3e0_0) == 688, "");

struct s_14116a3e0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a3e0_32) == 4, "");

struct s_14116a3e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a3e0_33) == 16, "");

// 0x14116a3e0 oo2__rrHuffman_BuildCodeLens_Limited_PackageMerge (1138 bytes)
// likely: that there is no result (heuristic)
void oo2__rrHuffman_BuildCodeLens_Limited_PackageMerge(struct s_14116a3e0_0 *a1, void *a2, int32_t a3, struct s_14116a3e0_3 *a4)
{
    int64_t v1, v16, v18, v24, v33, v36;
    struct s_14116a3e0_32 *v2, *v5;
    uint64_t v3, v12, v13, v15, v22, v23, v26, v27, v29, v38, v39, v40, v45;
    int32_t v4, v7, v9, v10, v20, v31, v32;
    void *v6, *v17, *v21, *v35, *v42, *v43, *v44;
    uint32_t v8, v11, v19, v28, v34;
    bool v14;
    uint16_t v25, v30, v37;
    struct s_14116a3e0_33 *v41;
    uint8_t local_228[36];
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1c8;
    uint128_t local_1c4;
    uint128_t local_1b4;
    uint128_t local_1a4;
    uint128_t local_194;
    uint128_t local_184;
    uint128_t local_174;
    uint128_t local_164;
    uint64_t local_154;
    uint32_t local_14c;
    uint64_t local_148;
    uint8_t local_140[248];

    local_1d8 = 0xfffffffffffffffe;
    local_1f0 = (uint64_t)a4;
    v1 = a3;
    local_1e8 = (uint64_t)a1;
    v2 = (struct s_14116a3e0_32 *)a1->f0x2a8_64;
    local_1f8 = (uint64_t)v2;
    if ((int32_t)a1->f0x284_32 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = v2;
        v3 = 0;
        do {
            v6 = a2 + ((int64_t)v4 << 2);
            if (*(uint32_u *)v6 != 0) {
                v5->f0x0_16 = v4;
                v5->f0x2_16 = *(uint16_u *)v6;
                v5 = (void *)v5 + 4;
                v3 = (uint32_t)v3 + 1;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < (int32_t)a1->f0x284_32);
    }
    a1->f0x288_32 = v3;
    sub_14116ac80(v2, (uint32_t)v3, a4);
    v8 = a1->f0x288_32;
    if (v8 > 1) {
        v9 = (uint32_t)(v8 == 1 ? __clobbered_rcx : (uint64_t)(31 - clz32(v8 - 1))) + 1;
    } else {
        v9 = 0;
    }
    if (v9 > a3) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    *(uint16_u *)((void *)v2 + ((int64_t)(int32_t)v3 << 2) + 2) = 0xffff;
    v10 = (v3 << 1) - 2;
    v11 = a3 - 1;
    local_204 = v11;
    v12 = (int64_t)(int32_t)(v11 * v10) << 2;
    local_1e0 = v12;
    if (a4 == NULL) {
        v13 = ((fn_t)*(uint64_u *)&g_142398520)(v12, 16) /* likely */;
        local_200 = v13;
        if (v13 == 0) {
            sub_141124330(v12);
        }
    } else {
        v13 = sub_1411236e0(a4, v12, 0);
        local_200 = v13;
    }
    if (v13 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    memset(local_140, 0, 248) /* likely */;
    local_148 = (uint64_t)v2;
    v14 = a3 < 2;
    if (!v14) {
        v15 = v13;
        v16 = 1;
        do {
            *(uint64_u *)(local_228 + (v16 << 3) + 224) = v15;
            v16 = v16 + 1;
            v15 = v15 + ((int64_t)v10 << 2);
        } while (v16 < v1);
    }
    local_1c4 = 0;
    local_1b4 = 0;
    local_1a4 = 0;
    local_194 = 0;
    local_184 = 0;
    local_174 = 0;
    local_164 = 0;
    local_154 = 0;
    local_14c = 0;
    local_1c8 = v3;
    if (!v14) {
        v17 = (void *)local_1f8;
        v18 = 1;
        do {
            if (v10 < 1) {
                v19 = 0;
                goto continue_b31;
            }
            v20 = *(uint32_u *)(local_228 + (v18 << 2) + 92);
            v21 = v17;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v19 = 0;
            do {
                v25 = *(uint16_u *)(v21 + 2);
                if ((int32_t)(v22 + 1) < v20) {
                    v26 = (uint64_t)local_228 + (v18 << 3);
                    v27 = *(uint64_u *)(v26 + 216) + v23;
                    v28 = *(uint16_u *)(v27 + 2) + (uint32_t)*(uint16_u *)(v27 + 6);
                    if (v28 <= v25) {
                        v29 = *(uint64_u *)(v26 + 224) + (v24 << 2);
                        *(uint16_u *)(v29 + 2) = v28;
                        v30 = (uint32_t)v22 | 0x8000;
                        v22 = (uint32_t)v22 + 2;
                        v23 = v23 + 8;
                        goto continue_b30;
                    }
                }
                if (v25 == 0xffff) break;
                v29 = *(uint64_u *)(local_228 + (v18 << 3) + 224) + (v24 << 2);
                *(uint16_u *)(v29 + 2) = v25;
                v30 = *(uint16_u *)v21;
                v21 = v21 + 4;
            continue_b30:
                *(uint16_u *)v29 = v30;
                v19 = v19 + 1;
                v24 = v24 + 1;
            } while (v24 < v10);
        continue_b31:
            *(uint32_u *)(local_228 + (v18 << 2) + 96) = v19;
            v18 = v18 + 1;
        } while (v18 < v1);
        a1 = (struct s_14116a3e0_0 *)local_1e8;
        v13 = local_200;
        a4 = (struct s_14116a3e0_3 *)local_1f0;
    }
    memset(a1->f0x2a0_64, 0, (int64_t)(int32_t)a1->f0x284_32) /* likely */;
    v31 = local_204;
    v32 = *(uint32_u *)(local_228 + ((int64_t)v31 << 2) + 96);
    if (v31 >= 0) {
        v33 = v31;
        do {
            if (v32 < 1) {
                v34 = 0;
                goto continue_b41;
            }
            v35 = *(ptr_u *)(local_228 + (v33 << 3) + 224);
            v36 = 0;
            v34 = 0;
            do {
                v37 = *(uint16_u *)(v35 + (v36 << 2));
                if (v37 > 0x7fff) {
                    v34 = (uint64_t)v37 - 0x7ffe;
                } else {
                    v38 = v37 + a1->f0x2a0_64;
                    *(uint8_t *)v38 = *(uint8_t *)v38 + 1;
                }
                v36 = v36 + 1;
            } while (v36 < v32);
        continue_b41:
            v33 = v33 - 1;
            v32 = v34;
        } while (v33 > -1);
    }
    sub_14116abc0(a1);
    if (v13 == 0) {
        return;
    }
    if (a4 == NULL) {
        ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
        return;
    }
    v39 = (local_1e0 + 15) & 0xfffffffffffffff0;
    v40 = a4->f0x20_64;
    if (v40 != 0) {
        if (v13 < v40 || v13 >= a4->f0x18_64 + a4->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
            return;
        }
        v41 = (struct s_14116a3e0_33 *)(v39 + v13);
        v41->f0x8_64 = 1;
        v42 = (void *)a4->f0x8_64;
        if ((uint64_t)v41 + 16 != (uint64_t)v42) {
            return;
        }
        v43 = (void *)a4->f0x20_64;
        if (v42 == v43) {
            return;
        }
        do {
            if (v41->f0x8_64 != 1) {
                return;
            }
            a4->f0x8_64 = a4->f0x8_64 + (0xfffffffffffffff0 - v41->f0x0_64);
            v44 = (void *)a4->f0x8_64;
            v41 = v44 - 16;
        } while (v44 != v43);
        return;
    }
    v45 = a4->f0x8_64;
    if (v13 + v39 == v45) {
        a4->f0x8_64 = v45 - v39;
        return;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
    return;
}
