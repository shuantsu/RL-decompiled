/* class_141c3c570::vf14 @ 0x140092aa0
 * name: class_141c3c570::vf14 (vtable); C name class_141c3c570__vf14
 * 2294 bytes, 43 blocks, 542 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140092b44 free (import)
 *   0x140092b4e sub_140092130
 *   0x140092c3c free (import)
 *   0x140092c44 sub_1405d7f90
 *   0x140092c55 sub_140092130
 *   0x140092c8d sub_140093e80
 *   0x140092dd6 (indirect)
 *   0x140092ec2 _byteswap_ulong (import)
 *   0x140092ece _byteswap_ulong (import)
 *   0x140092edb _byteswap_ulong (import)
 *   0x140092ee8 _byteswap_ulong (import)
 *   0x140092f00 _byteswap_ulong (import)
 *   0x140092f0e _byteswap_ulong (import)
 *   0x140092f1d _byteswap_ulong (import)
 *   0x140092f2c _byteswap_ulong (import)
 *   0x140092f44 sub_1400928d0
 *   0x1400932d8 _byteswap_ulong (import)
 *   0x1400932ee _byteswap_ulong (import)
 *   0x140093304 _byteswap_ulong (import)
 *   0x140093319 _byteswap_ulong (import)
 *   0x140093334 _byteswap_ulong (import)
 *   0x140093349 _byteswap_ulong (import)
 *   0x140093364 _byteswap_ulong (import)
 *   0x140093379 _byteswap_ulong (import)
 * structure: 21 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420061f0 g_1420061f0 read|addr|indexed 1,4
 *   0x1420063f0 g_1420063f0 addr
 *   0x14251bce0 g_14251bce0 write|addr|indexed 16
 *   0x14251c0e0 g_14251c0e0 write|addr|indexed 16
 *   0x14251c4e0 g_14251c4e0 write|addr|indexed 16
 *   0x14251c8e0 g_14251c8e0 write|addr|indexed 16
 *   0x14251cce0 g_14251cce0 read|write 1
 *   0x14251ccf0 g_14251ccf0 read|addr|indexed 4
 *   0x14251d0f0 g_14251d0f0 read|addr|indexed 4
 *   0x14251d4f0 g_14251d4f0 read|addr|indexed 4
 *   0x14251d8f0 g_14251d8f0 read|addr|indexed 4
 *   0x14251dcf0 g_14251dcf0 read 1
 * class: class_141c3c570 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141c3c570 vtable_141c3c570 [code]
 * interface:
 *   signature: void class_141c3c570__vf14(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c570; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x50_64, f0x58_64 */

struct s_140092aa0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140092aa0_32) == 56, "");

