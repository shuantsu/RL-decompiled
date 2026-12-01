/* sub_1418586e0 @ 0x1418586e0
 * 806 bytes, 30 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418587e5 (indirect)
 *   0x141858806 (indirect)
 *   0x141858835 (indirect)
 *   0x141858851 (indirect)
 *   0x14185886d memcpy (import)
 *   0x1418588f8 (indirect)
 *   0x141858916 (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418586e0(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141858620_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418586e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418586e0_0) == 40, "");

// 0x1418586e0 sub_1418586e0 (806 bytes)
// likely: the result (heuristic)
uint64_t sub_1418586e0(struct s_1418586e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2, v3, v4;
    void *v5, *v17, *v26, *v27, *v28, *v31, *v33, *v47, *v49;
    uint32_t v6, v9, v11, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v29, v35, v39, v42, v45, v51;
    int32_t v7, v8, v10, v40, v41, v43;
    uint64_t v12, v16, v30, v32, v34, v36, v37, v38, v44, v46, v48, v50;
    bool v13;

    v1 = a5;
    v2 = a3;
    v3 = a2;
    if (a2 > (uint16_t)a3) {
        v4 = v2;
        v2 = v3;
        v3 = v4;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = ((uint32_t)v2 << 16) | v3;
    v7 = ~(v6 << 15) + v6;
    v8 = ((v7 >> 10) ^ v7) * 9;
    v9 = v8 ^ (v8 >> 6);
    v10 = v9 + ~(v9 << 11);
    v11 = (v10 >> 16) ^ v10;
    v12 = v11 & a1->f0x4_32;
    v13 = v5 == NULL;
    if (!v13) {
        v14 = *(uint32_u *)(v5 + (v12 << 2));
        if (v14 != -1) {
            a3 = a1->f0x20_64;
            v15 = v14;
            do {
                v16 = v15;
                v17 = (void *)(a3 + v16 * 12);
                if (v3 != *(uint16_u *)v17 || v2 != *(uint16_u *)(v17 + 2)) goto continue_141858789;
                if (v15 == -1 || v17 == NULL) break;
                if (v1 == 0) {
                    return (uint64_t)v17;
                }
                *(uint64_u *)(v17 + 4) = a4;
                return (uint64_t)v17;
            continue_141858789:
                v18 = *(uint32_u *)(a1->f0x18_64 + (v16 << 2));
                v15 = v18;
            } while (v15 != -1);
        }
    }
    v19 = a1->f0x8_32;
    if (v19 >= a1->f0x0_32) {
        v20 = v19 + 1;
        v21 = v20 | (v20 >> 1);
        v22 = v21 | (v21 >> 2);
        v23 = v22 | (v22 >> 4);
        v24 = v23 | (v23 >> 8);
        v25 = (v24 >> 16) | v24;
        a1->f0x0_32 = v25 + 1;
        a1->f0x4_32 = v25;
        if (!v13) {
            v26 = *(ptr_u *)&g_1425578d0;
            VCALL(v26, 5)(v26, v5, a3) /* likely */;
            a1->f0x10_64 = 0;
        }
        v27 = *(ptr_u *)&g_1425578d0;
        v28 = (void *)VCALL(v27, 2)(v27, (uint64_t)a1->f0x0_32 << 2, 285) /* likely */;
        v29 = a1->f0x0_32;
        a1->f0x10_64 = (uint64_t)v28;
        if (v29 != 0) {
            v30 = v29;
            while (v30 != 0) {
                *(uint32_u *)v28 = 0xffffffff;
                v30 = v30 - 1;
                v28 = v28 + 4;
            }
        }
        v31 = *(ptr_u *)&g_1425578d0;
        v32 = VCALL(v31, 2)(v31, (uint64_t)a1->f0x0_32 * 12, 286) /* likely */;
        v33 = *(ptr_u *)&g_1425578d0;
        v34 = VCALL(v33, 2)(v33, (uint64_t)a1->f0x0_32 << 2, 285) /* likely */;
        v35 = a1->f0x8_32;
        if (v35 != 0) {
            memcpy(v32, a1->f0x20_64, (uint64_t)v35 * 12) /* likely */;
        }
        if (a1->f0x8_32 == 0) {
            v36 = 0;
        } else {
            v37 = 0;
            do {
                v38 = a1->f0x20_64 + v37 * 12;
                v39 = ((uint32_t)*(uint16_u *)(v38 + 2) << 16) | *(uint16_u *)v38;
                v40 = v39 + ~(v39 << 15);
                v41 = ((v40 >> 10) ^ v40) * 9;
                v42 = v41 ^ (v41 >> 6);
                v43 = v42 + ~(v42 << 11);
                v44 = (((uint32_t)(v43 >> 16) ^ (uint64_t)(uint32_t)v43) & a1->f0x4_32) << 2;
                *(uint32_u *)(v34 + (v37 << 2)) = *(uint32_u *)(a1->f0x10_64 + v44);
                *(uint32_u *)(a1->f0x10_64 + v44) = v37;
                v45 = (uint32_t)v37 + 1;
                v37 = v45;
            } while (v45 < a1->f0x8_32);
            v36 = v45;
        }
        v46 = a1->f0x18_64;
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1425578d0;
            VCALL(v47, 5)(v47, v46, v36) /* likely */;
            a1->f0x18_64 = 0;
        }
        v48 = a1->f0x20_64;
        if (v48 != 0) {
            v49 = *(ptr_u *)&g_1425578d0;
            VCALL(v49, 5)(v49, v48) /* likely */;
            a1->f0x20_64 = 0;
        }
        a1->f0x20_64 = v32;
        a1->f0x18_64 = v34;
        v12 = v11 & a1->f0x4_32;
    }
    v50 = v12 << 2;
    *(uint16_u *)(a1->f0x20_64 + (uint64_t)a1->f0x8_32 * 12) = v3;
    *(uint16_u *)(a1->f0x20_64 + (uint64_t)a1->f0x8_32 * 12 + 2) = v2;
    *(uint64_u *)(a1->f0x20_64 + (uint64_t)a1->f0x8_32 * 12 + 4) = a4;
    *(uint32_u *)(a1->f0x18_64 + ((uint64_t)a1->f0x8_32 << 2)) = *(uint32_u *)(v50 + a1->f0x10_64);
    *(uint32_u *)(v50 + a1->f0x10_64) = a1->f0x8_32;
    v51 = a1->f0x8_32;
    v17 = (void *)(a1->f0x20_64 + (uint64_t)v51 * 12);
    a1->f0x8_32 = v51 + 1;
    return (uint64_t)v17;
}
