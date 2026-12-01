/* oo2::newlz_compress_vtable_sub @ 0x141170720
 * name: oo2::newlz_compress_vtable_sub (string, likely); C name oo2__newlz_compress_vtable_sub
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\newlz_vtable.cpp:819-910
 * name from strings (likely, unique): "oo2::newlz_compress_vtable_sub" in v:\devel\projects\oodle2\core\newlz_vtable.cpp:819-910
 * 1540 bytes, 60 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa860, unwind sub_1419fa880, unwind sub_1419fa8c0
 * calls:
 *   0x1411707b1 (indirect)
 *   0x1411707f6 sub_1411229e0
 *   0x14117082f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1411708c0 sub_141123040
 *   0x1411708fa sub_14112e4a0
 *   0x141170a49 (indirect)
 *   0x141170a93 (indirect)
 *   0x141170ac4 (indirect)
 *   0x141170ad7 (indirect)
 *   0x141170b53 sub_141123040
 *   0x141170b80 sub_1411229e0
 *   0x141170bce oo2::newlz_compress_vtable_block_outer
 *   0x141170c38 sub_141194b00
 *   0x141170c91 (indirect)
 *   0x141170ce0 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141170cf5 (indirect)
 *   0x141170d06 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f4ab40 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.cpp"
 *   0x141f4abc8 "newlz_compress_vts"
 *   0x141f4abe0 "parse_job_count >= 1 && parse_job_count <= MAX_PARSE_JOBS"
 *   0x141f4ac20 "oo2::newlz_compress_vtable_sub"
 *   0x141f4ac40 "mf_ProcessChunk"
 *   0x141f4ac50 "!pj->blockIsReset || rawPtr == raw"
 * globals:
 *   0x142398540 g_142398540 read 8
 *   0x142398548 g_142398548 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax oo2__newlz_compress_vtable_sub(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116efe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141170720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_1) == 176, "");

struct s_141170720_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141170720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_0) == 24, "");

struct s_141170720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_32) == 52, "");

struct s_141170720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_33) == 68, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141170720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_34) == 68, "");

struct s_141170720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_35) == 64, "");

struct s_141170720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_36) == 68, "");

struct s_141170260_1; /* likely: accessed elsewhere (types.h) */

struct s_141170260_0; /* likely: accessed elsewhere (types.h) */

struct s_141170720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170720_37) == 64, "");

