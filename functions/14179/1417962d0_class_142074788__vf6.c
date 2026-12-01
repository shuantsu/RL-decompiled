/* class_142074788::vf6 @ 0x1417962d0
 * name: class_142074788::vf6 (vtable); C name class_142074788__vf6
 * 677 bytes, 14 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbfe0
 * calls:
 *   0x141796301 (indirect)
 *   0x141796375 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14179637b sub_141747170
 *   0x141796389 (indirect)
 *   0x1417963b4 sub_141747170
 *   0x1417963c8 (indirect)
 *   0x1417963f6 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179641c (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074788 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142074788 vtable_142074788 [code]
 * interface:
 *   signature: i8@rax class_142074788__vf6(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074788; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1417962d0 class_142074788__vf6 (677 bytes)
// likely: the result (heuristic)
int8_t class_142074788__vf6(struct class_142074788 *this, uint8_t a2, void *a3)
{
    uint64_t v1, v8, v9, v11, v14, v15, v21, v28, v35, v42, v49, v56, v63;
    bool v2;
    uint32_t v3, v13, v71;
    uint8_t v4, v16, v19, v23, v26, v30, v33, v37, v40, v44, v47, v51, v54, v58, v61, v65, v68, v70, v72;
    void *v5, *v6, *v7, *v10, *v12, *v17, *v18, *v20, *v22, *v24, *v25, *v27, *v29, *v31, *v32, *v34,
        *v36, *v38, *v39, *v41, *v43, *v45, *v46, *v48, *v50, *v52, *v53, *v55, *v57, *v59, *v60, *v62,
        *v64, *v66, *v67, *v69;
    uint64_t local_58;
    uint64_t local_48;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    local_48 = 0xfffffffffffffffe;
    v1 = VCALL(a3, 3)(a3) /* likely */;
    *(uint32_u *)shadow_1 = v1;
    v2 = a2 == 0;
    if (v2) {
        v3 = v1;
    } else {
        *(uint8_t *)shadow_1 = *(uint8_t *)&shadow_1[3];
        *(uint8_t *)&shadow_1[3] = v1;
        v4 = *(uint8_t *)&shadow_1[1];
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_1[2];
        *(uint8_t *)&shadow_1[2] = v4;
        v3 = *(uint32_u *)shadow_1;
    }
    this->f0x8_32 = v3;
    v5 = (void *)this->f0x10_64;
    if (v5 != NULL) {
        v6 = v5 - 8;
        eh_vector_destructor_iterator(v5, 32, *(uint64_u *)v6, AK__TempAlloc__DumpTempAllocsToFile);
        v7 = (void *)sub_141747170();
        VCALL(v7, 3)(v7, v6) /* likely */;
        this->f0x10_64 = 0;
    }
    v8 = this->f0x8_32;
    v9 = mulhi_u64(v8, 32) != 0 ? 0xffffffffffffffff : v8 << 5;
    v10 = (void *)sub_141747170();
    v11 = VCALL(v10, 0)(v10, v9 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v9 + 8, 30) /* likely */;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        *(uint64_u *)v11 = v8;
        v12 = (void *)(v11 + 8);
        local_58 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v12, 32, v8, sub_1402d4060, /*out rax*/ &v11);
    }
    this->f0x10_64 = (uint64_t)v12;
    if (v12 != NULL) {
        VCALL(a3, 6)(a3, v12, v3 << 5) /* likely */;
        if (!v2 && this->f0x8_32 != 0) {
            v13 = 0;
            do {
                v14 = (uint64_t)v13 << 5;
                v15 = this->f0x10_64 + v14;
                v16 = *(uint8_t *)v15;
                v17 = (void *)(v15 + 3);
                *(uint8_t *)v15 = *(uint8_t *)v17;
                *(uint8_t *)v17 = v16;
                v18 = (void *)(v15 + 1);
                v19 = *(uint8_t *)v18;
                v20 = (void *)(v15 + 2);
                *(uint8_t *)v18 = *(uint8_t *)v20;
                *(uint8_t *)v20 = v19;
                v21 = this->f0x10_64 + v14;
                v22 = (void *)(v21 + 4);
                v23 = *(uint8_t *)v22;
                v24 = (void *)(v21 + 7);
                *(uint8_t *)v22 = *(uint8_t *)v24;
                *(uint8_t *)v24 = v23;
                v25 = (void *)(v21 + 5);
                v26 = *(uint8_t *)v25;
                v27 = (void *)(v21 + 6);
                *(uint8_t *)v25 = *(uint8_t *)v27;
                *(uint8_t *)v27 = v26;
                v28 = this->f0x10_64 + v14;
                v29 = (void *)(v28 + 8);
                v30 = *(uint8_t *)v29;
                v31 = (void *)(v28 + 11);
                *(uint8_t *)v29 = *(uint8_t *)v31;
                *(uint8_t *)v31 = v30;
                v32 = (void *)(v28 + 9);
                v33 = *(uint8_t *)v32;
                v34 = (void *)(v28 + 10);
                *(uint8_t *)v32 = *(uint8_t *)v34;
                *(uint8_t *)v34 = v33;
                v35 = this->f0x10_64 + v14;
                v36 = (void *)(v35 + 12);
                v37 = *(uint8_t *)v36;
                v38 = (void *)(v35 + 15);
                *(uint8_t *)v36 = *(uint8_t *)v38;
                *(uint8_t *)v38 = v37;
                v39 = (void *)(v35 + 13);
                v40 = *(uint8_t *)v39;
                v41 = (void *)(v35 + 14);
                *(uint8_t *)v39 = *(uint8_t *)v41;
                *(uint8_t *)v41 = v40;
                v42 = this->f0x10_64 + v14;
                v43 = (void *)(v42 + 16);
                v44 = *(uint8_t *)v43;
                v45 = (void *)(v42 + 19);
                *(uint8_t *)v43 = *(uint8_t *)v45;
                *(uint8_t *)v45 = v44;
                v46 = (void *)(v42 + 17);
                v47 = *(uint8_t *)v46;
                v48 = (void *)(v42 + 18);
                *(uint8_t *)v46 = *(uint8_t *)v48;
                *(uint8_t *)v48 = v47;
                v49 = this->f0x10_64 + v14;
                v50 = (void *)(v49 + 20);
                v51 = *(uint8_t *)v50;
                v52 = (void *)(v49 + 23);
                *(uint8_t *)v50 = *(uint8_t *)v52;
                *(uint8_t *)v52 = v51;
                v53 = (void *)(v49 + 21);
                v54 = *(uint8_t *)v53;
                v55 = (void *)(v49 + 22);
                *(uint8_t *)v53 = *(uint8_t *)v55;
                *(uint8_t *)v55 = v54;
                v56 = this->f0x10_64 + v14;
                v57 = (void *)(v56 + 24);
                v58 = *(uint8_t *)v57;
                v59 = (void *)(v56 + 27);
                *(uint8_t *)v57 = *(uint8_t *)v59;
                *(uint8_t *)v59 = v58;
                v60 = (void *)(v56 + 25);
                v61 = *(uint8_t *)v60;
                v62 = (void *)(v56 + 26);
                *(uint8_t *)v60 = *(uint8_t *)v62;
                *(uint8_t *)v62 = v61;
                v63 = v14 + this->f0x10_64;
                v64 = (void *)(v63 + 28);
                v65 = *(uint8_t *)v64;
                v66 = (void *)(v63 + 31);
                *(uint8_t *)v64 = *(uint8_t *)v66;
                *(uint8_t *)v66 = v65;
                v67 = (void *)(v63 + 29);
                v68 = *(uint8_t *)v67;
                v69 = (void *)(v63 + 30);
                v70 = *(uint8_t *)v69;
                *(uint8_t *)v67 = v70;
                *(uint8_t *)v69 = v68;
                v71 = v13 + 1;
                v13 = v71;
            } while (v13 < this->f0x8_32);
        }
        v72 = 1;
    } else {
        v72 = 0;
    }
    return v72;
}
