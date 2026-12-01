/* oo2::newlz_compress_vtable_block_outer @ 0x141170260
 * name: oo2::newlz_compress_vtable_block_outer (string, likely); C name oo2__newlz_compress_vtable_block_outer
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\newlz_vtable.cpp:632, v:\devel\projects\oodle2\core\newlz_vtable.h:148
 * name from strings (likely, unique-among): "oo2::newlz_compress_vtable_block_outer" in v:\devel\projects\oodle2\core\newlz_vtable.cpp:632
 * also contains code of (likely, inlined): oo2::newlz_scratchblock::extend (v:\devel\projects\oodle2\core\newlz_vtable.h:148, in 3 functions)
 * 1209 bytes, 37 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141170304 sub_141123bc0
 *   0x14117032c sub_141124160
 *   0x141170359 sub_141123dc0
 *   0x141170376 sub_141123dc0
 *   0x1411703e0 sub_14116efe0
 *   0x1411703f8 (indirect)
 *   0x141170446 sub_1411229e0
 *   0x141170479 sub_141123040
 *   0x141170520 (indirect)
 *   0x141170531 sub_141124330
 *   0x1411705c0 sub_14116efe0
 *   0x1411705e0 memcpy (import)
 *   0x141170614 sub_141123bc0
 *   0x141170640 sub_141123040
 *   0x141170680 sub_141123ec0
 *   0x141170698 sub_141123dc0
 *   0x1411706d1 sub_141123bc0
 *   0x1411706e4 memcpy (import)
 *   0x141170700 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f47948 "size <= m_capacity"
 *   0x141f47960 "oo2::newlz_scratchblock::extend"
 *   0x141f47980 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.h"
 *   0x141f4ab40 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.cpp"
 *   0x141f4ab70 "after_blockHeaderPtr + packedQHLen == compPtr"
 *   0x141f4aba0 "oo2::newlz_compress_vtable_block_outer"
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: i64@rax oo2__newlz_compress_vtable_block_outer(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116efe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141170260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64; /* struct s_141170260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_1) == 328, "");

struct s_141170260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141170260_34 * */
    uint64_t f0x10_64; /* struct s_141170260_33 * */
    uint8_t _pad_0x18[44];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_141170260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_0) == 144, "");

