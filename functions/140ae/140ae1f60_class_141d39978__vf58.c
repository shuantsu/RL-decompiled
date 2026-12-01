/* class_141d39978::vf58 @ 0x140ae1f60
 * name: class_141d39978::vf58 (vtable); C name class_141d39978__vf58
 * 1079 bytes, 55 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae1f74 sub_140afae90
 *   0x140ae1fbb sub_140ad4160
 *   0x140ae1fdb sub_140b4b430
 *   0x140ae1fe7 sub_140b4f160
 *   0x140ae217b memmove (import)
 *   0x140ae2198 sub_1402d7bd0
 *   0x140ae21c8 sub_140324c10
 *   0x140ae223b memmove (import)
 *   0x140ae2258 sub_1402d7bd0
 *   0x140ae2288 sub_140324c10
 *   0x140ae22fb memmove (import)
 *   0x140ae2318 sub_1402d7bd0
 *   0x140ae2348 sub_140324c10
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142509460 g_142509460 read|write 8
 * class: class_141d39978 (slot 58, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 58 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf58(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf5 at 0x140adc869, through class_141d39798::vf58 (vf58_DumpTempAllocsToFile)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64, f0xa8_64, f0xb0_32, f0x220_64, f0x228_64, f0x230_32 */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae1f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1f60_32) == 200, "");

struct s_140ae1f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ae1f60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1f60_33) == 88, "");

struct s_140ad4160_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ae1f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae1f60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1f60_34) == 136, "");

