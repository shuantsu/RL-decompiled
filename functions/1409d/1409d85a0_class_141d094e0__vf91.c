/* class_141d094e0::vf91 @ 0x1409d85a0
 * name: class_141d094e0::vf91 (vtable); C name class_141d094e0__vf91
 * 1032 bytes, 56 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d85c6 (indirect)
 *   0x1409d85de sub_14094bd70
 *   0x1409d8600 sub_14094bd70
 *   0x1409d861b sub_14087d000
 *   0x1409d8627 sub_140884f90
 *   0x1409d8640 sub_140872ac0
 *   0x1409d86a8 sub_1402d7bd0
 *   0x1409d86d0 sub_140324c10
 *   0x1409d8719 sub_140324c10
 *   0x1409d872b sub_14094bd70
 *   0x1409d8746 sub_14087cce0
 *   0x1409d8752 sub_140884db0
 *   0x1409d876b sub_140872ac0
 *   0x1409d87c8 sub_1402d7bd0
 *   0x1409d87f0 sub_140324c10
 *   0x1409d8839 sub_140324c10
 *   0x1409d884b sub_14094bd70
 *   0x1409d8866 sub_14087d5a0
 *   0x1409d8872 sub_1408852f0
 *   0x1409d888b sub_140872ac0
 *   0x1409d88f8 sub_1402d7bd0
 *   0x1409d8920 sub_140324c10
 *   0x1409d896c sub_140324c10
 *   0x1409d8984 sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fefd0 g_1424fefd0 read|write 8
 *   0x1424ff418 g_1424ff418 read|write 8
 *   0x1424ff448 g_1424ff448 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d094e0 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141d094e0 vtable_141d094e0 [code]
 * interface:
 *   signature: void class_141d094e0__vf91(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d094e0; /* likely: a class, its layout is in types.h; fields used here: f0x190_64, f0x198_32, f0x19c_32, f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1b0_64, f0x1b8_32, f0x1bc_32 */

struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1409d85a0 class_141d094e0__vf91 (1032 bytes)
// likely: that there is no result (heuristic)
void class_141d094e0__vf91(struct class_141d094e0 *this)
{
    struct s_14094bd70_0 *v1;
    struct s_140872ac0_0 *v2;
    void *v3, *v10, *v20, *v27, *v37, *v39, *v45;
    int32_t v4, v6, v7, v9, v11, v12, v13, v14, v17, v21, v23, v24, v26, v28, v29, v30, v31, v34, v38,
        v41, v42, v44, v46, v47, v48, v49, v52;
    uint64_t v5, v8, v15, v16, v18, v22, v25, v32, v33, v35, v40, v43, v50, v51;
    struct s_140872ac0_0 *v19;
    struct s_140872ac0_0 *v36;
    uint64_t local_28;
    uint8_t local_20[8];

    this->vt->vf85(this) /* likely */;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if (sub_14094bd70(v1, 0) == 0) {
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v2 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
    v3 = *(ptr_u *)&g_1424ff448;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424ff448 = sub_14087d000(u"Engine");
        sub_140884f90();
        v3 = *(ptr_u *)&g_1424ff448;
    }
    sub_140872ac0(v2, v3, &local_28, 1);
    v4 = *(uint32_u *)local_20;
    if (v4 >= 1) {
        v5 = 0;
        v6 = 0;
        v7 = v4;
        do {
            v8 = *(uint64_u *)(v5 + local_28);
            v9 = this->f0x198_32;
            if (v9 >= 1) {
                v10 = (void *)this->f0x190_64;
                v11 = 0;
                do {
                    if (*(uint64_u *)v10 == v8) goto continue_b15;
                    v12 = v11 + 1;
                    v10 = v10 + 8;
                    v11 = v12;
                } while (v11 < v9);
            }
            v13 = v9 + 1;
            this->f0x198_32 = v13;
            v14 = this->f0x19c_32;
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                this->f0x19c_32 = v15;
                v16 = this->f0x190_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    this->f0x190_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x190_64 + ((int64_t)v9 << 3)) = v8;
            v7 = *(uint32_u *)local_20;
        continue_b15:
            v17 = v6 + 1;
            v5 = v5 + 8;
            v6 = v17;
        } while (v6 < v7);
    }
    *(uint32_u *)local_20 = 0;
    if (*(uint32_u *)&local_20[4] != 0) {
        *(uint32_u *)&local_20[4] = 0;
        v18 = local_28;
        if (v18 != 0) {
            local_28 = sub_140324c10(v18, 0, 8) /* likely */;
        }
    }
    v19 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
    v20 = *(ptr_u *)&g_1424ff418;
    if (v20 == NULL) {
        *(uint64_u *)&g_1424ff418 = sub_14087cce0(u"Engine");
        sub_140884db0();
        v20 = *(ptr_u *)&g_1424ff418;
    }
    sub_140872ac0(v19, v20, &local_28, 1);
    v21 = *(uint32_u *)local_20;
    if (v21 >= 1) {
        v22 = 0;
        v23 = 0;
        v24 = v21;
        do {
            v25 = *(uint64_u *)(v22 + local_28);
            v26 = this->f0x1a8_32;
            if (v26 >= 1) {
                v27 = (void *)this->f0x1a0_64;
                v28 = 0;
                do {
                    if (*(uint64_u *)v27 == v25) goto continue_b32;
                    v29 = v28 + 1;
                    v27 = v27 + 8;
                    v28 = v29;
                } while (v28 < v26);
            }
            v30 = v26 + 1;
            this->f0x1a8_32 = v30;
            v31 = this->f0x1ac_32;
            if (v30 > v31) {
                v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 8);
                this->f0x1ac_32 = v32;
                v33 = this->f0x1a0_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    this->f0x1a0_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x1a0_64 + ((int64_t)v26 << 3)) = v25;
            v24 = *(uint32_u *)local_20;
        continue_b32:
            v34 = v23 + 1;
            v22 = v22 + 8;
            v23 = v34;
        } while (v23 < v24);
    }
    *(uint32_u *)local_20 = 0;
    if (*(uint32_u *)&local_20[4] != 0) {
        *(uint32_u *)&local_20[4] = 0;
        v35 = local_28;
        if (v35 != 0) {
            local_28 = sub_140324c10(v35, 0, 8) /* likely */;
        }
    }
    v36 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
    v37 = *(ptr_u *)&g_1424fefd0;
    if (v37 == NULL) {
        *(uint64_u *)&g_1424fefd0 = sub_14087d5a0(u"Engine");
        sub_1408852f0();
        v37 = *(ptr_u *)&g_1424fefd0;
    }
    sub_140872ac0(v36, v37, &local_28, 1);
    v38 = *(uint32_u *)local_20;
    v39 = (void *)local_28;
    if (v38 >= 1) {
        v40 = 0;
        v41 = 0;
        v42 = v38;
        do {
            v43 = *(uint64_u *)(v39 + v40);
            v44 = this->f0x1b8_32;
            if (v44 >= 1) {
                v45 = (void *)this->f0x1b0_64;
                v46 = 0;
                do {
                    if (*(uint64_u *)v45 == v43) goto continue_b49;
                    v47 = v46 + 1;
                    v45 = v45 + 8;
                    v46 = v47;
                } while (v46 < v44);
            }
            v48 = v44 + 1;
            this->f0x1b8_32 = v48;
            v49 = this->f0x1bc_32;
            if (v48 > v49) {
                v50 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 8);
                this->f0x1bc_32 = v50;
                v51 = this->f0x1b0_64;
                if (v51 != 0 || (int32_t)v50 >= 1) {
                    this->f0x1b0_64 = sub_140324c10(v51, (uint32_t)(v50 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(this->f0x1b0_64 + ((int64_t)v44 << 3)) = v43;
            v42 = *(uint32_u *)local_20;
            v39 = (void *)local_28;
        continue_b49:
            v52 = v41 + 1;
            v40 = v40 + 8;
            v41 = v52;
        } while (v41 < v42);
    }
    *(uint32_u *)local_20 = 0;
    if (*(uint32_u *)&local_20[4] != 0) {
        *(uint32_u *)&local_20[4] = 0;
        if (v39 != NULL) {
            v39 = (void *)sub_140324c10(v39, 0, 8) /* likely */;
            local_28 = (uint64_t)v39;
        }
    }
    *(uint64_u *)local_20 = 0;
    if (v39 != NULL) {
        sub_140324820(v39) /* likely */;
    }
    return;
}
