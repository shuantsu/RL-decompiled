/* sub_14196d390 @ 0x14196d390
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459
 * 496 bytes, 27 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a020ae
 * calls:
 *   0x14196d3d0 sub_1417dc5f0
 *   0x14196d47d sub_1417dc5f0
 *   0x14196d492 memcpy (import)
 *   0x14196d4a7 sub_1417dc600
 *   0x14196d4da memmove (import)
 *   0x14196d538 sub_141969720
 *   0x14196d55f sub_1417dc600
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_14196d390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196d390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141969720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196d390_0) == 56, "");

struct s_141969720_0; /* likely: accessed elsewhere (types.h) */

// 0x14196d390 sub_14196d390 (496 bytes)
// likely: the result (heuristic)
int8_t sub_14196d390(struct s_14196d390_0 *a1)
{
    void *v1, *v2, *v16;
    uint64_t v3, v4, v5, v6, v10, v11, v20;
    uint32_t v7, v8, v14, v15, v17, v18, v21;
    int32_t v9, v12, v13;
    uint8_t v19;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_58 = 0xfffffffffffffffe;
    *(uint64_u *)local_48 = 4;
    v1 = (void *)sub_1417dc5f0(16, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_50 = (uint64_t)v1;
    v2 = (void *)a1 + 12;
    v3 = 0;
    v4 = 4;
    v5 = 3;
    v6 = 3;
    for (;;) {
        if (*(uint32_u *)v2 - 1 < 2) {
            v6 = v5;
            goto continue_b18;
        }
        v7 = 1;
        do {
            v8 = *(uint32_u *)(*(uint64_u *)(v2 - 12) + ((uint64_t)v7 << 3) + 4) & 0x7fffffff;
            v9 = v3 - 1;
            if (v9 < 0) {
                v10 = 0;
            } else {
                v11 = (uint32_t)v9;
                v10 = 0;
                do {
                    v12 = v11 + v10;
                    v13 = (v12 - (v12 >> 31)) >> 1;
                    v14 = *(uint32_u *)(v1 + ((int64_t)v13 << 2));
                    if (v14 <= v8) {
                        if (v14 == v8) goto continue_b16;
                        v10 = (uint32_t)(v13 + 1);
                    } else {
                        v11 = (uint32_t)(v13 - 1);
                    }
                } while ((int32_t)v11 >= (int32_t)v10);
            }
            if ((uint32_t)v4 <= (uint32_t)v3) {
                v15 = (v4 << 1) + 1;
                if ((uint32_t)v4 < v15) {
                    v16 = (void *)sub_1417dc5f0((uint64_t)v15 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                    memcpy(v16, v1, (uint64_t)(uint32_t)v3 << 2) /* likely */;
                    sub_1417dc600();
                    local_50 = (uint64_t)v16;
                    *(uint32_u *)local_48 = v15;
                    v1 = v16;
                    v4 = v15;
                }
            }
            if ((uint32_t)v3 != (uint32_t)v10) {
                memmove(v1 + ((int64_t)(int32_t)(v10 + 1) << 2), v1 + ((int64_t)(int32_t)v10 << 2), (uint64_t)((uint32_t)v3 - (uint32_t)v10) << 2) /* likely */;
            }
            *(uint32_u *)(v1 + ((int64_t)(int32_t)v10 << 2)) = v8;
            v17 = (uint32_t)v3 + 1;
            *(uint32_u *)&local_48[4] = v17;
            v3 = v17;
        continue_b16:
            v18 = v7 + 1;
            v7 = v18;
        } while (v7 < *(uint32_u *)v2 - 1);
    continue_b18:
        v5 = v6 - 1;
        if (v6 != 1) {
            v2 = v2 + 16;
            v6 = v5;
        } else {
            break;
        }
    }
    if ((uint32_t)v3 == 0) {
        v19 = 1;
        sub_1417dc600();
        return v19;
    }
    v20 = 0;
    for (;;) {
        if ((uint8_t)sub_141969720(a1->f0x30_64, *(uint32_u *)(v1 + (v20 << 2))) == 0) break;
        v21 = (uint32_t)v20 + 1;
        if (v21 >= (uint32_t)v3) {
            v19 = 1;
            sub_1417dc600();
            return v19;
        }
        v20 = v21;
    }
    v19 = 0;
    sub_1417dc600();
    return v19;
}