// 0x140092aa0 class_141c3c570__vf14 (2294 bytes)
// likely: that there is no result (heuristic)
void class_141c3c570__vf14(struct class_141c3c570 *this, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v11, v14, v15, v16, v17, v19, v21, v23, v33, v34, v35, v36, v38,
        v39, v42, v67, v68, v69, v70, v71, v72, v78;
    void *v3, *v8, *v13, *v18, *v22, *v40, *v44, *v46, *v49, *v51, *v54, *v56, *v59, *v61, *v63, *v65,
        *v83, *v84, *v85, *v86;
    uint32_t v9, v10, v24, v25, v27, v28, v29, v30, v31, v32, v37, v41, v43, v45, v47, v48, v50, v52,
        v53, v55, v57, v58, v60, v62, v64, v66;
    struct s_140092aa0_32 *v12, *v20, *v26;
    uint128_t v73, v74, v75, v76, v77, v79, v80, v81, v82;
    uint64_t local_48;

    v1 = this->f0x50_64;
    v2 = this->f0x58_64;
    if (v1 != 0) {
        if (v1 == 4664) goto L_b10;
        v3 = (void *)(v2 + v1);
        v4 = v1 & 7;
        if (v4 == 0) {
            v5 = v1;
        } else {
            v6 = 0;
            do {
                v3 = v3 - 1;
                *(uint8_t *)v3 = 0;
                v6 = v6 + 1;
            } while (v4 != v6);
            v5 = v1 - v6;
        }
        if (v1 - 1 >= 7) {
            v7 = 0;
            do {
                v8 = v3 + v7;
                *(uint8_t *)(v8 - 1) = 0;
                *(uint8_t *)(v8 - 2) = 0;
                *(uint8_t *)(v8 - 3) = 0;
                *(uint8_t *)(v8 - 4) = 0;
                *(uint8_t *)(v8 - 5) = 0;
                *(uint8_t *)(v8 - 6) = 0;
                *(uint8_t *)(v8 - 7) = 0;
                *(uint8_t *)(v8 - 8) = 0;
                v7 = v7 - 8;
            } while (-v5 != v7);
        }
    }
    free(v2) /* likely */;
    v2 = sub_140092130(4664) /* likely */;
L_b10:
    this->f0x58_64 = v2;
    *(uint64_u *)((void *)this + 72) = 0;
    this->f0x50_64 = 4664;
    v9 = a3 >> 2;
    this->f0x18_32 = v9 + 6;
    v10 = (a3 + 28) & 0xfffffffc;
    v11 = this->f0x30_64;
    v12 = (struct s_140092aa0_32 *)this->f0x38_64;
    if (v11 != v10) {
        if (v11 != 0) {
            v13 = (void *)v12 + (v11 << 2);
            v14 = v11 & 7;
            if (v14 == 0) {
                v15 = v11;
            } else {
                v16 = 0;
                do {
                    v13 = v13 - 4;
                    *(uint32_u *)v13 = 0;
                    v16 = v16 + 1;
                } while (v14 != v16);
                v15 = v11 - v16;
            }
            if (v11 - 1 >= 7) {
                v17 = 0;
                do {
                    v18 = v13 + (v17 << 2);
                    *(uint32_u *)(v18 - 4) = 0;
                    *(uint32_u *)(v18 - 8) = 0;
                    *(uint32_u *)(v18 - 12) = 0;
                    *(uint32_u *)(v18 - 16) = 0;
                    *(uint32_u *)(v18 - 20) = 0;
                    *(uint32_u *)(v18 - 24) = 0;
                    *(uint32_u *)(v18 - 28) = 0;
                    *(uint32_u *)(v18 - 32) = 0;
                    v17 = v17 - 8;
                } while (-v15 != v17);
            }
        }
        free(v12) /* likely */;
        sub_1405d7f90(v10);
        if (v10 == 0) {
            v12 = NULL;
        } else {
            v12 = (struct s_140092aa0_32 *)sub_140092130((uint64_t)v10 << 2) /* likely */;
        }
    }
    this->f0x38_64 = (uint64_t)v12;
    this->f0x30_64 = v10;
    this->f0x28_64 = 0x3fffffffffffffff;
    sub_140093e80(1, v12, v9, a2, a3);
    v19 = this->f0x30_64;
    local_48 = (uint64_t)this;
    v20 = (struct s_140092aa0_32 *)this->f0x38_64;
    v21 = (uint64_t)v9 << 2;
    v22 = (void *)&g_1420063f0;
    v23 = (uint64_t)v20 + ((v19 - 4 - v9) << 2) - (uint64_t)v12;
    for (;;) {
        v24 = *(uint32_u *)((void *)v12 + ((uint64_t)(v9 - 1) << 2));
        v25 = *(uint32_u *)v22 ^ v12->f0x0_32 ^ (*(uint8_t *)(g_1420061f0 + (v24 >> 24)) | (((uint32_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v24) << 8) | (((uint32_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v24 >> 8)) << 16) | ((uint32_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v24 >> 16)) << 24))));
        v26 = (void *)v12 + v21;
        v26->f0x0_32 = v25;
        v27 = v25 ^ v12->f0x4_32;
        v26->f0x4_32 = v27;
        v28 = v27 ^ v12->f0x8_32;
        v26->f0x8_32 = v28;
        v26->f0xc_32 = v28 ^ v12->f0xc_32;
        if (v23 == 0) break;
        if (a3 == 32) {
            v29 = v12->f0x2c_32;
            v30 = *(uint8_t *)(g_1420061f0 + (uint8_t)v29) ^ (((uint32_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v29 >> 8)) << 8) ^ ((uint32_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v29 >> 16)) << 16)) ^ (((uint32_t)*(uint8_t *)(g_1420061f0 + (v29 >> 24)) << 24) ^ v12->f0x10_32);
            v12->f0x30_32 = v30;
            v31 = v30 ^ v12->f0x14_32;
            v12->f0x34_32 = v31;
            v32 = v31;
            v33 = 6;
            v34 = 14;
            v35 = 7;
            v36 = 15;
        } else {
            if (a3 != 24) goto continue_140092cd0;
            v32 = v12->f0x10_32;
            v33 = 9;
            v34 = 10;
            v35 = 5;
            v36 = 11;
        }
        v37 = v32 ^ *(uint32_u *)((void *)v12 + (v33 << 2));
        *(uint32_u *)((void *)v12 + (v34 << 2)) = v37;
        *(uint32_u *)((void *)v12 + (v36 << 2)) = v37 ^ *(uint32_u *)((void *)v12 + (v35 << 2));
    continue_140092cd0:
        v12 = v26;
        v22 = v22 + 4;
        v23 = v23 - v21;
    }
    if ((uint8_t)VCALL(&this->f0x8_64, 8)((void *)this + 8) /* likely */ == 0) {
        if (*(uint8_t *)&g_14251dcf0 == 0) {
            sub_1400928d0();
        }
        v38 = 4;
        v39 = (uint32_t)(((uint64_t)this->f0x18_32 << 2) - 2);
        for (;;) {
            v40 = (void *)v20 + (v38 << 2);
            v41 = *(uint32_u *)v40;
            v42 = (uint32_t)(v39 - 2);
            v43 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v41 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v41 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v41 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v41) << 2));
            if (v38 >= v42) break;
            v44 = (void *)v20 + (v42 << 2);
            v45 = *(uint32_u *)v44;
            *(uint32_u *)v40 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v45 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v45 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v45 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v45) << 2));
            *(uint32_u *)v44 = v43;
            v46 = v40 + 4;
            v47 = *(uint32_u *)v46;
            v48 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v47 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v47 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v47 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v47) << 2));
            v49 = (void *)v20 + ((uint64_t)(uint32_t)(v39 - 1) << 2);
            v50 = *(uint32_u *)v49;
            *(uint32_u *)v46 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v50 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v50 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v50 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v50) << 2));
            *(uint32_u *)v49 = v48;
            v51 = v40 + 8;
            v52 = *(uint32_u *)v51;
            v53 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v52 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v52 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v52 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v52) << 2));
            v54 = (void *)v20 + ((uint64_t)(uint32_t)v39 << 2);
            v55 = *(uint32_u *)v54;
            *(uint32_u *)v51 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v55 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v55 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v55 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v55) << 2));
            *(uint32_u *)v54 = v53;
            v56 = v40 + 12;
            v57 = *(uint32_u *)v56;
            v58 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v57 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v57 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v57 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v57) << 2));
            v59 = (void *)v20 + ((uint64_t)(uint32_t)(v39 + 1) << 2);
            v60 = *(uint32_u *)v59;
            *(uint32_u *)v56 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v60 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v60 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v60 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v60) << 2));
            *(uint32_u *)v59 = v58;
            v38 = v38 + 4;
            v39 = (uint32_t)v39 - 4;
        }
        *(uint32_u *)v40 = v43;
        v61 = v40 + 4;
        v62 = *(uint32_u *)v61;
        v63 = v40 + 8;
        v64 = *(uint32_u *)v63;
        *(uint32_u *)v61 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v62 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v62 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v62 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v62) << 2));
        *(uint32_u *)v63 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v64 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (v64 >> 24)) << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v64 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v64) << 2));
        v65 = v40 + 12;
        v66 = *(uint32_u *)v65;
        v67 = *(uint8_t *)(g_1420061f0 + (v66 >> 24));
        *(uint32_u *)v65 = *(uint32_u *)(g_14251d0f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v66 >> 16)) << 2)) ^ *(uint32_u *)(g_14251ccf0 + (v67 << 2)) ^ *(uint32_u *)(g_14251d4f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)(v66 >> 8)) << 2)) ^ *(uint32_u *)(g_14251d8f0 + ((uint64_t)*(uint8_t *)(g_1420061f0 + (uint8_t)v66) << 2));
        v68 = _byteswap_ulong(v20->f0x0_32, v67, v39, v38) /* likely */;
        v20->f0x0_32 = (uint32_t)_byteswap_ulong(*(uint32_u *)((void *)v20 + ((uint64_t)(this->f0x18_32 << 2) << 2))) /* likely */;
        *(uint32_u *)((void *)v20 + ((uint64_t)(this->f0x18_32 << 2) << 2)) = v68;
        v69 = _byteswap_ulong(v20->f0x4_32) /* likely */;
        v20->f0x4_32 = (uint32_t)_byteswap_ulong(*(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 1) << 2))) /* likely */;
        *(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 1) << 2)) = v69;
        v70 = _byteswap_ulong(v20->f0x8_32) /* likely */;
        v20->f0x8_32 = (uint32_t)_byteswap_ulong(*(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 2) << 2))) /* likely */;
        *(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 2) << 2)) = v70;
        v71 = _byteswap_ulong(v20->f0xc_32) /* likely */;
        v20->f0xc_32 = (uint32_t)_byteswap_ulong(*(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 3) << 2))) /* likely */;
        *(uint32_u *)((void *)v20 + ((uint64_t)(uint32_t)(((uint64_t)this->f0x18_32 << 2) + 3) << 2)) = v71;
    } else {
        if (*(uint8_t *)&g_14251cce0 == 0) {
            v72 = 0;
            do {
                v73 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(g_1420061f0 + v72), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                v74 = v_lshr32x4(v73, 7);
                v75 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v74, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v74, 16), 0)) ^ v_add32x4(v73, v73);
                v76 = v75 ^ v73;
                v77 = v_shl32x4(v73, 16) | v_shl32x4(v73, 8) | v76 | v_shl32x4(v75, 24);
                v78 = v72 << 2;
                *(uint128_u *)(g_14251bce0 + v78) = v77;
                v79 = v_lshr32x4(v77, 8);
                v80 = v_shl32x4(v76, 24) | v79;
                *(uint128_u *)(g_14251c0e0 + v78) = v80;
                v81 = v_lshr32x4(v80, 8);
                v82 = v_shl32x4(v79, 24) | v81;
                *(uint128_u *)(g_14251c4e0 + v78) = v82;
                *(uint128_u *)(g_14251c8e0 + v78) = v_shl32x4(v81, 24) | v_lshr32x4(v82, 8);
                v72 = v72 + 4;
            } while (v72 != 256);
            *(uint8_t *)&g_14251cce0 = 1;
        }
        v20->f0x0_32 = (uint32_t)_byteswap_ulong(v20->f0x0_32) /* likely */;
        v20->f0x4_32 = (uint32_t)_byteswap_ulong(v20->f0x4_32) /* likely */;
        v20->f0x8_32 = (uint32_t)_byteswap_ulong(v20->f0x8_32) /* likely */;
        v20->f0xc_32 = (uint32_t)_byteswap_ulong(v20->f0xc_32) /* likely */;
        v83 = (void *)v20 + ((uint64_t)(this->f0x18_32 << 2) << 2);
        *(uint32_u *)v83 = (uint32_t)_byteswap_ulong(*(uint32_u *)v83) /* likely */;
        v84 = v83 + 4;
        *(uint32_u *)v84 = (uint32_t)_byteswap_ulong(*(uint32_u *)v84) /* likely */;
        v85 = v83 + 8;
        *(uint32_u *)v85 = (uint32_t)_byteswap_ulong(*(uint32_u *)v85) /* likely */;
        v86 = v83 + 12;
        *(uint32_u *)v86 = (uint32_t)_byteswap_ulong(*(uint32_u *)v86) /* likely */;
    }
    return;
}
