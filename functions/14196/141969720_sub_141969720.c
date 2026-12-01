/* sub_141969720 @ 0x141969720
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459
 * 595 bytes, 33 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141969761 sub_1417dc5f0
 *   0x14196988b sub_1417dc5f0
 *   0x1419698a0 memcpy (import)
 *   0x1419698b5 sub_1417dc600
 *   0x1419698ee memmove (import)
 *   0x141969952 sub_1417dc600
 * structure: 15 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_141969720(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141969720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141969720_0) == 136, "");

// 0x141969720 sub_141969720 (595 bytes)
// likely: the result (heuristic)
int8_t sub_141969720(struct s_141969720_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v8, v12, v13, v18;
    void *v2, *v23;
    uint32_t v6, v7, v16, v21, v22, v24, v25;
    uint16_t v9;
    int32_t v10, v14, v15, v19, v20;
    bool v11;
    uint8_t v17;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_58 = 0xfffffffffffffffe;
    v1 = a2;
    *(uint64_u *)local_48 = 4;
    v2 = (void *)sub_1417dc5f0(16, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_50 = (uint64_t)v2;
    v3 = *(uint16_u *)(*(uint64_u *)a1->f0x80_64 + (v1 << 5) + 28);
    v4 = 0;
    v5 = 4;
    for (;;) {
        if ((uint32_t)v3 != 0) {
            v6 = v3 << 2;
            v7 = v3;
            v8 = 0;
            for (;;) {
                if ((*(uint32_u *)(a1->f0x28_64 + ((uint64_t)v6 >> 5 << 2)) >> (v6 & 0x1f)) & 1) goto continue_b28;
                v9 = *(uint16_u *)(a1->f0x68_64 + (((uint64_t)v7 * 6 + v8) << 1));
                v10 = v4 - 1;
                v11 = v10 < 0;
                if (!v11) {
                    v12 = (uint32_t)v10;
                    v13 = 0;
                    do {
                        v14 = v12 + v13;
                        v15 = (v14 - (v14 >> 31)) >> 1;
                        v16 = *(uint32_u *)(v2 + ((int64_t)v15 << 2));
                        if (v16 <= v9) {
                            if (v16 == v9) {
                                if (v15 == -1) goto L_b13;
                                v17 = 0;
                                sub_1417dc600();
                                return v17;
                            }
                            v13 = (uint32_t)(v15 + 1);
                        } else {
                            v12 = (uint32_t)(v15 - 1);
                        }
                    } while ((int32_t)v12 >= (int32_t)v13);
                }
            L_b13:
                if (v11) {
                    v1 = 0;
                } else {
                    v18 = (uint32_t)v10;
                    v1 = 0;
                    do {
                        v19 = v18 + v1;
                        v20 = (v19 - (v19 >> 31)) >> 1;
                        v21 = *(uint32_u *)(v2 + ((int64_t)v20 << 2));
                        if (v21 <= v9) {
                            if (v21 == v9) goto L_b27;
                            v1 = (uint32_t)(v20 + 1);
                        } else {
                            v18 = (uint32_t)(v20 - 1);
                        }
                    } while ((int32_t)v18 >= (int32_t)v1);
                }
                if ((uint32_t)v5 <= (uint32_t)v4) {
                    v22 = (v5 << 1) + 1;
                    if ((uint32_t)v5 < v22) {
                        v23 = (void *)sub_1417dc5f0((uint64_t)v22 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                        memcpy(v23, v2, (uint64_t)(uint32_t)v4 << 2) /* likely */;
                        sub_1417dc600();
                        local_50 = (uint64_t)v23;
                        *(uint32_u *)local_48 = v22;
                        v2 = v23;
                        v5 = v22;
                    }
                }
                if ((uint32_t)v4 != (uint32_t)v1) {
                    memmove(v2 + ((int64_t)(int32_t)(v1 + 1) << 2), v2 + ((int64_t)(int32_t)v1 << 2), (uint64_t)((uint32_t)v4 - (uint32_t)v1) << 2) /* likely */;
                }
                *(uint32_u *)(v2 + ((int64_t)(int32_t)v1 << 2)) = v9;
                v24 = (uint32_t)v4 + 1;
                *(uint32_u *)&local_48[4] = v24;
                v4 = v24;
            L_b27:
                v7 = v3;
            continue_b28:
                v25 = v6 + 1;
                if (v25 + (uint32_t)v3 * 0xfffffffc >= 4) goto continue_141969926;
                v6 = v25;
                v8 = v8 + 1;
            }
        }
        v17 = 1;
        sub_1417dc600();
        return v17;
    continue_141969926:
        v3 = *(uint16_u *)(a1->f0x68_64 + (uint64_t)v7 * 12 + 8);
    }
}
