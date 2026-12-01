/* sub_14196d100 @ 0x14196d100
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459
 * 641 bytes, 37 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a020a2
 * calls:
 *   0x14196d13e sub_1417dc5f0
 *   0x14196d1ed sub_1417dc5f0
 *   0x14196d202 memcpy (import)
 *   0x14196d217 sub_1417dc600
 *   0x14196d24a memmove (import)
 *   0x14196d345 sub_14196b740
 *   0x14196d360 sub_1417dc600
 * structure: 20 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_14196d100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196d100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_14196d100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d100_0) == 64, "");

struct s_14196d100_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d100_32) == 16, "");

// 0x14196d100 sub_14196d100 (641 bytes)
// likely: the result (heuristic)
int8_t sub_14196d100(struct s_14196d100_0 *a1)
{
    void *v1, *v2, *v16, *v25, *v30, *v31, *v32;
    struct s_14196d100_0 *v3, *v24;
    uint64_t v4, v5, v6, v7, v11, v22;
    uint32_t v8, v9, v14, v15, v17, v18, v21, v23, v26, v27, v28, v29, v33, v34;
    int32_t v10, v12, v13;
    uint8_t v19;
    struct s_14196d100_32 *v20;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_58 = 0xfffffffffffffffe;
    *(uint64_u *)local_48 = 4;
    v1 = (void *)sub_1417dc5f0(16, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_50 = (uint64_t)v1;
    v2 = (void *)a1 + 12;
    v3 = a1;
    v4 = 0;
    v5 = 4;
    v6 = 3;
    v7 = 3;
    for (;;) {
        if (*(uint32_u *)v2 - 1 < 2) {
            v7 = v6;
            goto continue_b18;
        }
        v8 = 1;
        do {
            v9 = *(uint32_u *)(*(uint64_u *)(v2 - 12) + ((uint64_t)v8 << 3) + 4) & 0x7fffffff;
            v10 = v4 - 1;
            if (v10 < 0) {
                v3 = NULL;
            } else {
                v11 = (uint32_t)v10;
                v3 = NULL;
                do {
                    v12 = v11 + (uint64_t)v3;
                    v13 = (v12 - (v12 >> 31)) >> 1;
                    v14 = *(uint32_u *)(v1 + ((int64_t)v13 << 2));
                    if (v14 <= v9) {
                        if (v14 == v9) goto continue_b16;
                        v3 = (struct s_14196d100_0 *)(uint64_t)(uint32_t)(v13 + 1);
                    } else {
                        v11 = (uint32_t)(v13 - 1);
                    }
                } while ((int32_t)v11 >= (int32_t)(uint64_t)v3);
            }
            if ((uint32_t)v5 <= (uint32_t)v4) {
                v15 = (v5 << 1) + 1;
                if ((uint32_t)v5 < v15) {
                    v16 = (void *)sub_1417dc5f0((uint64_t)v15 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                    memcpy(v16, v1, (uint64_t)(uint32_t)v4 << 2) /* likely */;
                    sub_1417dc600();
                    local_50 = (uint64_t)v16;
                    *(uint32_u *)local_48 = v15;
                    v1 = v16;
                    v5 = v15;
                }
            }
            if ((uint32_t)v4 != (uint32_t)(uint64_t)v3) {
                memmove(v1 + ((int64_t)(int32_t)((uint64_t)v3 + 1) << 2), v1 + ((int64_t)(int32_t)(uint64_t)v3 << 2), (uint64_t)((uint32_t)v4 - (uint32_t)(uint64_t)v3) << 2) /* likely */;
            }
            *(uint32_u *)(v1 + ((int64_t)(int32_t)(uint64_t)v3 << 2)) = v9;
            v17 = (uint32_t)v4 + 1;
            *(uint32_u *)&local_48[4] = v17;
            v4 = v17;
        continue_b16:
            v18 = v8 + 1;
            v8 = v18;
        } while (v8 < *(uint32_u *)v2 - 1);
    continue_b18:
        v6 = v7 - 1;
        if (v7 != 1) {
            v2 = v2 + 16;
            v7 = v6;
        } else {
            break;
        }
    }
    if ((uint32_t)v4 == 0) {
        v19 = 1;
        sub_1417dc600();
        return v19;
    }
    v20 = (struct s_14196d100_32 *)a1->f0x38_64;
    v21 = v20->f0xc_32;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(v1 + (v22 << 2));
        if (v23 > v21) {
            a1 = (struct s_14196d100_0 *)(uint64_t)v23;
            v19 = 0;
            sub_1417dc600();
            return v19;
        }
        v24 = a1;
        v25 = (void *)(((uint64_t)v23 << 5) + v20->f0x0_64);
        v26 = 0;
        for (;;) {
            v27 = v24->f0xc_32;
            v28 = *(uint32_u *)v25;
            if (v28 >= v27) {
                a1 = (struct s_14196d100_0 *)(uint64_t)v23;
                break;
            }
            v29 = *(uint32_u *)(v25 + 12);
            if (v29 >= v27) {
                a1 = (struct s_14196d100_0 *)(uint64_t)v23;
                break;
            }
            if (v28 > v29) {
                sub_14196b740(a1);
                break;
            }
            if (v28 == v29) {
                a1 = (struct s_14196d100_0 *)(uint64_t)v23;
                break;
            }
            v30 = (void *)v24->f0x0_64;
            v31 = v30 + ((uint64_t)v29 << 3);
            v32 = v30 + ((uint64_t)v28 << 3);
            if (*(uint32_u *)v32 > *(uint32_u *)v31) {
                a1 = (struct s_14196d100_0 *)(uint64_t)v23;
                break;
            }
            if ((*(uint32_u *)(v32 + 4) & 0x7fffffff) != v23 || (*(uint32_u *)(v31 + 4) & 0x7fffffff) != v23) {
                a1 = (struct s_14196d100_0 *)(uint64_t)v23;
                break;
            }
            v33 = v26 + 1;
            if (v33 >= 3) goto continue_14196d326;
            v24 = (void *)v24 + 16;
            v25 = v25 + 4;
            v26 = v33;
        }
        v19 = 0;
        sub_1417dc600();
        return v19;
    continue_14196d326:
        v34 = (uint32_t)v22 + 1;
        v22 = v34;
    } while (v34 < (uint32_t)v4);
    v3 = (struct s_14196d100_0 *)(uint64_t)v23;
    v19 = 1;
    sub_1417dc600();
    return v19;
}
