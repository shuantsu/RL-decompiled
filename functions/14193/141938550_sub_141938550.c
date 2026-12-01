/* sub_141938550 @ 0x141938550
 * source (likely, from 6 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcPool.h:185
 * 621 bytes, 36 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141938594 sub_1417dc5f0
 *   0x14193860c sub_1417dc5f0
 *   0x141938621 memcpy (import)
 *   0x141938636 sub_1417dc600
 *   0x141938668 memmove (import)
 *   0x141938715 (indirect)
 *   0x141938756 sub_1417dc600
 *   0x14193877b sub_1417dc600
 *   0x141938797 sub_1417dc600
 * structure: 21 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a3a80 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_141938550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141938090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141938550_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938550_0) == 32, "");

// 0x141938550 sub_141938550 (621 bytes)
// likely: that there is no result (heuristic)
void sub_141938550(struct s_141938550_0 *a1)
{
    void *v1, *v12, *v17, *v20;
    uint64_t v2, v3, v4, v6, v7, v10, v14, v16, v22, v23, v24, v25, v28;
    int32_t v5, v8, v9, v21, v26, v27;
    uint32_t v11, v13, v15, v18, v19, v29, v30, v31, v32;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    local_48 = 0xfffffffffffffffe;
    *(uint64_u *)local_38 = 4;
    v1 = (void *)sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    local_40 = (uint64_t)v1;
    if (a1->f0x18_64 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = 4;
        do {
            v4 = a1->f0x18_64;
            v5 = v2 - 1;
            if (v5 < 0) {
                v6 = 0;
            } else {
                v7 = (uint32_t)v5;
                v6 = 0;
                do {
                    v8 = v7 + v6;
                    v9 = (v8 - (v8 >> 31)) >> 1;
                    v10 = *(uint64_u *)(v1 + ((int64_t)v9 << 3));
                    if (v10 <= v4) {
                        if (v10 == v4) goto continue_b14;
                        v6 = (uint32_t)(v9 + 1);
                    } else {
                        v7 = (uint32_t)(v9 - 1);
                    }
                } while ((int32_t)v7 >= (int32_t)v6);
            }
            if ((uint32_t)v3 <= (uint32_t)v2) {
                v11 = (v3 << 1) + 1;
                if ((uint32_t)v3 < v11) {
                    v12 = (void *)sub_1417dc5f0((uint64_t)v11 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
                    memcpy(v12, v1, (uint64_t)(uint32_t)v2 << 3) /* likely */;
                    sub_1417dc600();
                    local_40 = (uint64_t)v12;
                    *(uint32_u *)local_38 = v11;
                    v1 = v12;
                    v3 = v11;
                }
            }
            if ((uint32_t)v2 != (uint32_t)v6) {
                memmove(v1 + ((int64_t)(int32_t)(v6 + 1) << 3), v1 + ((int64_t)(int32_t)v6 << 3), (uint64_t)((uint32_t)v2 - (uint32_t)v6) << 3) /* likely */;
            }
            *(uint64_u *)(v1 + ((int64_t)(int32_t)v6 << 3)) = v4;
            v13 = (uint32_t)v2 + 1;
            *(uint32_u *)&local_38[4] = v13;
            v2 = v13;
        continue_b14:
            v14 = *(uint64_u *)a1->f0x18_64;
            a1->f0x18_64 = v14;
        } while (v14 != 0);
    }
    v15 = a1->f0xc_32;
    if ((uint32_t)v2 != a1->f0x10_32 * v15) {
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = *(ptr_u *)(a1->f0x0_64 + (v16 << 3));
                if (a1->f0x10_32 == 0) goto continue_b30;
                v18 = 0;
                v19 = 0;
                do {
                    v20 = v17 + v18;
                    v21 = v2 - 1;
                    if (v21 < 0) {
                        v22 = (uint32_t)v21;
                        v23 = 0;
                        VCALL(v20, 1)(v20, 0, v22, v23) /* likely */;
                    } else {
                        v24 = (uint32_t)v21;
                        v25 = 0;
                        do {
                            v26 = v24 + v25;
                            v27 = (v26 - (v26 >> 31)) >> 1;
                            v28 = *(uint64_u *)(v1 + ((int64_t)v27 << 3));
                            if (v28 <= (uint64_t)v20) {
                                if (v28 == (uint64_t)v20) {
                                    if (v27 != -1) goto continue_b29;
                                    VCALL(v20, 1)(v20, 0, v24, v25) /* likely */;
                                    goto continue_b29;
                                }
                                v25 = (uint32_t)(v27 + 1);
                            } else {
                                v24 = (uint32_t)(v27 - 1);
                            }
                        } while ((int32_t)v24 >= (int32_t)v25);
                        VCALL(v20, 1)(v20, 0, v24, v25) /* likely */;
                    }
                continue_b29:
                    v29 = v19 + 1;
                    v18 = v18 + 120;
                    v19 = v29;
                } while (v19 < a1->f0x10_32);
            continue_b30:
                v30 = (uint32_t)v16 + 1;
                v16 = v30;
            } while (v30 < a1->f0xc_32);
        }
    }
    if (a1->f0xc_32 != 0) {
        v31 = 0;
        do {
            sub_1417dc600();
            v32 = v31 + 1;
            v31 = v32;
        } while (v31 < a1->f0xc_32);
    }
    a1->f0x8_64 = 0;
    sub_1417dc600();
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    sub_1417dc600();
    return;
}
