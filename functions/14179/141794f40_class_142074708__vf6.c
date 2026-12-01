/* class_142074708::vf6 @ 0x141794f40
 * name: class_142074708::vf6 (vtable); C name class_142074708__vf6
 * 736 bytes, 15 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbf40
 * calls:
 *   0x141794f71 (indirect)
 *   0x141794fe8 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141794fee sub_141747170
 *   0x141794ffc (indirect)
 *   0x141795027 sub_141747170
 *   0x14179503b (indirect)
 *   0x141795069 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14179508f (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074708 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142074708 vtable_142074708 [code]
 * interface:
 *   signature: i8@rax class_142074708__vf6(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074708; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x141794f40 class_142074708__vf6 (736 bytes)
// likely: the result (heuristic)
int8_t class_142074708__vf6(struct class_142074708 *this, uint8_t a2, void *a3)
{
    uint64_t v1, v7, v8, v10, v13, v14, v20, v27, v34, v41, v48, v55, v62, v69;
    bool v2;
    uint8_t v3, v15, v18, v22, v25, v29, v32, v36, v39, v43, v46, v50, v53, v57, v60, v64, v67, v71, v74,
        v76, v78;
    void *v4, *v5, *v6, *v9, *v11, *v16, *v17, *v19, *v21, *v23, *v24, *v26, *v28, *v30, *v31, *v33, *v35,
        *v37, *v38, *v40, *v42, *v44, *v45, *v47, *v49, *v51, *v52, *v54, *v56, *v58, *v59, *v61, *v63,
        *v65, *v66, *v68, *v70, *v72, *v73, *v75;
    uint32_t v12, v77;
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
        eh_vector_destructor_iterator(v4, 36, *(uint64_u *)v5, AK__TempAlloc__DumpTempAllocsToFile);
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, v5) /* likely */;
        this->f0x10_64 = 0;
    }
    v7 = this->f0x8_32;
    v8 = mulhi_u64(v7, 36) != 0 ? 0xffffffffffffffff : v7 * 36;
    v9 = (void *)sub_141747170();
    v10 = VCALL(v9, 0)(v9, v8 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v8 + 8, 30) /* likely */;
    if (v10 == 0) {
        v11 = NULL;
    } else {
        *(uint64_u *)v10 = v7;
        v11 = (void *)(v10 + 8);
        local_58 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
        eh_vector_constructor_iterator(v11, 36, v7, sub_1402d4060, /*out rax*/ &v10);
    }
    this->f0x10_64 = (uint64_t)v11;
    if (v11 != NULL) {
        VCALL(a3, 6)(a3, v11, (uint32_t)(v1 * 9) << 2) /* likely */;
        if (!v2 && this->f0x8_32 != 0) {
            v12 = 0;
            do {
                v13 = (uint64_t)v12 * 36;
                v14 = this->f0x10_64 + v13;
                v15 = *(uint8_t *)v14;
                v16 = (void *)(v14 + 3);
                *(uint8_t *)v14 = *(uint8_t *)v16;
                *(uint8_t *)v16 = v15;
                v17 = (void *)(v14 + 1);
                v18 = *(uint8_t *)v17;
                v19 = (void *)(v14 + 2);
                *(uint8_t *)v17 = *(uint8_t *)v19;
                *(uint8_t *)v19 = v18;
                v20 = this->f0x10_64 + v13;
                v21 = (void *)(v20 + 4);
                v22 = *(uint8_t *)v21;
                v23 = (void *)(v20 + 7);
                *(uint8_t *)v21 = *(uint8_t *)v23;
                *(uint8_t *)v23 = v22;
                v24 = (void *)(v20 + 5);
                v25 = *(uint8_t *)v24;
                v26 = (void *)(v20 + 6);
                *(uint8_t *)v24 = *(uint8_t *)v26;
                *(uint8_t *)v26 = v25;
                v27 = this->f0x10_64 + v13;
                v28 = (void *)(v27 + 8);
                v29 = *(uint8_t *)v28;
                v30 = (void *)(v27 + 11);
                *(uint8_t *)v28 = *(uint8_t *)v30;
                *(uint8_t *)v30 = v29;
                v31 = (void *)(v27 + 9);
                v32 = *(uint8_t *)v31;
                v33 = (void *)(v27 + 10);
                *(uint8_t *)v31 = *(uint8_t *)v33;
                *(uint8_t *)v33 = v32;
                v34 = this->f0x10_64 + v13;
                v35 = (void *)(v34 + 12);
                v36 = *(uint8_t *)v35;
                v37 = (void *)(v34 + 15);
                *(uint8_t *)v35 = *(uint8_t *)v37;
                *(uint8_t *)v37 = v36;
                v38 = (void *)(v34 + 13);
                v39 = *(uint8_t *)v38;
                v40 = (void *)(v34 + 14);
                *(uint8_t *)v38 = *(uint8_t *)v40;
                *(uint8_t *)v40 = v39;
                v41 = this->f0x10_64 + v13;
                v42 = (void *)(v41 + 16);
                v43 = *(uint8_t *)v42;
                v44 = (void *)(v41 + 19);
                *(uint8_t *)v42 = *(uint8_t *)v44;
                *(uint8_t *)v44 = v43;
                v45 = (void *)(v41 + 17);
                v46 = *(uint8_t *)v45;
                v47 = (void *)(v41 + 18);
                *(uint8_t *)v45 = *(uint8_t *)v47;
                *(uint8_t *)v47 = v46;
                v48 = this->f0x10_64 + v13;
                v49 = (void *)(v48 + 20);
                v50 = *(uint8_t *)v49;
                v51 = (void *)(v48 + 23);
                *(uint8_t *)v49 = *(uint8_t *)v51;
                *(uint8_t *)v51 = v50;
                v52 = (void *)(v48 + 21);
                v53 = *(uint8_t *)v52;
                v54 = (void *)(v48 + 22);
                *(uint8_t *)v52 = *(uint8_t *)v54;
                *(uint8_t *)v54 = v53;
                v55 = this->f0x10_64 + v13;
                v56 = (void *)(v55 + 24);
                v57 = *(uint8_t *)v56;
                v58 = (void *)(v55 + 27);
                *(uint8_t *)v56 = *(uint8_t *)v58;
                *(uint8_t *)v58 = v57;
                v59 = (void *)(v55 + 25);
                v60 = *(uint8_t *)v59;
                v61 = (void *)(v55 + 26);
                *(uint8_t *)v59 = *(uint8_t *)v61;
                *(uint8_t *)v61 = v60;
                v62 = this->f0x10_64 + v13;
                v63 = (void *)(v62 + 28);
                v64 = *(uint8_t *)v63;
                v65 = (void *)(v62 + 31);
                *(uint8_t *)v63 = *(uint8_t *)v65;
                *(uint8_t *)v65 = v64;
                v66 = (void *)(v62 + 29);
                v67 = *(uint8_t *)v66;
                v68 = (void *)(v62 + 30);
                *(uint8_t *)v66 = *(uint8_t *)v68;
                *(uint8_t *)v68 = v67;
                v69 = v13 + this->f0x10_64;
                v70 = (void *)(v69 + 32);
                v71 = *(uint8_t *)v70;
                v72 = (void *)(v69 + 35);
                *(uint8_t *)v70 = *(uint8_t *)v72;
                *(uint8_t *)v72 = v71;
                v73 = (void *)(v69 + 33);
                v74 = *(uint8_t *)v73;
                v75 = (void *)(v69 + 34);
                v76 = *(uint8_t *)v75;
                *(uint8_t *)v73 = v76;
                *(uint8_t *)v75 = v74;
                v77 = v12 + 1;
                v12 = v77;
            } while (v12 < this->f0x8_32);
        }
        v78 = 1;
    } else {
        v78 = 0;
    }
    return v78;
}
