/* sub_140ff7b30 @ 0x140ff7b30
 * 1161 bytes, 65 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff7ba8 sub_1410096b0
 *   0x140ff7c6c (indirect)
 *   0x140ff7c7a sub_140ff8860
 *   0x140ff7daf (indirect)
 *   0x140ff7e20 sub_140fa60f0
 *   0x140ff7e54 memmove (import)
 *   0x140ff7e6f sub_140fa60f0
 *   0x140ff7ef1 (indirect)
 *   0x140ff7f31 (indirect)
 *   0x140ff7f47 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7f56 void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7f6d void AK::MemoryMgr::Free(int, void*)
 *   0x140ff7f93 void AK::MemoryMgr::Free(int, void*)
 * structure: 42 ifs, 0 switches, 8 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read 8
 * class: class_141f1ab28 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140ff7b30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters likely, at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ab28; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x50_64, f0x58_32, f0x58_64, f0x60_64, f0x68_32, f0x68_64, f0x6c_32, f0x70_8, f0x71_8 */

struct s_1410096b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff7b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[10];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7b30_32) == 28, "");

struct class_141f23b68; /* likely: a class, its layout is in types.h */

struct s_140ff7b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[10];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7b30_33) == 28, "");

// 0x140ff7b30 sub_140ff7b30 (1161 bytes)
// likely: that there is no result (heuristic)
void sub_140ff7b30(struct class_141f1ab28 *this, uint32_t a2, uint32_t a3)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v8, v19, v26, v35, v45, v50, v56, v59, v60, v62, v66;
    struct s_1410096b0_0 *v2;
    void *v3, *v7, *v11, *v21, *v25, *v29, *v34, *v38, *v49, *v63, *v67;
    struct s_140ff7b30_32 *v4;
    uint32_t v5, v6, v9, v12, v14, v15, v17, v18, v23, v24, v27, v30, v32, v33, v36, v39, v41, v42, v43,
        v44, v47, v48, v52, v54, v55, v57, v58;
    int32_t v10, v28, v37, v51;
    bool v13, v31, v40, v53;
    uint16_t v16;
    struct class_141f23b68 *v20;
    struct s_140ff7b30_33 *v22;
    struct class_141f23b68 *v46;
    uint128_t v61, v65;
    struct class_141f23b68 *v64;
    struct class_141f23b68 *v68;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    local_78 = *(uint128_u *)&this->f0x50_64;
    local_68 = *(uint128_u *)&this->f0x60_64;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    v1 = this->f0x8_64;
    v2 = (struct s_1410096b0_0 *)this->f0x38_64;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_1410096b0(v2, &local_98, &local_88, r9, v1, a2, a3) /* likely */;
    v3 = (void *)local_98;
    if ((uint64_t)v3 != (uint64_t)v3 + ((uint64_t)*(uint32_u *)local_90 << 3)) {
        do {
            v4 = *(ptr_u *)v3;
            v5 = this->f0x58_32;
            v6 = v4->f0x4_32;
            if (v5 != 0) {
                v7 = (void *)this->f0x50_64;
                v8 = v5;
                v9 = 0;
                for (;;) {
                    v10 = ((uint32_t)v8 >> 1) + v9;
                    v11 = v7 + ((int64_t)v10 << 2);
                    v12 = *(uint32_u *)v11;
                    if (v12 == v6) break;
                    v13 = v12 >= v6;
                    v14 = (v13 ? (uint32_t)v8 : (uint32_t)(v8 - 1)) >> 1;
                    if (v14 == 0) goto L_b7;
                    v8 = v14;
                    v9 = v13 ? v9 : (uint32_t)(v10 + 1);
                }
                if (v11 != NULL) goto continue_b13;
            }
        L_b7:
            v15 = v4->f0x8_32;
            if (v15 == 0) goto continue_b13;
            v16 = v4->f0xc_32;
            if ((v16 >> 11) & 1) {
                v17 = 0xffffffff;
            } else if ((v16 >> 8) & 1) {
                v17 = 0xffffffff;
            } else {
                v17 = v6;
            }
            v18 = v4->f0x1a_16;
            v19 = this->f0x70_8;
            local_40 = (uint8_t)v16 & 1;
            v20 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            local_3c = v17;
            local_38 = v15;
            local_58 = 0;
            local_54 = v18;
            local_50 = 0;
            local_48 = 0;
            local_34 = 0;
            if ((uint32_t)v20->vt->vf6__purecall(v20, v6, &local_58, v19) /* likely */ == 1) {
                sub_140ff8860((void *)this + 80, v6);
            }
        continue_b13:
            v3 = v3 + 8;
        } while ((uint64_t)v3 != local_98 + ((uint64_t)*(uint32_u *)local_90 << 3));
    }
    v21 = (void *)local_88;
    if ((uint64_t)v21 != (uint64_t)v21 + ((uint64_t)*(uint32_u *)local_80 << 3)) {
        do {
            v22 = *(ptr_u *)v21;
            v23 = this->f0x58_32;
            v24 = v22->f0x4_32;
            if (v23 != 0) {
                v25 = (void *)this->f0x50_64;
                v26 = v23;
                v27 = 0;
                for (;;) {
                    v28 = ((uint32_t)v26 >> 1) + v27;
                    v29 = v25 + ((int64_t)v28 << 2);
                    v30 = *(uint32_u *)v29;
                    if (v30 == v24) break;
                    v31 = v30 >= v24;
                    v32 = (v31 ? (uint32_t)v26 : (uint32_t)(v26 - 1)) >> 1;
                    if (v32 == 0) goto L_b22;
                    v26 = v32;
                    v27 = v31 ? v27 : (uint32_t)(v28 + 1);
                }
                if (v29 != NULL) goto continue_b49;
            }
        L_b22:
            v33 = this->f0x68_32;
            if (v33 != 0) {
                v34 = (void *)this->f0x60_64;
                v35 = v33;
                v36 = 0;
                for (;;) {
                    v37 = ((uint32_t)v35 >> 1) + v36;
                    v38 = v34 + ((int64_t)v37 << 2);
                    v39 = *(uint32_u *)v38;
                    if (v39 == v24) break;
                    v40 = v39 >= v24;
                    v41 = (v40 ? (uint32_t)v35 : (uint32_t)(v35 - 1)) >> 1;
                    if (v41 == 0) goto L_b28;
                    v35 = v41;
                    v36 = v40 ? v36 : (uint32_t)(v37 + 1);
                }
                if (v38 != NULL) goto continue_b49;
            }
        L_b28:
            v42 = v22->f0x8_32;
            if (v42 == 0) goto continue_b49;
            v43 = v22->f0xc_32;
            v44 = v22->f0x1a_16;
            v45 = this->f0x71_8;
            local_38 = v42;
            local_3c = (v43 & 0x900) == 0 ? v24 : 0xffffffff;
            v46 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
            local_40 = (uint8_t)v43 & 1;
            local_58 = 0;
            local_54 = v44;
            local_50 = 0;
            local_48 = 0;
            local_34 = 0;
            if ((uint32_t)v46->vt->vf6__purecall(v46, v24, &local_58, v45) /* likely */ != 1) goto continue_b49;
            v47 = this->f0x68_32;
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = (void *)this->f0x60_64;
                v50 = v47;
                v48 = 0;
                do {
                    v51 = ((uint32_t)v50 >> 1) + v48;
                    v52 = *(uint32_u *)(v49 + ((int64_t)v51 << 2));
                    if (v52 == v24) goto continue_b49;
                    v53 = v52 >= v24;
                    v48 = v53 ? v48 : (uint32_t)(v51 + 1);
                    v54 = (v53 ? (uint32_t)v50 : (uint32_t)(v50 - 1)) >> 1;
                    v50 = v54;
                } while (v54 != 0);
            }
            v55 = this->f0x6c_32;
            if (this->f0x60_64 + ((int64_t)(int32_t)v48 << 2) == 0) {
                if (v47 >= v55) {
                    if ((uint8_t)sub_140fa60f0((void *)this + 96) == 0) {
                        v56 = 0;
                        goto L_b46;
                    }
                }
                if (v47 >= this->f0x6c_32) {
                    v56 = 0;
                } else {
                    v57 = this->f0x68_32;
                    this->f0x68_32 = v57 + 1;
                    v56 = this->f0x60_64 + ((uint64_t)v57 << 2);
                }
            } else {
                if (v47 >= v55) {
                    if ((uint8_t)sub_140fa60f0((void *)this + 96) == 0) {
                        v56 = 0;
                        goto L_b46;
                    }
                }
                if (v47 >= this->f0x6c_32) {
                    v56 = 0;
                } else {
                    v58 = this->f0x68_32;
                    v59 = (uint64_t)v48 << 2;
                    v60 = this->f0x60_64 + v59;
                    if (v48 < v58) {
                        memmove(v60 + 4, v60, (v58 - v48) << 2) /* likely */;
                    }
                    this->f0x68_32 = this->f0x68_32 + 1;
                    v56 = this->f0x60_64 + v59;
                }
            }
        L_b46:
            if (v56 != 0) {
                *(uint32_u *)v56 = v24;
            }
        continue_b49:
            v21 = v21 + 8;
        } while ((uint64_t)v21 != local_88 + ((uint64_t)*(uint32_u *)local_80 << 3));
    }
    v61 = local_78;
    v62 = (uint64_t)v61 + ((uint64_t)(uint32_t)v_shuffle8x16(v61, v61, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) << 2);
    v63 = (void *)(uint64_t)v61;
    while ((uint64_t)v63 != v62) {
        v64 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
        v64->vt->vf7__purecall(v64, *(uint32_u *)v63, this->f0x70_8) /* likely */;
        v63 = v63 + 4;
    }
    v65 = local_68;
    v66 = (uint64_t)v65 + ((uint64_t)(uint32_t)v_shuffle8x16(v65, v65, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) << 2);
    v67 = (void *)(uint64_t)v65;
    while ((uint64_t)v67 != v66) {
        v68 = *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr;
        v68->vt->vf7__purecall(v68, *(uint32_u *)v67, this->f0x71_8) /* likely */;
        v67 = v67 + 4;
    }
    if ((uint64_t)v61 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    if ((uint64_t)v65 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
    }
    if (local_98 != 0) {
        *(uint32_u *)local_90 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        local_98 = 0;
        *(uint32_u *)&local_90[4] = 0;
    }
    if (local_88 != 0) {
        *(uint32_u *)local_80 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