// 0x140ae1f60 class_141d39978__vf58 (1079 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__vf58(struct class_141d39978 *this)
{
    struct s_140ae1f60_32 *v1;
    uint64_t v2, v17, v23, v26, v28, v32, v33, v37, v39, v43, v44, v48, v50, v54, v55;
    int32_t v3, v9, v20, v24, v25, v27, v31, v34, v35, v36, v38, v42, v45, v46, v47, v49, v53, v56, v57;
    struct s_140ae1f60_33 *v4, *v6;
    struct s_140ad4160_0 *v5;
    void *v7, *v19, *v21, *v29, *v30, *v40, *v41, *v51, *v52;
    struct s_140ae1f60_34 *v8;
    uint32_t v10, v11, v12, v13, v14, v15, v16, v18, v22;

    v1 = (struct s_140ae1f60_32 *)sub_140afae90(this->f0x8_64, 0);
    if ((int32_t)v1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1->f0x70_64 + v2);
        v5 = (struct s_140ad4160_0 *)sub_140ad4160(v4);
        if (v4 == NULL) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_142509460;
            if (v7 == NULL) {
                *(uint64_u *)&g_142509460 = sub_140b4b430(u"Engine");
                sub_140b4f160();
                v7 = *(ptr_u *)&g_142509460;
                if (v7 == NULL) {
                    v6 = v4;
                    goto L_b9;
                }
            }
            v8 = (struct s_140ae1f60_34 *)v4->f0x50_64;
            if (v8 == NULL) {
                v6 = NULL;
            } else {
                while (v8 != v7) {
                    v8 = (struct s_140ae1f60_34 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = NULL;
                        goto L_b9;
                    }
                }
                v6 = v4;
            }
        }
    L_b9:
        if (v5 == NULL) {
            if (v6 == NULL) goto continue_b52;
            this->f0x228_64 = (uint64_t)v6;
            v9 = this->f0xb0_32;
            if (v9 != 0) {
                v10 = ((uint32_t)(uint64_t)v6 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v6);
                v11 = -(uint32_t)((uint64_t)v6 + v10) ^ (v10 >> 13);
                v12 = ((uint32_t)(uint64_t)v6 - v11 - v10) ^ (v11 >> 12);
                v13 = (v10 - v12 - v11) ^ (v12 << 16);
                v14 = (v11 - v13 - v12) ^ (v13 >> 5);
                v15 = (v12 - v14 - v13) ^ (v14 >> 3);
                v16 = (v15 << 10) ^ (v13 - v15 - v14);
                v17 = this->f0xa8_64;
                v18 = *(uint32_u *)(((v17 == 0 ? (uint64_t)this + 160 : 0) | v17) + ((((int32_t)(v14 - v16 - v15) ^ ((uint64_t)v16 >> 15)) & ((int64_t)v9 - 1)) << 2));
                if (v18 != -1) {
                    v19 = (void *)this->f0x68_64;
                    v20 = v18;
                    for (;;) {
                        v21 = v19 + (int64_t)v20 * 24;
                        if (*(uint64_u *)v21 == (uint64_t)v6) break;
                        v22 = *(uint32_u *)(v21 + 16);
                        if (v22 == -1) goto L_b21;
                        v20 = v22;
                    }
                    v23 = v21 == NULL ? 0 : (uint64_t)v21 + 8;
                    if (v23 != 0) {
                        this->f0x230_32 = *(uint32_u *)v23;
                    }
                }
            }
        } else {
            this->f0x220_64 = (uint64_t)v5;
        }
    L_b21:
        v24 = v1->f0xc0_32;
        v25 = v24 - 1;
        if (v25 >= 0) {
            v26 = (int64_t)v25 << 3;
            v27 = v25;
            v28 = (int64_t)v24 << 3;
            do {
                v29 = (void *)v1->f0xb8_64;
                v30 = v29 + v26;
                if (*(uint64_u *)v30 != (uint64_t)v4) goto continue_b30;
                v31 = ~v27 + v1->f0xc0_32;
                if (v31 != 0) {
                    memmove(v30, v29 + v28, (int64_t)v31 << 3, v29) /* likely */;
                }
                v1->f0xc0_32 = v1->f0xc0_32 - 1;
                v32 = sub_1402d7bd0(v1->f0xc0_32, v1->f0xc4_32, 8);
                if ((uint32_t)v32 == v1->f0xc4_32) goto continue_b30;
                v1->f0xc4_32 = v32;
                v33 = v1->f0xb8_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    v1->f0xb8_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                }
            continue_b30:
                v34 = v27 - 1;
                v26 = v26 - 8;
                v27 = v34;
                v28 = v28 - 8;
            } while (v27 > -1);
        }
        v35 = v1->f0xb0_32;
        v36 = v35 - 1;
        if (v36 >= 0) {
            v37 = (int64_t)v36 << 3;
            v38 = v36;
            v39 = (int64_t)v35 << 3;
            do {
                v40 = (void *)v1->f0xa8_64;
                v41 = v40 + v37;
                if (*(uint64_u *)v41 != (uint64_t)v4) goto continue_b40;
                v42 = ~v38 + v1->f0xb0_32;
                if (v42 != 0) {
                    memmove(v41, v40 + v39, (int64_t)v42 << 3, v40) /* likely */;
                }
                v1->f0xb0_32 = v1->f0xb0_32 - 1;
                v43 = sub_1402d7bd0(v1->f0xb0_32, v1->f0xb4_32, 8);
                if ((uint32_t)v43 == v1->f0xb4_32) goto continue_b40;
                v1->f0xb4_32 = v43;
                v44 = v1->f0xa8_64;
                if (v44 != 0 || (int32_t)v43 >= 1) {
                    v1->f0xa8_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
                }
            continue_b40:
                v45 = v38 - 1;
                v37 = v37 - 8;
                v38 = v45;
                v39 = v39 - 8;
            } while (v38 > -1);
        }
        v46 = v1->f0xa0_32;
        v47 = v46 - 1;
        if (v47 >= 0) {
            v48 = (int64_t)v47 << 3;
            v49 = v47;
            v50 = (int64_t)v46 << 3;
            do {
                v51 = (void *)v1->f0x98_64;
                v52 = v51 + v48;
                if (*(uint64_u *)v52 != (uint64_t)v4) goto continue_b50;
                v53 = ~v49 + v1->f0xa0_32;
                if (v53 != 0) {
                    memmove(v52, v51 + v50, (int64_t)v53 << 3, v51) /* likely */;
                }
                v1->f0xa0_32 = v1->f0xa0_32 - 1;
                v54 = sub_1402d7bd0(v1->f0xa0_32, v1->f0xa4_32, 8);
                if ((uint32_t)v54 == v1->f0xa4_32) goto continue_b50;
                v1->f0xa4_32 = v54;
                v55 = v1->f0x98_64;
                if (v55 != 0 || (int32_t)v54 >= 1) {
                    v1->f0x98_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
                }
            continue_b50:
                v56 = v49 - 1;
                v48 = v48 - 8;
                v49 = v56;
                v50 = v50 - 8;
            } while (v49 > -1);
        }
    continue_b52:
        v57 = v3 + 1;
        v2 = v2 + 8;
        v3 = v57;
    } while (v3 < (int32_t)v1->f0x78_32);
    return;
}
