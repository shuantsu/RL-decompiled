/* sub_14196b8a0 @ 0x14196b8a0
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459
 * 606 bytes, 23 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0208a
 * calls:
 *   0x14196b8fc sub_1417dc5f0
 *   0x14196b9ad sub_1417dc5f0
 *   0x14196b9c2 memcpy (import)
 *   0x14196b9d7 sub_1417dc600
 *   0x14196ba0a memmove (import)
 *   0x14196ba59 sub_14196aa20
 *   0x14196ba66 sub_14196a920
 *   0x14196ba73 sub_14196a9e0
 *   0x14196ba92 sub_140dd6340
 *   0x14196baa8 sub_1418560e0
 *   0x14196bac7 sub_1417dc600
 *   0x14196bad8 __security_check_cookie
 * structure: 12 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200c8fc "%s"
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a5c20 "Pair bucket count for %u: %u buckets (used pairs %u active p..."
 * interface:
 *   signature: void sub_14196b8a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14196b8a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14196a920_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b8a0_32) == 56, "");

struct s_14196a920_0; /* likely: accessed elsewhere (types.h) */

// 0x14196b8a0 sub_14196b8a0 (606 bytes)
// likely: that there is no result (heuristic)
void sub_14196b8a0(void *a1)
{
    void *v1, *v2, *v16;
    uint64_t v3, v4, v5, v6, v10, v11, v20, v21, v22;
    uint32_t v7, v8, v14, v15, v17, v18;
    int32_t v9, v12, v13;
    struct s_14196b8a0_32 *v19;
    uint64_t local_468;
    uint64_t local_460;
    uint8_t local_458[8];
    uint64_t local_450;
    uint64_t local_448;
    uint8_t local_438[1024];

    local_448 = 0xfffffffffffffffe;
    local_450 = (uint64_t)a1;
    *(uint64_u *)local_458 = 4;
    v1 = (void *)sub_1417dc5f0(16, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_460 = (uint64_t)v1;
    local_468 = 3;
    v2 = a1 + 12;
    v3 = 0;
    v4 = 4;
    v5 = 3;
    do {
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
                    local_460 = (uint64_t)v16;
                    *(uint32_u *)local_458 = v15;
                    v1 = v16;
                    v4 = v15;
                }
            }
            if ((uint32_t)v3 != (uint32_t)v10) {
                memmove(v1 + ((int64_t)(int32_t)(v10 + 1) << 2), v1 + ((int64_t)(int32_t)v10 << 2), (uint64_t)((uint32_t)v3 - (uint32_t)v10) << 2) /* likely */;
            }
            *(uint32_u *)(v1 + ((int64_t)(int32_t)v10 << 2)) = v8;
            v17 = (uint32_t)v3 + 1;
            *(uint32_u *)&local_458[4] = v17;
            v3 = v17;
        continue_b16:
            v18 = v7 + 1;
            v7 = v18;
        } while (v7 < *(uint32_u *)v2 - 1);
        v6 = local_468;
    continue_b18:
        v5 = v6 - 1;
        local_468 = v5;
        v2 = v2 + 16;
    } while (v6 != 1);
    if ((uint32_t)v3 != 0) {
        v19 = (struct s_14196b8a0_32 *)local_450;
        do {
            v20 = sub_14196aa20(v19->f0x30_64, *(uint32_u *)v1);
            v21 = sub_14196a920(v19->f0x30_64, *(uint32_u *)v1);
            v22 = sub_14196a9e0(v19->f0x30_64, *(uint32_u *)v1);
            sub_140dd6340(local_438, "Pair bucket count for %u: %u buckets (used pairs %u active pairs %u)\n", *(uint32_u *)v1, (uint32_t)v22, (uint32_t)v21, (uint32_t)v20) /* likely */;
            sub_1418560e0(3, "%s", local_438, __noarg);
            v1 = v1 + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_1417dc600();
    return;
}
