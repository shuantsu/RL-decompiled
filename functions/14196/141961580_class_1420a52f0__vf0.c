/* class_1420a52f0::vf0 @ 0x141961580
 * name: class_1420a52f0::vf0 (vtable); C name class_1420a52f0__vf0
 * 856 bytes, 8 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141961580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141961580_32 * */
    uint64_t f0x8_64; /* struct s_141961580_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961580_2) == 84, "");

struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_8 */

struct s_141961580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961580_32) == 12, "");

struct s_141961580_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961580_33) == 12, "");

// 0x141961580 class_1420a52f0__vf0 (856 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf0(struct class_1420a52f0 *this, uint64_t a2, struct s_141961580_2 *a3)
{
    uint64_t v1, v2, v3, v4, v10, v12, v16, v30, v44, v58, v65, v72;
    struct s_141961580_32 *v5;
    struct s_141961580_33 *v6;
    void *v7, *v8, *v13, *v14, *v18, *v20, *v23, *v26, *v27, *v28, *v32, *v34, *v37, *v40, *v41, *v42,
        *v51, *v52, *v53, *v54, *v55, *v56, *v66, *v67;
    uint32_t v9, v11, v19, v21, v22, v24, v25, v33, v35, v36, v38, v39, v45, v47, v48, v49, v50, v59,
        v61, v62, v63, v64, v69, v70, v71, v74, v75;
    uint16_t v15, v17, v29, v31, v43, v46, v57, v60, v68, v73;

    v1 = a3->f0x40_32;
    v2 = a3->f0x44_32;
    v3 = a3->f0x48_32;
    v4 = a3->f0x50_32;
    v5 = (struct s_141961580_32 *)a3->f0x0_64;
    v6 = (struct s_141961580_33 *)a3->f0x8_64;
    v7 = (void *)a3->f0x10_64;
    v8 = (void *)a3->f0x20_64;
    if ((uint32_t)a2 < 4) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = ((uint32_t)(a2 - 4) >> 2) + 1;
        v12 = v11;
        for (;;) {
            v13 = (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4);
            v14 = v13 + 2;
            v15 = *(uint16_u *)v14;
            v16 = ((uint64_t)v15 << 6) + *(uint64_u *)(v13 + 8);
            *(uint16_u *)v14 = v15 + 1;
            v17 = *(uint16_u *)v8;
            v18 = v8 + v4;
            v19 = *(uint32_u *)v7;
            v20 = v7 + v3;
            v21 = v5->f0x8_32;
            v22 = v5->f0x4_32;
            v23 = (void *)v5 + v1;
            *(uint32_u *)v16 = v5->f0x0_32;
            *(uint32_u *)(v16 + 4) = v22;
            *(uint32_u *)(v16 + 8) = v21;
            v24 = v6->f0x8_32;
            v25 = v6->f0x4_32;
            v26 = (void *)v6 + v2;
            *(uint32_u *)(v16 + 16) = v6->f0x0_32;
            *(uint32_u *)(v16 + 20) = v25;
            *(uint32_u *)(v16 + 24) = v24;
            *(uint32_u *)(v16 + 28) = v19;
            *(uint16_u *)(v16 + 44) = v17;
            *(uint16_u *)(v16 + 46) = 0;
            *(uint32_u *)(v16 + 60) = 0xffff;
            v27 = (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4);
            v28 = v27 + 2;
            v29 = *(uint16_u *)v28;
            v30 = ((uint64_t)v29 << 6) + *(uint64_u *)(v27 + 8);
            *(uint16_u *)v28 = v29 + 1;
            v31 = *(uint16_u *)v18;
            v32 = v18 + v4;
            v33 = *(uint32_u *)v20;
            v34 = v20 + v3;
            v35 = *(uint32_u *)(v23 + 8);
            v36 = *(uint32_u *)(v23 + 4);
            v37 = v23 + v1;
            *(uint32_u *)v30 = *(uint32_u *)v23;
            *(uint32_u *)(v30 + 4) = v36;
            *(uint32_u *)(v30 + 8) = v35;
            v38 = *(uint32_u *)(v26 + 8);
            v39 = *(uint32_u *)(v26 + 4);
            v40 = v26 + v2;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)v26;
            *(uint32_u *)(v30 + 20) = v39;
            *(uint32_u *)(v30 + 24) = v38;
            *(uint32_u *)(v30 + 28) = v33;
            *(uint16_u *)(v30 + 44) = v31;
            *(uint16_u *)(v30 + 46) = 0;
            *(uint32_u *)(v30 + 60) = 0xffff;
            v41 = (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4);
            v42 = v41 + 2;
            v43 = *(uint16_u *)v42;
            v44 = ((uint64_t)v43 << 6) + *(uint64_u *)(v41 + 8);
            *(uint16_u *)v42 = v43 + 1;
            v45 = *(uint32_u *)(v37 + 4);
            v46 = *(uint16_u *)v32;
            v47 = *(uint32_u *)v34;
            v48 = *(uint32_u *)(v37 + 8);
            *(uint32_u *)v44 = *(uint32_u *)v37;
            *(uint32_u *)(v44 + 4) = v45;
            *(uint32_u *)(v44 + 8) = v48;
            v49 = *(uint32_u *)(v40 + 8);
            v50 = *(uint32_u *)(v40 + 4);
            v51 = v37 + v1;
            *(uint32_u *)(v44 + 16) = *(uint32_u *)v40;
            v52 = v40 + v2;
            *(uint32_u *)(v44 + 20) = v50;
            v53 = v34 + v3;
            *(uint32_u *)(v44 + 24) = v49;
            v54 = v32 + v4;
            *(uint32_u *)(v44 + 28) = v47;
            *(uint16_u *)(v44 + 44) = v46;
            *(uint16_u *)(v44 + 46) = 0;
            *(uint32_u *)(v44 + 60) = 0xffff;
            v55 = (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4);
            v56 = v55 + 2;
            v57 = *(uint16_u *)v56;
            v58 = ((uint64_t)v57 << 6) + *(uint64_u *)(v55 + 8);
            *(uint16_u *)v56 = v57 + 1;
            v59 = *(uint32_u *)(v51 + 4);
            v60 = *(uint16_u *)v54;
            v8 = v54 + v4;
            v61 = *(uint32_u *)v53;
            v7 = v53 + v3;
            v62 = *(uint32_u *)(v51 + 8);
            v5 = v51 + v1;
            *(uint32_u *)v58 = *(uint32_u *)v51;
            *(uint32_u *)(v58 + 4) = v59;
            *(uint32_u *)(v58 + 8) = v62;
            v63 = *(uint32_u *)(v52 + 8);
            v64 = *(uint32_u *)(v52 + 4);
            v6 = v52 + v2;
            *(uint32_u *)(v58 + 16) = *(uint32_u *)v52;
            *(uint32_u *)(v58 + 20) = v64;
            *(uint32_u *)(v58 + 24) = v63;
            *(uint32_u *)(v58 + 28) = v61;
            *(uint16_u *)(v58 + 44) = v60;
            *(uint16_u *)(v58 + 46) = 0;
            *(uint32_u *)(v58 + 60) = 0xffff;
            v10 = v12 - 1;
            if (v12 != 1) {
                v12 = v10;
            } else {
                break;
            }
        }
        v9 = v11 << 2;
    }
    if (v9 < (uint32_t)a2) {
        v65 = (uint32_t)a2 - v9;
        do {
            v66 = (void *)this + (((uint64_t)this->f0x80_8 + 6) << 4);
            v67 = v66 + 2;
            v68 = *(uint16_u *)v67;
            *(uint16_u *)v67 = v68 + 1;
            v69 = v5->f0x0_32;
            v70 = v5->f0x8_32;
            v71 = *(uint32_u *)v7;
            v72 = ((uint64_t)v68 << 6) + *(uint64_u *)(v66 + 8);
            v73 = *(uint16_u *)v8;
            *(uint32_u *)(v72 + 4) = v5->f0x4_32;
            *(uint32_u *)(v72 + 8) = v70;
            *(uint32_u *)v72 = v69;
            v74 = v6->f0x8_32;
            v75 = v6->f0x0_32;
            *(uint32_u *)(v72 + 20) = v6->f0x4_32;
            *(uint32_u *)(v72 + 24) = v74;
            *(uint32_u *)(v72 + 16) = v75;
            *(uint32_u *)(v72 + 28) = v71;
            *(uint16_u *)(v72 + 44) = v73;
            *(uint16_u *)(v72 + 46) = v10;
            *(uint32_u *)(v72 + 60) = 0xffff;
            v5 = (void *)v5 + v1;
            v7 = v7 + v3;
            v8 = v8 + v4;
            v6 = (void *)v6 + v2;
            v65 = v65 - 1;
        } while (v65 != 0);
    }
    return;
}
