/* sub_14176f4a0 @ 0x14176f4a0
 * 796 bytes, 40 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176f4e0 (indirect)
 *   0x14176f549 (indirect)
 *   0x14176f579 (indirect)
 *   0x14176f5c6 (indirect)
 *   0x14176f5f1 (indirect)
 *   0x14176f650 (indirect)
 *   0x14176f680 (indirect)
 *   0x14176f6c7 (indirect)
 *   0x14176f701 (indirect)
 *   0x14176f74f (indirect)
 *   0x14176f796 (indirect)
 * structure: 24 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14176f4a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176f4a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[48];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176f4a0_32) == 128, "");

// 0x14176f4a0 sub_14176f4a0 (796 bytes)
// likely: that there is no result (heuristic)
void sub_14176f4a0(void *a1, void *a2)
{
    uint32_t v1, v5, v7, v18, v19, v25, v28, v29, v38, v39, v48, v49, v52, v53;
    void *v2, *v9, *v11, *v13, *v21, *v22, *v26, *v31, *v33, *v41, *v43, *v50, *v55;
    uint64_t v3, v6, v8, v10, v14, v16, v17, v20, v23, v27, v30, v34, v36, v37, v40, v44, v46, v47, v54;
    struct s_14176f4a0_32 *v4, *v12, *v15, *v24, *v32, *v35, *v42, *v45, *v51;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1425578d0;
    v3 = VCALL(v2, 2)(v2, (uint64_t)v1 * 12, 269) /* likely */;
    v4 = *(ptr_u *)a1;
    if (v4->f0x4_32 != 0) {
        v5 = 0;
        do {
            v6 = v5;
            v7 = v5 + 1;
            v8 = v4->f0x10_64 + (uint64_t)*(uint32_u *)(a2 + (v6 << 2)) * 12;
            v9 = (void *)(v3 + v6 * 12);
            *(uint64_u *)v9 = *(uint64_u *)v8;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
            v4 = *(ptr_u *)a1;
            v5 = v7;
        } while (v5 < v4->f0x4_32);
    }
    v10 = *(uint64_u *)(*(uint64_u *)a1 + 16);
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1425578d0;
        VCALL(v11, 5)(v11, v10) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 16) = 0;
    }
    *(uint64_u *)(*(uint64_u *)a1 + 16) = v3;
    v12 = *(ptr_u *)a1;
    if (v12->f0x70_64 != 0) {
        v13 = *(ptr_u *)&g_1425578d0;
        v14 = VCALL(v13, 2)(v13, (uint64_t)v12->f0x4_32 << 1, 269) /* likely */;
        v15 = *(ptr_u *)a1;
        if (v15->f0x4_32 == 0) {
            v16 = __clobbered_r8;
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v16 = v18;
                v19 = v18 + 1;
                *(uint16_u *)(v14 + (v16 << 1)) = *(uint16_u *)(v15->f0x70_64 + ((uint64_t)*(uint32_u *)(a2 + (v16 << 2)) << 1));
                v15 = *(ptr_u *)a1;
                v18 = v19;
            } while (v18 < v15->f0x4_32);
            v17 = v19;
        }
        v20 = *(uint64_u *)(*(uint64_u *)a1 + 112);
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_1425578d0;
            VCALL(v21, 5)(v21, v20, v16, v17) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 112) = 0;
        }
        *(uint64_u *)(*(uint64_u *)a1 + 112) = v14;
    }
    v22 = *(ptr_u *)&g_1425578d0;
    v23 = VCALL(v22, 2)(v22, (uint64_t)*(uint32_u *)(*(uint64_u *)a1 + 4) << 2, 271) /* likely */;
    v24 = *(ptr_u *)a1;
    if (v24->f0x4_32 != 0) {
        v25 = 0;
        do {
            v26 = (void *)v24->f0x78_64;
            if (v26 == NULL) {
                v27 = (uint64_t)v25 << 2;
                v28 = *(uint32_u *)(a2 + v27);
            } else {
                v27 = (uint64_t)v25 << 2;
                v28 = *(uint32_u *)(v26 + ((uint64_t)*(uint32_u *)(a2 + v27) << 2));
            }
            *(uint32_u *)(v27 + v23) = v28;
            v29 = v25 + 1;
            v24 = *(ptr_u *)a1;
            v25 = v29;
        } while (v25 < v24->f0x4_32);
    }
    v30 = *(uint64_u *)(*(uint64_u *)a1 + 120);
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1425578d0;
        VCALL(v31, 5)(v31, v30) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 120) = 0;
    }
    *(uint64_u *)(*(uint64_u *)a1 + 120) = v23;
    v32 = *(ptr_u *)a1;
    if (v32->f0x30_64 != 0) {
        v33 = *(ptr_u *)&g_1425578d0;
        v34 = VCALL(v33, 2)(v33, (uint64_t)v32->f0x4_32 << 1, 275) /* likely */;
        v35 = *(ptr_u *)a1;
        if (v35->f0x4_32 == 0) {
            v36 = __clobbered_r8;
            v37 = 0;
        } else {
            v38 = 0;
            do {
                v36 = v38;
                v39 = v38 + 1;
                *(uint16_u *)(v34 + (v36 << 1)) = *(uint16_u *)(v35->f0x30_64 + ((uint64_t)*(uint32_u *)(a2 + (v36 << 2)) << 1));
                v35 = *(ptr_u *)a1;
                v38 = v39;
            } while (v38 < v35->f0x4_32);
            v37 = v39;
        }
        v40 = *(uint64_u *)(*(uint64_u *)a1 + 48);
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_1425578d0;
            VCALL(v41, 5)(v41, v40, v36, v37) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1 + 48) = 0;
        }
        *(uint64_u *)(*(uint64_u *)a1 + 48) = v34;
    }
    v42 = *(ptr_u *)a1;
    if (v42->f0x2c_32 > 255) {
        if (v42->f0x38_64 == 0) {
            return;
        }
        v43 = *(ptr_u *)&g_1425578d0;
        v44 = VCALL(v43, 2)(v43, (uint64_t)v42->f0x4_32 << 1, 275) /* likely */;
        v45 = *(ptr_u *)a1;
        if (v45->f0x4_32 == 0) {
            v46 = __clobbered_r8;
            v47 = 0;
        } else {
            v48 = 0;
            do {
                v46 = v48;
                v49 = v48 + 1;
                *(uint16_u *)(v44 + (v46 << 1)) = *(uint16_u *)(v45->f0x38_64 + ((uint64_t)*(uint32_u *)(a2 + (v46 << 2)) << 1));
                v45 = *(ptr_u *)a1;
                v48 = v49;
            } while (v48 < v45->f0x4_32);
            v47 = v49;
        }
    } else {
        if (v42->f0x38_64 == 0) {
            return;
        }
        v50 = *(ptr_u *)&g_1425578d0;
        v44 = VCALL(v50, 2)(v50, v42->f0x4_32, 274) /* likely */;
        v51 = *(ptr_u *)a1;
        if (v51->f0x4_32 == 0) {
            v46 = __clobbered_r8;
            v47 = 0;
        } else {
            v52 = 0;
            do {
                v46 = v52;
                v53 = v52 + 1;
                *(uint8_t *)(v46 + v44) = *(uint8_t *)(*(uint32_u *)(a2 + (v46 << 2)) + v51->f0x38_64);
                v51 = *(ptr_u *)a1;
                v52 = v53;
            } while (v52 < v51->f0x4_32);
            v47 = v53;
        }
    }
    v54 = *(uint64_u *)(*(uint64_u *)a1 + 56);
    if (v54 != 0) {
        v55 = *(ptr_u *)&g_1425578d0;
        VCALL(v55, 5)(v55, v54, v46, v47) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 56) = 0;
    }
    *(uint64_u *)(*(uint64_u *)a1 + 56) = v44;
    return;
}
