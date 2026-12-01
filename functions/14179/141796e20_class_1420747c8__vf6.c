/* class_1420747c8::vf6 @ 0x141796e20
 * name: class_1420747c8::vf6 (vtable); C name class_1420747c8__vf6
 * 956 bytes, 27 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc040
 * calls:
 *   0x141796e53 (indirect)
 *   0x141796eaa void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141796eb0 sub_141747170
 *   0x141796ebe (indirect)
 *   0x141796ee9 sub_141747170
 *   0x141796efd (indirect)
 *   0x141796f2e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141796f54 (indirect)
 *   0x141797084 (indirect)
 *   0x1417970ba (indirect)
 *   0x1417970f0 (indirect)
 *   0x141797126 (indirect)
 *   0x14179715c (indirect)
 *   0x141797192 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420747c8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420747c8 vtable_1420747c8 [code]
 * interface:
 *   signature: i8@rax class_1420747c8__vf6(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420747c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32 */

// 0x141796e20 class_1420747c8__vf6 (956 bytes)
// likely: the result (heuristic)
int8_t class_1420747c8__vf6(struct class_1420747c8 *this, uint8_t a2, void *a3)
{
    uint64_t v1, v7, v8, v10, v13, v14, v17, v21, v25, v29, v33, v37, v44, v52, v54, v56, v58, v60, v62;
    bool v2;
    uint8_t v3, v15, v19, v23, v27, v31, v35, v39, v42, v46, v49, v53, v55, v57, v59, v61, v63, v64, v65;
    void *v4, *v5, *v6, *v9, *v11, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v38,
        *v40, *v41, *v43, *v45, *v47, *v48, *v50;
    uint32_t v12, v51;
    uint64_t local_58;
    uint64_t local_48;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    local_48 = 0xfffffffffffffffe;
    v1 = VCALL(a3, 3)(a3) /* likely */;
    *(uint32_u *)shadow_1 = v1;
    v2 = a2 == 0;
    if (!v2) {
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
        *(uint8_t *)&shadow_1[3] = v1;
        v3 = *(uint8_t *)&shadow_1[1];
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
        *(uint8_t *)&shadow_1[2] = v3;
        v1 = *(uint32_u *)shadow_1;
    }
    this->f0x8_32 = v1;
    v4 = (void *)this->f0x10_64;
    if (v4 != NULL) {
        v5 = v4 - 8;
        eh_vector_destructor_iterator(v4, 20, *(uint64_u *)v5, AK__TempAlloc__DumpTempAllocsToFile);
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, v5) /* likely */;
        this->f0x10_64 = 0;
    }
    v7 = this->f0x8_32;
    v8 = mulhi_u64(v7, 20) != 0 ? 0xffffffffffffffff : v7 * 20;
    v9 = (void *)sub_141747170();
    v10 = VCALL(v9, 0)(v9, v8 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v8 + 8, 30) /* likely */;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        *(uint64_u *)v10 = v7;
        v11 = (void *)(v10 + 8);
        local_58 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v11, 20, v7, sub_1402d4060, /*out rax*/ &v10);
    }
    this->f0x10_64 = (uint64_t)v11;
    if (v11 != NULL) {
        VCALL(a3, 6)(a3, v11, (uint32_t)(v1 * 5) << 2) /* likely */;
        if (!v2 && this->f0x8_32 != 0) {
            v12 = 0;
            do {
                v13 = (uint64_t)v12 * 20;
                v14 = this->f0x10_64 + v13;
                v15 = *(uint8_t *)v14;
                v16 = (void *)(v14 + 1);
                *(uint8_t *)v14 = *(uint8_t *)v16;
                *(uint8_t *)v16 = v15;
                v17 = this->f0x10_64 + v13;
                v18 = (void *)(v17 + 2);
                v19 = *(uint8_t *)v18;
                v20 = (void *)(v17 + 3);
                *(uint8_t *)v18 = *(uint8_t *)v20;
                *(uint8_t *)v20 = v19;
                v21 = this->f0x10_64 + v13;
                v22 = (void *)(v21 + 4);
                v23 = *(uint8_t *)v22;
                v24 = (void *)(v21 + 5);
                *(uint8_t *)v22 = *(uint8_t *)v24;
                *(uint8_t *)v24 = v23;
                v25 = this->f0x10_64 + v13;
                v26 = (void *)(v25 + 6);
                v27 = *(uint8_t *)v26;
                v28 = (void *)(v25 + 7);
                *(uint8_t *)v26 = *(uint8_t *)v28;
                *(uint8_t *)v28 = v27;
                v29 = this->f0x10_64 + v13;
                v30 = (void *)(v29 + 8);
                v31 = *(uint8_t *)v30;
                v32 = (void *)(v29 + 9);
                *(uint8_t *)v30 = *(uint8_t *)v32;
                *(uint8_t *)v32 = v31;
                v33 = this->f0x10_64 + v13;
                v34 = (void *)(v33 + 10);
                v35 = *(uint8_t *)v34;
                v36 = (void *)(v33 + 11);
                *(uint8_t *)v34 = *(uint8_t *)v36;
                *(uint8_t *)v36 = v35;
                v37 = this->f0x10_64 + v13;
                v38 = (void *)(v37 + 12);
                v39 = *(uint8_t *)v38;
                v40 = (void *)(v37 + 15);
                *(uint8_t *)v38 = *(uint8_t *)v40;
                *(uint8_t *)v40 = v39;
                v41 = (void *)(v37 + 13);
                v42 = *(uint8_t *)v41;
                v43 = (void *)(v37 + 14);
                *(uint8_t *)v41 = *(uint8_t *)v43;
                *(uint8_t *)v43 = v42;
                v44 = this->f0x10_64 + v13;
                v45 = (void *)(v44 + 16);
                v46 = *(uint8_t *)v45;
                v47 = (void *)(v44 + 19);
                *(uint8_t *)v45 = *(uint8_t *)v47;
                *(uint8_t *)v47 = v46;
                v48 = (void *)(v44 + 17);
                v49 = *(uint8_t *)v48;
                v50 = (void *)(v44 + 18);
                *(uint8_t *)v48 = *(uint8_t *)v50;
                *(uint8_t *)v50 = v49;
                v51 = v12 + 1;
                v12 = v51;
            } while (v12 < this->f0x8_32);
        }
        v52 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v52;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v52;
            v53 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[2] = v53;
        }
        this->f0x18_32 = *(uint32_u *)shadow_1;
        v54 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v54;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v54;
            v55 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[2] = v55;
        }
        this->f0x1c_32 = *(uint32_u *)shadow_1;
        v56 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v56;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v56;
            v57 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[2] = v57;
        }
        this->f0x20_32 = *(uint32_u *)shadow_1;
        v58 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v58;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v58;
            v59 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[2] = v59;
        }
        this->f0x24_32 = *(uint32_u *)shadow_1;
        v60 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v60;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v60;
            v61 = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[2] = v61;
        }
        this->f0x28_32 = *(uint32_u *)shadow_1;
        v62 = VCALL(a3, 3)(a3) /* likely */;
        *(uint32_u *)shadow_1 = v62;
        if (!v2) {
            *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_1[3] = v62;
            v63 = *(uint8_t *)&shadow_1[1];
            v64 = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_1[1] = v64;
            *(uint8_t *)&shadow_1[2] = v63;
            v62 = v64;
        }
        this->f0x2c_32 = *(uint32_u *)shadow_1;
        v65 = 1;
    } else {
        v65 = 0;
    }
    return v65;
}
