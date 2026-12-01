/* sub_14196cd00 @ 0x14196cd00
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459
 * 1006 bytes, 50 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a02096
 * calls:
 *   0x14196cd3e sub_1417dc5f0
 *   0x14196cdfd sub_1417dc5f0
 *   0x14196ce12 memcpy (import)
 *   0x14196ce27 sub_1417dc600
 *   0x14196ce62 memmove (import)
 *   0x14196d001 sub_141969980
 *   0x14196d019 sub_141969980
 *   0x14196d074 sub_141969980
 *   0x14196d088 sub_141969980
 *   0x14196d0b6 sub_141969980
 *   0x14196d0d1 sub_1417dc600
 * structure: 21 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_14196cd00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196cd00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141969980_0 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196cd00_0) == 64, "");

struct s_141969980_0; /* likely: accessed elsewhere (types.h) */

// 0x14196cd00 sub_14196cd00 (1006 bytes)
// likely: the result (heuristic)
int8_t sub_14196cd00(struct s_14196cd00_0 *a1)
{
    uint64_t rbx; // = rbx at entry
    void *v1, *v2, *v15, *v26, *v30, *v33, *v36, *v44, *v46;
    uint64_t v3, v4, v5, v6, v10, v23, v27, v28;
    uint32_t v7, v8, v13, v14, v16, v17, v19, v20, v21, v24, v25, v29, v31, v32, v34, v35, v37, v38, v39,
        v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54;
    int32_t v9, v11, v12;
    uint8_t v18;
    bool v22;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_50 = 0xfffffffffffffffe;
    *(uint64_u *)local_70 = 4;
    v1 = (void *)sub_1417dc5f0(16, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_78 = (uint64_t)v1;
    v2 = (void *)a1 + 12;
    *(ptr_u *)shadow_1 = v2;
    *(uint64_u *)shadow_2 = 3;
    v3 = 0;
    v4 = 4;
    v5 = 3;
    do {
        if (*(uint32_u *)v2 - 1 < 2) {
            v6 = v5;
            goto continue_b19;
        }
        v7 = 1;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(v2 - 12) + ((uint64_t)v7 << 3) + 4) & 0x7fffffff;
            v9 = v3 - 1;
            if (v9 < 0) {
                rbx = 0;
            } else {
                v10 = (uint32_t)v9;
                rbx = 0;
                do {
                    v11 = v10 + rbx;
                    v12 = (v11 - (v11 >> 31)) >> 1;
                    v13 = *(uint32_u *)(v1 + ((int64_t)v12 << 2));
                    if (v13 <= v8) {
                        if (v13 == v8) goto continue_b17;
                        rbx = (uint32_t)(v12 + 1);
                    } else {
                        v10 = (uint32_t)(v12 - 1);
                    }
                } while ((int32_t)v10 >= (int32_t)rbx);
            }
            if ((uint32_t)v4 <= (uint32_t)v3) {
                v14 = (v4 << 1) + 1;
                if ((uint32_t)v4 < v14) {
                    v15 = (void *)sub_1417dc5f0((uint64_t)v14 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                    memcpy(v15, v1, (uint64_t)(uint32_t)v3 << 2) /* likely */;
                    sub_1417dc600();
                    local_78 = (uint64_t)v15;
                    *(uint32_u *)local_70 = v14;
                    v1 = v15;
                    v4 = v14;
                }
                v2 = *(ptr_u *)shadow_1;
            }
            if ((uint32_t)v3 != (uint32_t)rbx) {
                memmove(v1 + ((int64_t)(int32_t)(rbx + 1) << 2), v1 + ((int64_t)(int32_t)rbx << 2), (uint64_t)((uint32_t)v3 - (uint32_t)rbx) << 2) /* likely */;
            }
            *(uint32_u *)(v1 + ((int64_t)(int32_t)rbx << 2)) = v8;
            v16 = (uint32_t)v3 + 1;
            *(uint32_u *)&local_70[4] = v16;
            v3 = v16;
        continue_b17:
            v17 = v7 + 1;
            v7 = v17;
        } while (v7 < *(uint32_u *)v2 - 1);
        v6 = *(uint64_u *)shadow_2;
    continue_b19:
        v2 = v2 + 16;
        *(ptr_u *)shadow_1 = v2;
        v5 = v6 - 1;
        *(uint64_u *)shadow_2 = v5;
    } while (v6 != 1);
    if ((uint32_t)v3 == 0) {
        v18 = 1;
        sub_1417dc600();
        return v18;
    }
    v19 = 0;
    for (;;) {
        v20 = *(uint32_u *)(v1 + ((uint64_t)v19 << 2));
        v21 = v19 + 1;
        local_84 = v21;
        v22 = v21 >= (uint32_t)v3;
        if (v22) {
            v18 = 1;
            sub_1417dc600();
            return v18;
        }
        v23 = (uint64_t)v20 << 5;
        local_80 = v23;
        v24 = v21;
        do {
            v25 = *(uint32_u *)(v1 + ((uint64_t)v24 << 2));
            v26 = *(ptr_u *)a1->f0x38_64;
            v27 = ((uint64_t)v25 << 5) + (uint64_t)v26;
            v28 = v23 + (uint64_t)v26;
            if (*(uint32_u *)(v28 + 24) == *(uint32_u *)(v27 + 24)) goto continue_b42;
            v29 = *(uint32_u *)v28;
            v30 = (void *)a1->f0x0_64;
            v31 = *(uint32_u *)(v30 + ((uint64_t)v29 << 3));
            local_a8 = v31;
            v32 = *(uint32_u *)(v28 + 4);
            local_68 = v32;
            v33 = (void *)a1->f0x10_64;
            v34 = *(uint32_u *)(v33 + ((uint64_t)v32 << 3));
            local_98 = v34;
            v35 = *(uint32_u *)(v28 + 8);
            local_58 = v35;
            v36 = (void *)a1->f0x20_64;
            v37 = *(uint32_u *)(v36 + ((uint64_t)v35 << 3));
            local_88 = v37;
            v38 = *(uint32_u *)(v28 + 12);
            *(uint32_u *)shadow_2 = *(uint32_u *)(v30 + ((uint64_t)v38 << 3));
            v39 = *(uint32_u *)(v28 + 16);
            v40 = *(uint32_u *)(v33 + ((uint64_t)v39 << 3));
            local_a0 = v40;
            v41 = *(uint32_u *)(v28 + 20);
            local_60 = v41;
            v42 = *(uint32_u *)(v36 + ((uint64_t)v41 << 3));
            local_90 = v42;
            v43 = *(uint32_u *)v27;
            *(uint32_u *)shadow_1 = *(uint32_u *)(v30 + ((uint64_t)v43 << 3));
            v44 = (void *)(v27 + 4);
            v45 = *(uint32_u *)(v33 + ((uint64_t)*(uint32_u *)v44 << 3));
            local_a4 = v45;
            v46 = (void *)(v27 + 8);
            v47 = *(uint32_u *)(v36 + ((uint64_t)*(uint32_u *)v46 << 3));
            local_94 = v47;
            v48 = *(uint32_u *)(v27 + 12);
            v49 = *(uint32_u *)(v30 + ((uint64_t)v48 << 3));
            v50 = *(uint32_u *)(v27 + 16);
            v51 = *(uint32_u *)(v33 + ((uint64_t)v50 << 3));
            local_9c = v51;
            v52 = *(uint32_u *)(v27 + 20);
            v53 = *(uint32_u *)(v36 + ((uint64_t)v52 << 3));
            local_8c = v53;
            if (v38 < v43 || v29 > v48 || v39 < *(uint32_u *)v44 || v32 > v50 || v41 < *(uint32_u *)v46 || v35 > v52) {
                if ((uint8_t)sub_141969980(a1->f0x30_64, v20, v25) != 0) {
                    sub_141969980(a1->f0x30_64, v20, v25);
                    v18 = 0;
                    sub_1417dc600();
                    return v18;
                }
            } else if ((uint8_t)sub_141969980(a1->f0x30_64, v20, v25) == 0) {
                sub_141969980(a1->f0x30_64, v20, v25);
                v18 = 0;
                sub_1417dc600();
                return v18;
            }
            if (*(uint32_u *)shadow_2 < *(uint32_u *)shadow_1 || v31 > v49 || v40 < v45 || v34 > v51 || v42 < v47 || v37 > v53) {
                if ((uint8_t)sub_141969980(a1->f0x30_64, v20, v25) != 0) {
                    sub_141969980(a1->f0x30_64, v20, v25);
                    v18 = 0;
                    sub_1417dc600();
                    return v18;
                }
            } else if ((uint8_t)sub_141969980(a1->f0x30_64, v20, v25) == 0) {
                sub_141969980(a1->f0x30_64, v20, v25);
                v18 = 0;
                sub_1417dc600();
                return v18;
            }
        continue_b42:
            v54 = v24 + 1;
            v24 = v54;
        } while (v24 < (uint32_t)v3);
        if (v22) {
            rbx = v25;
            v18 = 1;
            sub_1417dc600();
            return v18;
        }
        v19 = v21;
        rbx = v25;
    }
}
