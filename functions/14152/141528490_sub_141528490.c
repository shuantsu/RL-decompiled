/* sub_141528490 @ 0x141528490
 * 701 bytes, 36 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415284e8 sub_141532de0
 *   0x141528505 sub_141537e40
 *   0x14152853c sub_141532de0
 *   0x141528554 sub_141537e40
 *   0x141528589 sub_141532de0
 *   0x1415285a1 sub_141537e40
 *   0x1415285d9 sub_141533e10
 *   0x1415285e4 sub_141537e40
 *   0x141528629 sub_141532a70
 *   0x141528636 sub_141537e40
 *   0x141528645 sub_141537e40
 *   0x14152865e strcmp (import)
 *   0x14152866d sub_141532a70
 *   0x14152867a sub_141537e40
 *   0x141528689 sub_141537e40
 *   0x1415286b9 sub_141532de0
 *   0x1415286d1 sub_141537e40
 *   0x1415286e7 strcmp (import)
 *   0x1415286f6 sub_141532de0
 *   0x141528706 sub_141537e40
 *   0x14152872a sub_141528a50
 * structure: 16 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021304 "alpha"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 * vtable slots:
 *   slot 3 of 0x142020370 vtable_142020370 [code]
 * interface:
 *   signature: i8@rax sub_141528490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct s_141528490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[31];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_32) == 32, "");

struct s_141528490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_33) == 12, "");

struct s_141528490_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_34) == 16, "");

struct s_141528490_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[31];
            uint8_t f0x1f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_35) == 32, "");

struct s_141528490_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_36) == 8, "");

struct s_141528490_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528490_37) == 28, "");

// 0x141528490 sub_141528490 (701 bytes)
// likely: the result (heuristic)
int8_t sub_141528490(struct class_14201a6b0 *a1, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v15, v16, v17, v21, v24, v26, v27;
    void *v2, *v14, *v25;
    uint128_t v6, v18, v22, v28, v30;
    struct s_141528490_34 *v7;
    struct s_141528490_35 *v10;
    uint8_t v11;
    uint32_t v19;
    struct s_141528490_36 *v20;
    struct s_141528490_37 *v23;
    struct s_141528490_33 *v29;
    struct s_141528490_32 *v31;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) == *(uint8_t *)("alpha" + v3)) goto continue_1415284e3;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v2 + v4) == *(uint8_t *)("blurX" + v4)) goto continue_141528534;
            v5 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v5) != *(uint8_t *)("blurY" + v5)) break;
                if (v5 == 5) {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v6);
                    v7 = (struct s_141528490_34 *)sub_141537e40((void *)a1 - 32);
                    v7->f0xc_f32 = (float)as_f64((uint64_t)v6) * 20.0f;
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
                v5 = v5 + 1;
            }
            v8 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v8) != *(uint8_t *)("color" + v8)) break;
                if (v8 == 5) {
                    v9 = sub_141533e10(a4, a2);
                    v10 = (struct s_141528490_35 *)sub_141537e40((void *)a1 - 32);
                    v11 = v10->f0x1f_8;
                    v10->f0x1c_32 = v9;
                    v10->f0x1f_8 = v11;
                    return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                }
                v8 = v8 + 1;
            }
            v12 = 0;
            for (;;) {
                if (*(uint8_t *)(v2 + v12) != *(uint8_t *)("inner" + v12)) break;
                if (v12 == 5) {
                    v13 = sub_141532a70(a4, a2);
                    v14 = (void *)a1 - 32;
                    if ((uint8_t)v13 == 0) {
                        v15 = sub_141537e40(v14);
                        *(uint32_u *)v15 = *(uint32_u *)v15 & 0xffffffdf;
                        return (v15 & 0xffffffffffffff00) | 1;
                    }
                    v16 = sub_141537e40(v14);
                    *(uint32_u *)v16 = *(uint32_u *)v16 | 0x20;
                    return (v16 & 0xffffffffffffff00) | 1;
                }
                v12 = v12 + 1;
            }
            if ((uint32_t)strcmp(v2, "knockout") /* likely */ != 0) {
                v17 = 0;
                for (;;) {
                    if (*(uint8_t *)(v2 + v17) != *(uint8_t *)("quality" + v17)) break;
                    if (v17 == 7) {
                        sub_141532de0(a4, a2, /*out xmm0*/ &v18);
                        v19 = f64_to_i64_trunc(as_f64((uint64_t)v18));
                        v20 = (struct s_141528490_36 *)sub_141537e40((void *)a1 - 32);
                        v20->f0x4_32 = v19 < 15 ? v19 : 15;
                        return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                    }
                    v17 = v17 + 1;
                }
                if ((uint32_t)strcmp(v2, "strength") /* likely */ != 0) {
                    v21 = sub_141528a50(a1, a2, a3, a4, v1);
                } else {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v22);
                    v23 = (struct s_141528490_37 *)sub_141537e40((void *)a1 - 32);
                    v23->f0x18_f32 = (float)as_f64((uint64_t)v22);
                    v21 = ((uint64_t)v23 & 0xffffffffffffff00) | 1;
                }
            } else {
                v24 = sub_141532a70(a4, a2);
                v25 = (void *)a1 - 32;
                if ((uint8_t)v24 == 0) {
                    v26 = sub_141537e40(v25);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & 0xffffffef;
                    v21 = (v26 & 0xffffffffffffff00) | 1;
                } else {
                    v27 = sub_141537e40(v25);
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x10;
                    v21 = (v27 & 0xffffffffffffff00) | 1;
                }
            }
            return v21;
        continue_141528534:
            if (v4 == 5) {
                sub_141532de0(a4, a2, /*out xmm0*/ &v28);
                v29 = (struct s_141528490_33 *)sub_141537e40((void *)a1 - 32);
                v29->f0x8_f32 = (float)as_f64((uint64_t)v28) * 20.0f;
                return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 1;
        }
    continue_1415284e3:
        if (v3 == 5) {
            sub_141532de0(a4, a2, /*out xmm0*/ &v30);
            v31 = (struct s_141528490_32 *)sub_141537e40((void *)a1 - 32);
            v31->f0x1f_8 = f32_to_i64_trunc((float)as_f64((uint64_t)v30) * 255.0f);
            v21 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
            break;
        }
        v3 = v3 + 1;
    }
    return v21;
}
