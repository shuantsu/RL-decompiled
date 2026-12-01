/* sub_14196d5b0 @ 0x14196d5b0
 * source (likely, from 8 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcStack.h:24-28
 * 924 bytes, 51 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196d6f5 sub_1417dc5f0
 *   0x14196d710 memcpy (import)
 *   0x14196d725 sub_1417dc600
 *   0x14196d75a sub_1417dc5f0
 *   0x14196d775 memcpy (import)
 *   0x14196d78a sub_1417dc600
 *   0x14196d7cd sub_1417dc5f0
 *   0x14196d7e8 memcpy (import)
 *   0x14196d7fd sub_1417dc600
 *   0x14196d834 sub_1417dc5f0
 *   0x14196d84f memcpy (import)
 *   0x14196d864 sub_1417dc600
 * structure: 25 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a5c70 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_14196d5b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196d5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d5b0_1) == 16, "");

struct s_14196d5b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d5b0_0) == 16, "");

// 0x14196d5b0 sub_14196d5b0 (924 bytes)
// likely: that there is no result (heuristic)
void sub_14196d5b0(struct s_14196d5b0_0 *a1, struct s_14196d5b0_1 *a2)
{
    uint64_t v1, v3, v4, v30, v31, v33, v34, v35, v36, v38, v39, v44, v45;
    int32_t v2, v8;
    int64_t v5, v6, v7, v19, v23, v40, v42, v43;
    void *v9, *v11, *v13, *v20, *v25, *v26, *v41, *v46;
    uint32_t v10, v12, v14, v15, v16, v17, v18, v21, v22, v24, v27, v28, v29, v32, v37, v47, v48, v49,
        v50;

    v1 = a2->f0x0_64;
    v2 = a2->f0xc_32 - 1;
    if (v2 < 1) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = 0;
    for (;;) {
        if ((int32_t)v3 > (int32_t)v4) {
            v5 = (int32_t)v4;
            v6 = (int32_t)v3;
            v7 = v5;
            for (;;) {
                if ((uint32_t)v3 - (uint32_t)v4 < 5) break;
                v8 = v4 + v3;
                v9 = (void *)(v1 + ((int64_t)((v8 - (v8 >> 31)) >> 1) << 2));
                v10 = *(uint32_u *)v9;
                v11 = (void *)(v1 + (v5 << 2));
                v12 = *(uint32_u *)v11;
                if (v12 > v10) {
                    *(uint32_u *)v11 = v10;
                    *(uint32_u *)v9 = v12;
                }
                v13 = (void *)(v1 + (v6 << 2));
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)v11;
                if (v15 > v14) {
                    *(uint32_u *)v11 = v14;
                    *(uint32_u *)v13 = v15;
                }
                v16 = *(uint32_u *)v9;
                v17 = *(uint32_u *)v13;
                if (v16 > v17) {
                    *(uint32_u *)v9 = v17;
                    *(uint32_u *)v13 = v16;
                }
                v18 = *(uint32_u *)v9;
                v19 = (int32_t)(v3 - 1);
                v20 = (void *)(v1 + (v19 << 2));
                *(uint32_u *)v9 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v18;
                v21 = v4;
                for (;;) {
                    v22 = *(uint32_u *)(v13 - 4);
                    v23 = v5;
                    for (;;) {
                        v5 = v23 + 1;
                        v24 = v21 + 1;
                        v25 = (void *)(v1 + (v5 << 2));
                        if (v22 > *(uint32_u *)v25) {
                            v23 = v5;
                            v21 = v24;
                        } else {
                            break;
                        }
                    }
                    do {
                        v19 = v19 - 1;
                        v26 = (void *)(v1 + (v19 << 2));
                    } while (*(uint32_u *)v26 > v22);
                    if (v5 >= v19) break;
                    v27 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = *(uint32_u *)v26;
                    *(uint32_u *)v26 = v27;
                    v21 = v24;
                }
                v28 = *(uint32_u *)v25;
                *(uint32_u *)v25 = *(uint32_u *)v20;
                *(uint32_u *)v20 = v28;
                v29 = a1->f0xc_32;
                if ((int32_t)(v24 - (uint32_t)v4) <= (int32_t)((uint32_t)v3 - v24)) {
                    if (a1->f0x8_32 == v29) {
                        v30 = sub_1417dc5f0((uint64_t)(v29 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v31 = a1->f0x0_64;
                        if (v31 != 0) {
                            memcpy(v30, v31, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v30;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v21 + 2;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    v32 = a1->f0xc_32;
                    if (a1->f0x8_32 == v32) {
                        v33 = sub_1417dc5f0((uint64_t)(v32 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v34 = a1->f0x0_64;
                        if (v34 != 0) {
                            memcpy(v33, v34, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v33;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v3;
                    v3 = v21;
                    v5 = v7;
                    v6 = v23;
                } else {
                    if (a1->f0x8_32 == v29) {
                        v35 = sub_1417dc5f0((uint64_t)(v29 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v36 = a1->f0x0_64;
                        if (v36 != 0) {
                            memcpy(v35, v36, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v35;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v4;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    v37 = a1->f0xc_32;
                    if (a1->f0x8_32 == v37) {
                        v38 = sub_1417dc5f0((uint64_t)(v37 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v39 = a1->f0x0_64;
                        if (v39 != 0) {
                            memcpy(v38, v39, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v38;
                    }
                    v5 = v23 + 2;
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v21;
                    v4 = v21 + 2;
                    v7 = v5;
                }
                a1->f0x8_32 = a1->f0x8_32 + 1;
                if ((int32_t)v3 <= (int32_t)v4) goto L_b47;
            }
            v40 = (int32_t)v4;
            v41 = (void *)(v1 + (v40 << 2));
            while (v40 < v6) {
                v42 = v40 + 1;
                if (v42 > v6) goto continue_b46;
                v43 = v42;
                v44 = (uint64_t)v41 - v1;
                do {
                    v45 = v43 << 2;
                    if (*(uint32_u *)(v44 + v1) > *(uint32_u *)(v45 + v1)) {
                        v44 = v45;
                        v40 = v43;
                    }
                    v43 = v43 + 1;
                } while (v43 <= v6);
            continue_b46:
                v46 = (void *)(v1 + (v40 << 2));
                v47 = *(uint32_u *)v46;
                *(uint32_u *)v46 = *(uint32_u *)v41;
                *(uint32_u *)v41 = v47;
                v40 = v42;
                v41 = v41 + 4;
            }
        }
    L_b47:
        v48 = a1->f0x8_32;
        if (v48 == 0) break;
        v49 = v48 - 1;
        a1->f0x8_32 = v49;
        v3 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)v49 << 2));
        v50 = v48 - 2;
        a1->f0x8_32 = v50;
        v4 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)v50 << 2));
    }
    return;
}
