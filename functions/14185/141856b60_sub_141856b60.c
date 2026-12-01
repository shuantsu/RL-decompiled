/* sub_141856b60 @ 0x141856b60
 * source (likely, from 6 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:74-459, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:185
 * 578 bytes, 32 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff900
 * calls:
 *   0x141856ba1 sub_1417dc5f0
 *   0x141856c1c sub_1417dc5f0
 *   0x141856c31 memcpy (import)
 *   0x141856c46 sub_1417dc600
 *   0x141856c78 memmove (import)
 *   0x141856d3a sub_1417dc600
 *   0x141856d5e sub_1417dc600
 *   0x141856d7c sub_1417dc600
 * structure: 20 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141856b60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141856820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141856b60_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141856b60_0) == 32, "");

// 0x141856b60 sub_141856b60 (578 bytes)
// likely: that there is no result (heuristic)
void sub_141856b60(struct s_141856b60_0 *a1)
{
    void *v1, *v12, *v17;
    uint64_t v2, v3, v4, v6, v7, v10, v14, v18, v19, v20, v22, v23, v26;
    int32_t v5, v8, v9, v21, v24, v25;
    uint32_t v11, v13, v15, v16, v27, v28;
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
    v16 = a1->f0x10_32;
    if ((uint32_t)v2 != v16 * v15) {
        if (v15 != 0) {
            v17 = (void *)a1->f0x0_64;
            v18 = v15;
            do {
                v19 = *(uint64_u *)v17;
                if (v16 == 0) goto continue_b28;
                v20 = v16;
                do {
                    v21 = v2 - 1;
                    if (v21 < 0) goto continue_b27;
                    v22 = (uint32_t)v21;
                    v23 = 0;
                    do {
                        v24 = v22 + v23;
                        v25 = (v24 - (v24 >> 31)) >> 1;
                        v26 = *(uint64_u *)(v1 + ((int64_t)v25 << 3));
                        if (v26 <= v19) {
                            if (v26 == v19) break;
                            v23 = (uint32_t)(v25 + 1);
                        } else {
                            v22 = (uint32_t)(v25 - 1);
                        }
                    } while ((int32_t)v22 >= (int32_t)v23);
                continue_b27:
                    v19 = v19 + 16;
                    v20 = v20 - 1;
                } while (v20 != 0);
            continue_b28:
                v17 = v17 + 8;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
    }
    if (v15 != 0) {
        v27 = 0;
        do {
            sub_1417dc600();
            v28 = v27 + 1;
            v27 = v28;
        } while (v27 < a1->f0xc_32);
    }
    a1->f0x8_64 = 0;
    sub_1417dc600();
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    sub_1417dc600();
    return;
}
