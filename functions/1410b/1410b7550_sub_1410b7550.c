/* sub_1410b7550 @ 0x1410b7550
 * 1351 bytes, 43 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b75b6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410b75f2 memset (import)
 *   0x1410b7694 sub_1410bc1b0
 *   0x1410b76cc void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410b7757 memset (import)
 *   0x1410b7799 sub_1410b4750
 *   0x1410b785d sub_1410b8100
 *   0x1410b7922 sub_1410b3a60
 * structure: 22 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423963d8 g_1423963d8 read 4
 *   0x142396540 g_142396540 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1410b7550(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b7550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7550_2) == 16, "");

struct s_1410b7550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b7550_0) == 192, "");

// 0x1410b7550 sub_1410b7550 (1351 bytes)
// likely: the result (heuristic)
int32_t sub_1410b7550(struct s_1410b7550_0 *a1, uint32_t a2, struct s_1410b7550_2 *a3)
{
    void *v1, *v9, *v13, *v17, *v28, *v38, *v48, *v57, *v61;
    int8_t v2, v10, v18, v27, v37, v47, v58, v62;
    int32_t v3, v6, v8, v11, v15, v19, v25, v26, v29, v35, v36, v39, v45, v46, v49, v56, v59, v64, v65;
    uint32_t v4, v5, v20, v21, v22, v23, v30, v31, v32, v33, v40, v41, v42, v43, v50, v51, v52, v53;
    uint64_t v7, v12, v14, v16, v24, v34, v44, v54, v55;
    uint8_t v60, v63;
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_2c;

    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0x8_8;
    v3 = (int32_t)v2 + 8;
    v4 = (int8_t)ashr16(*(uint16_u *)v1, v2 & 0x1f);
    a3->f0xc_32 = a3->f0xc_32 - (v3 >> 3);
    a3->f0x8_8 = (uint8_t)v3 & 7;
    a3->f0x0_64 = ((int64_t)v3 >> 3) + (uint64_t)v1;
    v5 = v4 + 1;
    a1->f0x90_32 = v5;
    v6 = v5 << 5;
    v7 = AK__MemoryMgr__Malloc(5, (uint32_t)v6) /* likely */;
    a1->f0xb8_64 = v7;
    if (v7 == 0) {
        return 0xffffff7b;
    }
    memset(v7, 0, (int64_t)v6) /* likely */;
    a1->f0x68_32 = a1->f0x68_32 + a1->f0x90_32 * 72;
    if ((int32_t)a1->f0x90_32 >= 1) {
        v8 = 0;
        do {
            v9 = (void *)a3->f0x0_64;
            v10 = a3->f0x8_8;
            v11 = (int32_t)v10 + 10;
            v12 = (uint32_t)(*(int64_u *)v9 >> (v10 & 0x3f)) & *(uint32_u *)&g_1423963d8;
            local_30 = 0;
            a3->f0x8_8 = (uint8_t)v11 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v11 >> 3);
            local_2c = 874;
            a3->f0x0_64 = ((int64_t)v11 >> 3) + (uint64_t)v9;
            v13 = (void *)(((int64_t)v8 << 5) + a1->f0xb8_64);
            local_38 = *(uint64_u *)(g_142396540 + (v12 << 3));
            v14 = sub_1410bc1b0(&local_38, v13, (void *)a1 + 16, (uint64_t)(a2 == 2) + 1);
            if ((uint32_t)v14 != 0) {
                return v14;
            }
            v15 = v8 + 1;
            v8 = v15;
        } while (v8 < (int32_t)a1->f0x90_32);
    }
    a1->f0x64_32 = a1->f0x64_32 - a1->f0x68_32;
    v16 = AK__MemoryMgr__Malloc(5, a1->f0x64_32) /* likely */;
    a1->f0x58_64 = v16;
    a1->f0x50_64 = v16;
    if (v16 == 0) {
        return 0xffffff75;
    }
    v17 = (void *)a3->f0x0_64;
    v18 = a3->f0x8_8;
    v19 = (int32_t)v18 + 6;
    v20 = ((uint32_t)*(uint16_u *)v17 >> (v18 & 0x1f)) & 0x3f;
    a3->f0x8_8 = (uint8_t)v19 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v19 >> 3);
    a3->f0x0_64 = ((int64_t)v19 >> 3) + (uint64_t)v17;
    v21 = v20 + 1;
    a1->f0x88_32 = v21;
    v22 = v21 << 6;
    v23 = a1->f0x60_32 + v22;
    if (v23 > a1->f0x64_32) {
        v24 = 0;
    } else {
        v24 = a1->f0x58_64;
        a1->f0x60_32 = v23;
        a1->f0x58_64 = v22 + v24;
        if (v24 != 0) {
            memset(v24, 0, v22) /* likely */;
        }
    }
    a1->f0xa8_64 = v24;
    if ((int32_t)a1->f0x88_32 >= 1) {
        v25 = 0;
        do {
            if ((uint32_t)sub_1410b4750(((int64_t)v25 << 6) + a1->f0xa8_64, (void *)a1 + 120, a3, (void *)a1 + 16) != 0) {
                return 0xffffff7b;
            }
            v26 = v25 + 1;
            v25 = v26;
        } while (v25 < (int32_t)a1->f0x88_32);
    }
    v27 = a3->f0x8_8;
    v28 = (void *)a3->f0x0_64;
    v29 = (int32_t)v27 + 6;
    v30 = (uint32_t)*(uint16_u *)v28 >> (v27 & 0x1f);
    a3->f0x8_8 = (uint8_t)v29 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v29 >> 3);
    a3->f0x0_64 = ((int64_t)v29 >> 3) + (uint64_t)v28;
    v31 = (v30 & 0x3f) + 1;
    a1->f0x8c_32 = v31;
    v32 = v31 * 40;
    v33 = a1->f0x60_32 + v32;
    if (v33 > a1->f0x64_32) {
        v34 = 0;
    } else {
        v34 = a1->f0x58_64;
        a1->f0x60_32 = v33;
        a1->f0x58_64 = v32 + v34;
    }
    a1->f0xb0_64 = v34;
    if ((int32_t)a1->f0x8c_32 >= 1) {
        v35 = 0;
        do {
            if ((uint32_t)sub_1410b8100(a1->f0xb0_64 + (int64_t)v35 * 40, (void *)a1 + 120, a3, (void *)a1 + 16) != 0) {
                return 0xffffff7b;
            }
            v36 = v35 + 1;
            v35 = v36;
        } while (v35 < (int32_t)a1->f0x8c_32);
    }
    v37 = a3->f0x8_8;
    v38 = (void *)a3->f0x0_64;
    v39 = (int32_t)v37 + 6;
    v40 = (uint32_t)*(uint16_u *)v38 >> (v37 & 0x1f);
    a3->f0x8_8 = (uint8_t)v39 & 7;
    a3->f0xc_32 = a3->f0xc_32 - (v39 >> 3);
    a3->f0x0_64 = ((int64_t)v39 >> 3) + (uint64_t)v38;
    v41 = (v40 & 0x3f) + 1;
    a1->f0x84_32 = v41;
    v42 = v41 * 40;
    v43 = a1->f0x60_32 + v42;
    if (v43 > a1->f0x64_32) {
        v44 = 0;
    } else {
        v44 = a1->f0x58_64;
        a1->f0x60_32 = v43;
        a1->f0x58_64 = v42 + v44;
    }
    a1->f0xa0_64 = v44;
    if ((int32_t)a1->f0x84_32 >= 1) {
        v45 = 0;
        do {
            if ((uint32_t)sub_1410b3a60(a1->f0xa0_64 + (int64_t)v45 * 40, (void *)a1 + 120, a2, a3, (void *)a1 + 16) != 0) {
                return 0xffffff7b;
            }
            v46 = v45 + 1;
            v45 = v46;
        } while (v45 < (int32_t)a1->f0x84_32);
    }
    v47 = a3->f0x8_8;
    v48 = (void *)a3->f0x0_64;
    v49 = (int32_t)v47 + 6;
    v50 = (uint32_t)*(uint16_u *)v48 >> (v47 & 0x1f);
    a3->f0x8_8 = (uint8_t)v49 & 7;
    v51 = v50 & 0x3f;
    a3->f0xc_32 = a3->f0xc_32 - (v49 >> 3);
    a3->f0x0_64 = ((int64_t)v49 >> 3) + (uint64_t)v48;
    a1->f0x80_32 = v51 + 1;
    v52 = (uint32_t)(((uint64_t)v51 << 1) + 5) & 0xfffffffc;
    v53 = a1->f0x60_32 + v52;
    if (v53 > a1->f0x64_32) {
        v54 = 0;
    } else {
        v54 = a1->f0x58_64;
        a1->f0x60_32 = v53;
        a1->f0x58_64 = v52 + v54;
    }
    a1->f0x98_64 = v54;
    if ((int32_t)a1->f0x80_32 >= 1) {
        v55 = 0;
        v56 = 0;
        do {
            v57 = (void *)a3->f0x0_64;
            v58 = a3->f0x8_8;
            v59 = (int32_t)v58 + 1;
            v60 = ((uint32_t)*(uint8_t *)v57 >> (v58 & 0x1f)) & 1;
            a3->f0x8_8 = (uint8_t)v59 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v59 >> 3);
            a3->f0x0_64 = ((int64_t)v59 >> 3) + (uint64_t)v57;
            *(uint8_t *)(v55 + a1->f0x98_64) = v60;
            v61 = (void *)a3->f0x0_64;
            v62 = a3->f0x8_8;
            v63 = ashr16(*(uint16_u *)v61, v62 & 0x1f);
            v64 = (int32_t)v62 + 8;
            a3->f0x8_8 = (uint8_t)v64 & 7;
            a3->f0xc_32 = a3->f0xc_32 - (v64 >> 3);
            a3->f0x0_64 = ((int64_t)v64 >> 3) + (uint64_t)v61;
            *(uint8_t *)(v55 + a1->f0x98_64 + 1) = v63;
            if (*(uint8_t *)(v55 + a1->f0x98_64 + 1) >= (int32_t)a1->f0x84_32) {
                return 0xffffff7b;
            }
            v65 = v56 + 1;
            v55 = v55 + 2;
            v56 = v65;
        } while (v56 < (int32_t)a1->f0x80_32);
    }
    return 0;
}
