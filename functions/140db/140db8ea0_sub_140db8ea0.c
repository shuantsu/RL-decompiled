/* sub_140db8ea0 @ 0x140db8ea0
 * 1804 bytes, 94 blocks, 475 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5670, unwind sub_1419f56a0, unwind sub_1419f56c0, unwind sub_1419f56e0, unwind sub_1419f5700, unwind sub_1419f5720, unwind sub_1419f5730, unwind sub_1419f5740 (+2)
 * calls:
 *   0x140db8ec7 sub_140db5250
 *   0x140db8edb sub_140db5250
 *   0x140db8eef sub_140db5250
 *   0x140db8f03 sub_140db5250
 *   0x140db8f1f sub_140db5250
 *   0x140db8f33 sub_140db5250
 *   0x140db8f64 sub_14038f5c0
 *   0x140db8fc3 sub_140550340
 *   0x140db8ff7 sub_1402d7bd0
 *   0x140db9019 sub_140324c10
 *   0x140db9056 (indirect)
 *   0x140db905d sub_14038f5c0
 *   0x140db90c0 sub_140550340
 *   0x140db90f2 sub_1402d7bd0
 *   0x140db9114 sub_140324c10
 *   0x140db9153 (indirect)
 *   0x140db915a sub_14038f5c0
 *   0x140db91bd sub_140550340
 *   0x140db91f4 sub_1402d7bd0
 *   0x140db9218 sub_140324c10
 *   0x140db9257 (indirect)
 *   0x140db925e sub_14038f5c0
 *   0x140db92c1 sub_140550340
 *   0x140db92f5 sub_1402d7bd0
 *   0x140db9318 sub_140324c10
 *   0x140db9357 (indirect)
 *   0x140db935e sub_14038f5c0
 *   0x140db93c1 sub_140550340
 *   0x140db93fb sub_1402d7bd0
 *   0x140db9424 sub_140324c10
 *   0x140db9473 (indirect)
 *   0x140db947a sub_14038f5c0
 *   0x140db94dd sub_140550340
 *   0x140db9511 sub_1402d7bd0
 *   0x140db9533 sub_140324c10
 *   0x140db9570 (indirect)
 * structure: 43 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e3e4c8 g_141e3e4c8 read|addr|arg|indexed 4
 *   0x141e3f070 g_141e3f070 stored
 *   0x141e3f0c0 g_141e3f0c0 stored
 * class: class_141e3f268 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140db8ea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0x548_64, f0x550_32, f0x554_32, f0x558_64, f0x560_32, f0x564_32, f0x568_64, f0x570_32, f0x574_32, f0x578_64, f0x580_32, f0x584_32, f0x588_64, f0x590_32, f0x594_32, f0x598_64, … (18 in all) */

struct class_141e3f070; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x30_32, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_32, f0x5c_32, f0x5c_64, f0x60_64, f0x64_32 */