struct s_141170260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141170260_36 * */
    uint64_t f0x10_64; /* struct s_141170260_36 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_32) == 40, "");

struct s_141170260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_33) == 36, "");

struct s_141123dc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141170260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_34) == 16, "");

struct s_141170260_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[80];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_141170260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_35) == 144, "");

struct s_141170260_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141170260_36) == 16, "");

// 0x141170260 oo2__newlz_compress_vtable_block_outer (1209 bytes)
// likely: the result (heuristic)
uint64_t oo2__newlz_compress_vtable_block_outer(struct s_141170260_0 *a1, struct s_141170260_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_141170260_32 *v1;
    struct s_141170260_33 *v2;
    uint32_t v3, v4, v6, v8, v36, v40, v41, v42;
    struct s_141123dc0_0 *v5;
    uint64_t v7, v9, v11, v12, v14, v15, v25, v26, v27, v28, v31, v32, v34, v35, v39, v45;
    void *v10, *v13, *v33, *v38, *v43, *v44;
    int32_t v16;
    int64_t v17, v22, v23, v24, v37;
    struct s_141170260_34 *v18;
    float v19, v20;
    struct s_141170260_35 *v21;
    struct s_141170260_36 *v29, *v30;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;

    v1 = (struct s_141170260_32 *)a10;
    local_120 = a5;
    local_138 = a7;
    local_110 = a9;
    local_118 = a11;
    v2 = (struct s_141170260_33 *)a1->f0x10_64;
    local_108 = (uint64_t)a3;
    local_88 = 0;
    local_90 = 4;
    v3 = v2->f0x20_32;
    local_8c = a1->f0x54_32;
    v4 = a8;
    local_128 = v4;
    local_80 = v4;
    local_12c = v3;
    local_7c = v3;
    v5 = (struct s_141123dc0_0 *)sub_141123bc0(&local_90, a3);
    local_f0 = (uint64_t)v5;
    v6 = local_138;
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0;
    *(uint32_u *)local_c8 = v6 - 1;
    v7 = sub_141124160(local_120, v6);
    v8 = local_138;
    if ((uint32_t)v7 == 0) {
        v9 = sub_141123dc0(v5, local_c8, v3, v8);
        v10 = (void *)local_120;
        v11 = local_110;
        v12 = (int32_t)v9;
        v13 = (void *)v5 + v12;
        local_100 = v12;
        v14 = local_118;
        v15 = a6;
        v16 = local_138;
        local_134 = 0x4e800000;
        v17 = sub_14116efe0(a1, a2, v11, v10, v16, v13, a4, v15, local_c8, &local_134, v1, v14);
        v18 = (struct s_141170260_34 *)a1->f0x8_64;
        v19 = a1->f0x44_f32;
        local_f8 = v16;
        v20 = as_f32((uint32_t)((fn_t)v18->f0x8_64)((int64_t)v16) /* likely */) * v19 + (float)(int64_t)v16 + 3.0f;
        if (v17 < v16) {
            if (!(as_f32(local_134) >= v20)) {
                v21 = (struct s_141170260_35 *)a1->f0x88_64;
                v22 = v16;
                while (v21 != NULL) {
                    v23 = sub_1411229e0((uint8_t)v21->f0x0_32, v22);
                    v24 = a2->f0x138_64;
                    if (v24 < 1) {
                        if (v1 != NULL) {
                            v25 = v1->f0x20_64;
                            v26 = v1->f0x8_64;
                            v27 = (uint64_t)(v23 + 15) & 0xfffffffffffffff0;
                            v28 = (uint32_t)-(int32_t)(v25 != 0) & 0x10;
                            if (v28 + v26 + v27 > v1->f0x18_64 + v1->f0x0_64) {
                                v26 = 0;
                            } else {
                                v29 = (struct s_141170260_36 *)(v26 + v27);
                                v1->f0x8_64 = (uint64_t)v29;
                                if (v25 != 0) {
                                    v29->f0x0_64 = v27;
                                    v29->f0x8_64 = 0;
                                    v1->f0x8_64 = v1->f0x8_64 + v28;
                                    v29 = (struct s_141170260_36 *)v1->f0x8_64;
                                }
                                v30 = (struct s_141170260_36 *)v1->f0x10_64;
                                v1->f0x10_64 = (uint64_t)v30 <= (uint64_t)v29 ? (uint64_t)v29 : (uint64_t)v30;
                            }
                            a2->f0x128_64 = v26;
                            a2->f0x140_64 = (uint64_t)v1;
                        }
                        if (a2->f0x128_64 != 0) {
                            v31 = a2->f0x128_64;
                        } else {
                            v31 = ((fn_t)*(uint64_u *)&g_142398520)(v23, 16) /* likely */;
                            if (v31 == 0) {
                                sub_141124330(v23);
                            }
                            a2->f0x128_64 = v31;
                            a2->f0x140_64 = 0;
                        }
                        a2->f0x138_64 = v23;
                    } else {
                        if (v23 > v24) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v31 = a2->f0x128_64;
                    }
                    v32 = local_118;
                    v33 = (void *)local_120;
                    v34 = local_110;
                    v35 = a6;
                    v36 = local_138;
                    a2->f0x130_64 = v23;
                    local_130 = 0x4e800000;
                    v37 = sub_14116efe0(v21, a2, v34, v33, v36, v31, v31 + v23, v35, local_e8, &local_130, v1, v32);
                    if (!(as_f32(local_134) > as_f32(local_130))) goto continue_b29;
                    memcpy(v13, v31, v37) /* likely */;
                    v38 = (void *)local_108;
                    local_74 = v21->f0x54_32;
                    local_68 = local_128;
                    local_64 = local_12c;
                    local_70 = 0;
                    local_78 = 4;
                    v39 = sub_141123bc0(&local_78, v38);
                    if (v39 + local_100 != (uint64_t)v13) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                    }
                    *(uint128_u *)local_c8 = 0;
                    local_b8 = 0;
                    v17 = v37;
                continue_b29:
                    v21 = (struct s_141170260_35 *)v21->f0x88_64;
                    v22 = local_f8;
                }
                v40 = local_12c;
                *(uint32_u *)local_c8 = v17;
                if (v40 != 0) {
                    *(uint32_u *)&local_c8[4] = (uint32_t)sub_141123ec0(v13, v17);
                }
                sub_141123dc0(local_f0, local_c8, v40, local_138);
                return (uint64_t)v13 + (v17 - local_108);
            }
        }
        v41 = a1->f0x54_32;
        local_a0 = 0;
        local_94 = 0;
        local_a4 = v41;
        v42 = local_128;
        local_a8 = 4;
        local_9c = 1;
        local_98 = v42;
        v43 = (void *)sub_141123bc0(&local_a8, a3);
        memcpy(v43, local_120, (int64_t)v16) /* likely */;
        return (uint64_t)v43 + (v16 - (uint64_t)a3);
    }
    v44 = (void *)local_120;
    *(uint32_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[4] = *(uint8_t *)v44;
    v45 = (int32_t)sub_141123dc0(v5, local_c8, v3, v8) + ((uint64_t)v5 - (uint64_t)a3);
    return v45;
}
