/* sub_14196d950 @ 0x14196d950
 * source (likely, from 8 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcStack.h:24-28
 * 1143 bytes, 75 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196db46 sub_1417dc5f0
 *   0x14196db61 memcpy (import)
 *   0x14196db76 sub_1417dc600
 *   0x14196dbb0 sub_1417dc5f0
 *   0x14196dbcb memcpy (import)
 *   0x14196dbe0 sub_1417dc600
 *   0x14196dc26 sub_1417dc5f0
 *   0x14196dc41 memcpy (import)
 *   0x14196dc56 sub_1417dc600
 *   0x14196dc92 sub_1417dc5f0
 *   0x14196dcad memcpy (import)
 *   0x14196dcc2 sub_1417dc600
 * structure: 39 ifs, 0 switches, 7 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a5c70 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_14196d950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196d950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d950_1) == 16, "");

struct s_14196d950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d950_0) == 16, "");

// 0x14196d950 sub_14196d950 (1143 bytes)
// likely: that there is no result (heuristic)
void sub_14196d950(struct s_14196d950_0 *a1, struct s_14196d950_1 *a2)
{
    uint64_t v1, v3, v4, v13, v17, v20, v21, v31, v34, v35, v37, v38, v39, v40, v42, v43, v47, v50, v54;
    int32_t v2, v8;
    int64_t v5, v6, v7, v22, v26, v44, v46, v49;
    void *v9, *v11, *v15, *v23, *v30, *v32, *v45, *v48, *v53;
    uint32_t v10, v12, v14, v16, v18, v19, v24, v25, v27, v28, v29, v33, v36, v41, v51, v52, v55, v56,
        v57;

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
                v9 = (void *)(v1 + (v5 << 3));
                v10 = *(uint32_u *)v9;
                v11 = (void *)(v1 + ((int64_t)((v8 - (v8 >> 31)) >> 1) << 3));
                v12 = *(uint32_u *)v11;
                if (v10 != v12) {
                    if (v10 >= v12) goto L_14196d9ff;
                } else if (*(int32_u *)(v9 + 4) > -1 || *(int32_u *)(v11 + 4) <= -1) goto L_14196d9ff;
                v13 = *(uint64_u *)v9;
                *(uint64_u *)v9 = *(uint64_u *)v11;
                *(uint64_u *)v11 = v13;
            L_14196d9ff:
                v14 = *(uint32_u *)v9;
                v15 = (void *)(v1 + (v6 << 3));
                v16 = *(uint32_u *)v15;
                if (v14 != v16) {
                    if (v14 >= v16) goto L_14196da34;
                } else if (*(int32_u *)(v9 + 4) > -1 || *(int32_u *)(v15 + 4) <= -1) goto L_14196da34;
                v17 = *(uint64_u *)v9;
                *(uint64_u *)v9 = *(uint64_u *)v15;
                *(uint64_u *)v15 = v17;
            L_14196da34:
                v18 = *(uint32_u *)v11;
                v19 = *(uint32_u *)v15;
                if (v18 != v19) {
                    if (v18 >= v19) goto L_14196da63;
                } else if (*(int32_u *)(v11 + 4) > -1 || *(int32_u *)(v15 + 4) <= -1) goto L_14196da63;
                v20 = *(uint64_u *)v11;
                *(uint64_u *)v11 = *(uint64_u *)v15;
                *(uint64_u *)v15 = v20;
            L_14196da63:
                v21 = *(uint64_u *)v11;
                v22 = (int32_t)(v3 - 1);
                v23 = (void *)(v1 + (v22 << 3));
                *(uint64_u *)v11 = *(uint64_u *)v23;
                *(uint64_u *)v23 = v21;
                v24 = v4;
                for (;;) {
                    v25 = *(uint32_u *)(v15 - 8);
                    v26 = v5;
                    for (;;) {
                        v27 = *(uint32_u *)(v1 + (v26 << 3) + 8);
                        v5 = v26 + 1;
                        v28 = v24 + 1;
                        if (v25 != v27) {
                            if (v25 >= v27) break;
                            v26 = v5;
                            v24 = v28;
                        } else {
                            if (*(int32_u *)(v15 - 4) > -1) break;
                            if (*(int32_u *)(v1 + (v5 << 3) + 4) <= -1) break;
                            v26 = v5;
                            v24 = v28;
                        }
                    }
                    for (;;) {
                        v29 = *(uint32_u *)(v1 + (v22 << 3) - 8);
                        v22 = v22 - 1;
                        if (v29 != v25) {
                            if (v29 >= v25) break;
                        } else if (*(int32_u *)(v1 + (v22 << 3) + 4) > -1 || *(int32_u *)(v15 - 4) <= -1) break;
                    }
                    v30 = (void *)(v1 + (v5 << 3));
                    v31 = *(uint64_u *)v30;
                    if (v5 >= v22) break;
                    v32 = (void *)(v1 + (v22 << 3));
                    *(uint64_u *)v30 = *(uint64_u *)v32;
                    *(uint64_u *)v32 = v31;
                    v24 = v28;
                }
                *(uint64_u *)v30 = *(uint64_u *)v23;
                *(uint64_u *)v23 = v31;
                v33 = a1->f0xc_32;
                if ((int32_t)(v28 - (uint32_t)v4) <= (int32_t)((uint32_t)v3 - v28)) {
                    if (a1->f0x8_32 == v33) {
                        v34 = sub_1417dc5f0((uint64_t)(v33 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v35 = a1->f0x0_64;
                        if (v35 != 0) {
                            memcpy(v34, v35, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v34;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v24 + 2;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    v36 = a1->f0xc_32;
                    if (a1->f0x8_32 == v36) {
                        v37 = sub_1417dc5f0((uint64_t)(v36 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v38 = a1->f0x0_64;
                        if (v38 != 0) {
                            memcpy(v37, v38, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v37;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v3;
                    v3 = v24;
                    v5 = v7;
                    v6 = v26;
                } else {
                    if (a1->f0x8_32 == v33) {
                        v39 = sub_1417dc5f0((uint64_t)(v33 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v40 = a1->f0x0_64;
                        if (v40 != 0) {
                            memcpy(v39, v40, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v39;
                    }
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v4;
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    v41 = a1->f0xc_32;
                    if (a1->f0x8_32 == v41) {
                        v42 = sub_1417dc5f0((uint64_t)(v41 + 32) << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcStack.h", 24) /* likely */;
                        v43 = a1->f0x0_64;
                        if (v43 != 0) {
                            memcpy(v42, v43, (uint64_t)a1->f0xc_32 << 2) /* likely */;
                            sub_1417dc600();
                        }
                        a1->f0xc_32 = a1->f0xc_32 + 32;
                        a1->f0x0_64 = v42;
                    }
                    v5 = v26 + 2;
                    *(uint32_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 2)) = v24;
                    v4 = v24 + 2;
                    v7 = v5;
                }
                a1->f0x8_32 = a1->f0x8_32 + 1;
                if ((int32_t)v3 <= (int32_t)v4) goto L_b67;
            }
            v44 = (int32_t)v4;
            v45 = (void *)(v1 + (v44 << 3));
            while (v44 < v6) {
                v46 = v44 + 1;
                if (v46 > v6) goto continue_b66;
                v47 = (uint64_t)v45 - v1;
                v48 = v45 + 8;
                v49 = v46;
                do {
                    v50 = v47 + v1;
                    v51 = *(uint32_u *)v50;
                    v52 = *(uint32_u *)v48;
                    if (v51 != v52) {
                        if (v51 >= v52) goto continue_b65;
                    } else {
                        if (*(int32_u *)(v50 + 4) > -1) goto continue_b65;
                        if (*(int32_u *)(v48 + 4) <= -1) goto continue_b65;
                    }
                    v47 = (uint64_t)v48 - v1;
                    v44 = v49;
                continue_b65:
                    v49 = v49 + 1;
                    v48 = v48 + 8;
                } while (v49 <= v6);
            continue_b66:
                v53 = (void *)(v1 + (v44 << 3));
                v54 = *(uint64_u *)v53;
                *(uint64_u *)v53 = *(uint64_u *)v45;
                *(uint64_u *)v45 = v54;
                v44 = v46;
                v45 = v45 + 8;
            }
        }
    L_b67:
        v55 = a1->f0x8_32;
        if (v55 == 0) break;
        v56 = v55 - 1;
        a1->f0x8_32 = v56;
        v3 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)v56 << 2));
        v57 = v55 - 2;
        a1->f0x8_32 = v57;
        v4 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)v57 << 2));
    }
    return;
}