// 0x141170720 oo2__newlz_compress_vtable_sub (1540 bytes)
// likely: the result (heuristic)
uint64_t oo2__newlz_compress_vtable_sub(struct s_141170720_0 *a1, struct s_141170720_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v12, v13, v14, v18, v19, v20, v21, v24, v26, v27, v29, v30, v32,
        v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53, v54;
    struct s_141170720_32 *v5;
    int32_t v8, v10, v15, v22, v25, v31;
    bool v11;
    struct s_141170720_34 *v16;
    uint32_t v17, v23;
    struct s_141170720_35 *v28;
    void *v35, *v47;
    struct s_141170720_37 *v49;
    uint8_t local_2a8[32];
    uint64_t local_288;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[72];
    uint8_t local_170[296];

    local_1e0 = 0xfffffffffffffffe;
    local_208 = a4;
    local_228 = a3;
    local_240 = (uint64_t)a1;
    v1 = a5;
    local_248 = a8;
    local_230 = a9;
    v2 = *(uint64_u *)&g_142519dd8;
    if (v2 == 0) {
        local_238 = 0xffffffffffffffff;
        v3 = 0xffffffffffffffff;
    } else {
        v3 = ((fn_t)v2)("newlz_compress_vts", 0) /* likely */;
        local_238 = v3;
    }
    local_1d8 = v3;
    local_1f8 = a3;
    local_220 = v1 + a3;
    local_210 = a4;
    v4 = sub_1411229e0((uint8_t)a1->f0x0_32, v1) + a4;
    v5 = (struct s_141170720_32 *)a1->f0x10_64;
    local_218 = (uint64_t)v5;
    local_288 = (uint64_t)sub_14116e980;
    eh_vector_constructor_iterator(local_1c8, 96, 4, sub_14116e8e0);
    if (local_248 == 0) {
        v6 = 0;
        v7 = 1;
        v8 = 1;
    } else {
        v9 = *(uint64_u *)&g_142398540;
        v10 = v5->f0x30_32;
        if (v10 > 1) {
            v11 = v10 == 3;
            v12 = 3;
        } else {
            if (v10 != 0) {
                v12 = 1;
                goto L_b10;
            }
            v11 = v9 == (uint64_t)sub_141123210;
            v12 = 1;
        }
        if (!v11) {
            v12 = 2;
        }
    L_b10:
        v13 = (uint64_t)(v1 + 262143) >> 18;
        v14 = v12 < v13 ? v12 : v13;
        v7 = v14 > 1 ? v14 : 1;
        if (v7 - 1 >= 4) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v15 = (uint32_t)v7 << 18;
        sub_14112e4a0((void *)a2 + 168, ((int32_t)(v15 >= v1 ? (uint32_t)v1 : (uint32_t)v15) * (int64_t)*(int32_u *)(local_240 + 64)) << 3, local_230);
        v6 = a2->f0xa8_64;
        if ((int32_t)v7 < 1) goto L_b21;
        v8 = v7;
    }
    v16 = (struct s_141170720_34 *)local_240;
    v17 = v16->f0x40_32 << 18;
    v18 = local_230;
    v19 = a6;
    v20 = local_208;
    v21 = (uint64_t)local_1b8;
    v22 = 0;
    v23 = 0;
    do {
        *(ptr_u *)(v21 - 16) = v16;
        *(ptr_u *)(v21 - 8) = a2;
        *(uint64_u *)v21 = v18;
        *(uint64_u *)(v21 + 8) = v6 + ((int64_t)v22 << 3);
        *(uint64_u *)(v21 + 16) = v19;
        *(uint64_u *)(v21 + 24) = v4;
        if (v23 != 0) {
            v24 = v23;
        } else {
            v24 = v7;
        }
        *(ptr_u *)(v21 + 32) = (void *)local_2a8 + v24 * 96 + 208;
        *(uint64_u *)(v21 + 40) = 0;
        *(uint64_u *)(v21 + 48) = 0;
        *(uint64_u *)(v21 + 56) = 0;
        *(uint64_u *)(v21 + 64) = v20;
        v25 = v23 + 1;
        v21 = v21 + 96;
        v22 = v22 + v17;
        v23 = v25;
    } while ((int32_t)v23 < v8);
    a3 = local_1f8;
    v3 = local_238;
L_b21:
    v26 = local_220;
    if (local_228 >= v26) {
        v27 = local_210;
    } else {
        v28 = (struct s_141170720_35 *)local_218;
        v29 = 0;
        v30 = 0;
        do {
            v31 = (int64_t)(v26 - a3) > 262144 ? 0x40000 : (uint32_t)v26 - (uint32_t)a3;
            if (v29 - v30 == v7) {
                v32 = (uint64_t)local_170 + v30 % v7 * 96;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398548)(v33, v28->f0x38_64) /* likely */;
                    *(uint64_u *)v32 = 0;
                }
                v30 = v30 + 1;
            }
            v34 = (uint64_t)local_1c8 + v29 % v7 * 96;
            v35 = (void *)local_248;
            if (v35 != NULL) {
                v36 = *(uint64_u *)&g_142519dd8;
                if (v36 == 0) {
                    v37 = 0xffffffffffffffff;
                } else {
                    v37 = ((fn_t)v36)("mf_ProcessChunk", 0) /* likely */;
                    v35 = (void *)local_248;
                }
                local_1e8 = v37;
                VCALL(v35, 2)(v35, (uint32_t)v31, *(uint64_u *)(v34 + 24), *(uint32_u *)(local_240 + 64)) /* likely */;
                v38 = *(uint64_u *)&g_142519de0;
                if (v38 != 0) {
                    ((fn_t)v38)(v37) /* likely */;
                }
            }
            v39 = v34 + 56;
            *(uint64_u *)v39 = a3;
            v40 = v34 + 64;
            *(uint64_u *)v40 = a3 - a7;
            v41 = v34 + 72;
            *(uint32_u *)v41 = v31;
            v42 = a6;
            v43 = a3 - v42;
            if (a3 != v42) {
                if ((v43 & 0x3ffff) != 0 || v28->f0x8_32 == 0) {
                    *(uint32_u *)(v34 + 76) = 0;
                    goto L_b42;
                }
                v44 = ((int64_t)(int32_t)v28->f0xc_32 - 1) & v43;
                *(uint32_u *)(v34 + 76) = v44 == 0;
                if (v44 != 0) goto L_b42;
            } else {
                *(uint32_u *)(v34 + 76) = 1;
            }
            if (a3 != local_228) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
        L_b42:
            if (v7 != 1) {
                if (v29 == 0) {
                    v45 = 0;
                } else {
                    v46 = (uint64_t)local_1c8 + (v29 - 1) % v7 * 96;
                    if (v46 == 0) {
                        v45 = 0;
                    } else {
                        v45 = *(uint64_u *)(v46 + 88);
                    }
                }
                sub_141194b00(v34 + 88, sub_14116f540, v34, v28->f0x38_64, v7 > 1, v45, 0);
            } else {
                v47 = *(ptr_u *)*(uint64_u *)(v34 + 48);
                v48 = sub_1411229e0((uint8_t)*(uint32_u *)*(uint64_u *)v34, (int64_t)*(int32_u *)v41);
                *(ptr_u *)(v34 + 80) = v47 + oo2__newlz_compress_vtable_block_outer(*(uint64_u *)v34, *(uint64_u *)(v34 + 8), v47, v47 + v48, *(uint64_u *)v39, *(uint64_u *)v40, *(uint32_u *)v41, *(uint32_u *)(v34 + 76), *(uint64_u *)(v34 + 32), *(uint64_u *)(v34 + 16), *(uint64_u *)(v34 + 24));
            }
            v29 = v29 + 1;
            a3 = a3 + v31;
            v26 = local_220;
        } while (a3 < v26);
        v3 = local_238;
        if (v30 == v29) {
            v27 = local_210;
        } else {
            v49 = (struct s_141170720_37 *)local_218;
            do {
                v50 = (uint64_t)local_2a8 + v30 % v7 * 96;
                v51 = v50 + 312;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398548)(v52, v49->f0x38_64) /* likely */;
                    *(uint64_u *)v51 = 0;
                }
                v27 = *(uint64_u *)(v50 + 304);
                v30 = v30 + 1;
            } while (v30 != v29);
        }
    }
    v53 = v27 - local_208;
    eh_vector_destructor_iterator(local_1c8, 96, 4, sub_14116e980);
    v54 = *(uint64_u *)&g_142519de0;
    if (v54 != 0) {
        ((fn_t)v54)(v3) /* likely */;
    }
    return v53;
}