// 0x140db8ea0 sub_140db8ea0 (1804 bytes)
// likely: that there is no result (heuristic)
void sub_140db8ea0(struct class_141e3f268 *this)
{
    int64_t v1, v2;
    uint32_t v3, v12, v21, v30, v39, v48, v57;
    struct class_141e3f070 *v4;
    bool v5, v14, v23, v32, v41, v50;
    int32_t v6, v7, v8, v15, v16, v17, v24, v25, v26, v33, v34, v35, v42, v43, v44, v51, v52, v53;
    uint64_t v9, v10, v18, v19, v27, v28, v36, v37, v45, v46, v54, v55;
    void *v11, *v20, *v29, *v38, *v47, *v56;
    struct class_141e3f070 *v13;
    struct class_141e3f070 *v22;
    struct class_141e3f070 *v31;
    struct class_141e3f070 *v40;
    struct class_141e3f070 *v49;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    sub_140db5250((void *)this + 1352, 8);
    sub_140db5250((void *)this + 1400, 8);
    sub_140db5250((void *)this + 1368, 8);
    sub_140db5250((void *)this + 1384, 8);
    sub_140db5250((void *)this + 1416, 8);
    sub_140db5250((void *)this + 1432, 8);
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_141e3e4c8 + (v1 << 2));
        v4 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_78 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x20_32 = v4->f0x20_32 & 0xfffffffe;
            v4->f0x30_32 = 0;
            v4->vt = (void *)&g_141e3f070;
            v4->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v4->f0x38_64 = (uint64_t)this;
            v4->f0x40_64 = 0;
            v4->f0x48_32 = v3;
            v4->f0x4c_32 = 0;
            v4->f0x50_64 = 0;
            v4->f0x58_32 = 0;
            v4->f0x5c_32 = v1 != 0 ? (uint32_t)1 : 5;
            v4->f0x60_64 = 0;
            sub_140550340(v4);
        }
        v5 = v4 == NULL;
        if (!v5) {
            v4->f0x30_32 = v4->f0x30_32 + 1;
        }
        v6 = this->f0x550_32;
        v7 = v6 + 1;
        this->f0x550_32 = v7;
        v8 = this->f0x554_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
            this->f0x554_32 = v9;
            v10 = this->f0x548_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                this->f0x548_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x548_64 + ((int64_t)v6 << 3)) = v4;
        if (!v5) {
            v4->f0x30_32 = v4->f0x30_32 + 1;
        }
        if (!v5) {
            v11 = (void *)v4 + 40;
            v12 = v4->f0x30_32;
            v4->f0x30_32 = v12 - 1;
            if (v12 == 1 && (uint64_t)v4 != 0xffffffffffffffd8) {
                VCALL(v11, 0)(v11, 1) /* likely */;
            }
        }
        v13 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_70 = (uint64_t)v13;
        if (v13 != NULL) {
            v13->f0x10_64 = 0;
            v13->f0x18_64 = 0;
            v13->f0x20_32 = v13->f0x20_32 & 0xfffffffe;
            v13->f0x30_32 = 0;
            v13->vt = (void *)&g_141e3f070;
            v13->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v13->f0x38_64 = (uint64_t)this;
            v13->f0x40_64 = 0;
            v13->f0x48_32 = v3;
            v13->f0x4c_32 = 0;
            v13->f0x50_64 = 0;
            v13->f0x58_32 = 0;
            v13->f0x5c_64 = 1;
            v13->f0x64_32 = 0;
            sub_140550340(v13);
        }
        v14 = v13 == NULL;
        if (!v14) {
            v13->f0x30_32 = v13->f0x30_32 + 1;
        }
        v15 = this->f0x580_32;
        v16 = v15 + 1;
        this->f0x580_32 = v16;
        v17 = this->f0x584_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
            this->f0x584_32 = v18;
            v19 = this->f0x578_64;
            if (v19 != 0 || (int32_t)v18 >= 1) {
                this->f0x578_64 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x578_64 + ((int64_t)v15 << 3)) = v13;
        if (!v14) {
            v13->f0x30_32 = v13->f0x30_32 + 1;
        }
        if (!v14) {
            v20 = (void *)v13 + 40;
            v21 = v13->f0x30_32;
            v13->f0x30_32 = v21 - 1;
            if (v21 == 1 && (uint64_t)v13 != 0xffffffffffffffd8) {
                VCALL(v20, 0)(v20, 1) /* likely */;
            }
        }
        v22 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_68 = (uint64_t)v22;
        if (v22 != NULL) {
            v22->f0x10_64 = 0;
            v22->f0x18_64 = 0;
            v22->f0x20_32 = v22->f0x20_32 & 0xfffffffe;
            v22->f0x30_32 = 0;
            v22->vt = (void *)&g_141e3f070;
            v22->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v22->f0x38_64 = (uint64_t)this;
            v22->f0x40_64 = 0;
            v22->f0x48_32 = v3;
            v22->f0x4c_32 = 0;
            v22->f0x50_64 = 0;
            v22->f0x58_32 = 0;
            v22->f0x5c_64 = 1;
            v22->f0x64_32 = 0;
            sub_140550340(v22);
        }
        v23 = v22 == NULL;
        if (!v23) {
            v22->f0x30_32 = v22->f0x30_32 + 1;
        }
        v24 = this->f0x560_32;
        v25 = v24 + 1;
        this->f0x560_32 = v25;
        v26 = this->f0x564_32;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 8);
            this->f0x564_32 = v27;
            v28 = this->f0x558_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                this->f0x558_64 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x558_64 + ((int64_t)v24 << 3)) = v22;
        if (!v23) {
            v22->f0x30_32 = v22->f0x30_32 + 1;
        }
        if (!v23) {
            v29 = (void *)v22 + 40;
            v30 = v22->f0x30_32;
            v22->f0x30_32 = v30 - 1;
            if (v30 == 1 && (uint64_t)v22 != 0xffffffffffffffd8) {
                VCALL(v29, 0)(v29, 1) /* likely */;
            }
        }
        v31 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_60 = (uint64_t)v31;
        if (v31 != NULL) {
            v31->f0x10_64 = 0;
            v31->f0x18_64 = 0;
            v31->f0x20_32 = v31->f0x20_32 & 0xfffffffe;
            v31->f0x30_32 = 0;
            v31->vt = (void *)&g_141e3f070;
            v31->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v31->f0x38_64 = (uint64_t)this;
            v31->f0x40_64 = 0;
            v31->f0x48_32 = v3;
            v31->f0x4c_32 = 0;
            v31->f0x50_64 = 0;
            v31->f0x58_32 = 0;
            v31->f0x5c_64 = 1;
            v31->f0x64_32 = 0;
            sub_140550340(v31);
        }
        v32 = v31 == NULL;
        if (!v32) {
            v31->f0x30_32 = v31->f0x30_32 + 1;
        }
        v33 = this->f0x570_32;
        v34 = v33 + 1;
        this->f0x570_32 = v34;
        v35 = this->f0x574_32;
        if (v34 > v35) {
            v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
            this->f0x574_32 = v36;
            v37 = this->f0x568_64;
            if (v37 != 0 || (int32_t)v36 >= 1) {
                this->f0x568_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x568_64 + ((int64_t)v33 << 3)) = v31;
        if (!v32) {
            v31->f0x30_32 = v31->f0x30_32 + 1;
        }
        if (!v32) {
            v38 = (void *)v31 + 40;
            v39 = v31->f0x30_32;
            v31->f0x30_32 = v39 - 1;
            if (v39 == 1 && (uint64_t)v31 != 0xffffffffffffffd8) {
                VCALL(v38, 0)(v38, 1) /* likely */;
            }
        }
        v40 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_58 = (uint64_t)v40;
        if (v40 != NULL) {
            v40->f0x10_64 = 0;
            v40->f0x18_64 = 0;
            v40->f0x20_32 = v40->f0x20_32 & 0xfffffffe;
            v40->f0x30_32 = 0;
            v40->vt = (void *)&g_141e3f070;
            v40->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v40->f0x38_64 = (uint64_t)this;
            v40->f0x40_64 = 0;
            v40->f0x48_32 = v3;
            v40->f0x4c_32 = 0;
            v40->f0x50_64 = 0;
            v40->f0x58_32 = 0;
            v40->f0x5c_64 = 1;
            v40->f0x64_32 = 0;
            sub_140550340(v40);
        }
        v41 = v40 == NULL;
        if (!v41) {
            v40->f0x30_32 = v40->f0x30_32 + 1;
        }
        v42 = this->f0x590_32;
        v43 = v42 + 1;
        this->f0x590_32 = v43;
        v44 = this->f0x594_32;
        if (v43 > v44) {
            v45 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 8);
            this->f0x594_32 = v45;
            v46 = this->f0x588_64;
            if (v46 != 0 || (int32_t)v45 >= 1) {
                this->f0x588_64 = sub_140324c10(v46, (uint32_t)(v45 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x588_64 + ((int64_t)v42 << 3)) = v40;
        if (!v41) {
            v40->f0x30_32 = v40->f0x30_32 + 1;
        }
        if (!v41) {
            v47 = (void *)v40 + 40;
            v48 = v40->f0x30_32;
            v40->f0x30_32 = v48 - 1;
            if (v48 == 1 && (uint64_t)v40 != 0xffffffffffffffd8) {
                VCALL(v47, 0)(v47, 1) /* likely */;
            }
        }
        v49 = (struct class_141e3f070 *)sub_14038f5c0(104) /* likely */;
        local_50 = (uint64_t)v49;
        if (v49 != NULL) {
            v49->f0x10_64 = 0;
            v49->f0x18_64 = 0;
            v49->f0x20_32 = v49->f0x20_32 & 0xfffffffe;
            v49->f0x30_32 = 0;
            v49->vt = (void *)&g_141e3f070;
            v49->class_141ba3a68_base.vt = (void *)&g_141e3f0c0;
            v49->f0x38_64 = (uint64_t)this;
            v49->f0x40_64 = 0;
            v49->f0x48_32 = v3;
            v49->f0x4c_32 = 0;
            v49->f0x50_64 = 0;
            v49->f0x58_32 = 0;
            v49->f0x5c_64 = 1;
            v49->f0x64_32 = 0;
            sub_140550340(v49);
        }
        v50 = v49 == NULL;
        if (!v50) {
            v49->f0x30_32 = v49->f0x30_32 + 1;
        }
        v51 = this->f0x5a0_32;
        v52 = v51 + 1;
        this->f0x5a0_32 = v52;
        v53 = this->f0x5a4_32;
        if (v52 > v53) {
            v54 = sub_1402d7bd0((uint32_t)v52, (uint32_t)v53, 8);
            this->f0x5a4_32 = v54;
            v55 = this->f0x598_64;
            if (v55 != 0 || (int32_t)v54 >= 1) {
                this->f0x598_64 = sub_140324c10(v55, (uint32_t)(v54 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(this->f0x598_64 + ((int64_t)v51 << 3)) = v49;
        if (!v50) {
            v49->f0x30_32 = v49->f0x30_32 + 1;
        }
        if (v50) goto continue_b92;
        v56 = (void *)v49 + 40;
        v57 = v49->f0x30_32;
        v49->f0x30_32 = v57 - 1;
        if (v57 == 1 && (uint64_t)v49 != 0xffffffffffffffd8) {
            VCALL(v56, 0)(v56, 1) /* likely */;
        }
    continue_b92:
        v1 = v2 + 1;
        v2 = v1;
    } while (v2 < 8);
    return;
}
