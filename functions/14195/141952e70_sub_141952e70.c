/* sub_141952e70 @ 0x141952e70
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 1011 bytes, 35 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141952e8b sub_14194cd70
 *   0x141952e99 sub_14194cdd0
 *   0x141952f55 sub_14196a380
 *   0x141952f8b sub_14194ce50
 *   0x1419530d6 sub_1417dc5f0
 *   0x1419530f3 memcpy (import)
 *   0x14195310c sub_1417dc600
 *   0x141953165 sub_1417dc5f0
 *   0x141953182 memcpy (import)
 *   0x14195319b sub_1417dc600
 *   0x14195320a sub_14196bd50
 *   0x141953213 sub_14196bbd0
 *   0x141953245 sub_14194c720
 * tail calls:
 *   sub_14194cdb0
 * structure: 19 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_141952e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141952e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141952e70_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[292];
    uint64_t f0x1a8_64; /* pointer */
    uint8_t _pad_0x1b0[8];
    uint16_t f0x1b8_16;
    uint8_t _pad_0x1ba[22];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952e70_0) == 480, "");

struct s_141952e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8936];
    uint8_t f0x22e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141952e70_32) == 8937, "");

// 0x141952e70 sub_141952e70 (1011 bytes)
// likely: that there is no result (heuristic)
void sub_141952e70(struct s_141952e70_0 *a1)
{
    uint64_t v1, v11, v16, v17, v19, v30, v35, v38;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v36, v37;
    void *v12, *v39;
    uint16_t v13, v14, v15, v29;

    v1 = sub_14194cd70((void *)a1 + 144);
    sub_14194cdd0((void *)a1 + 280, (uint32_t)v1);
    if (a1->f0x80_32 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v2 = *(uint32_u *)a1->f0x78_64;
        v3 = 0;
        v4 = 0;
    }
    for (;;) {
        if (v2 == 0) {
            v5 = a1->f0x80_32;
            for (;;) {
                v6 = v3 + 1;
                if (v6 >= v5) goto break_141952fd3;
                v7 = *(uint32_u *)(a1->f0x78_64 + ((uint64_t)v6 << 2));
                if (v7 == 0) {
                    v3 = v6;
                } else {
                    v2 = v7;
                    v3 = v6;
                    v4 = 0;
                    break;
                }
            }
        }
        v8 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
        v9 = v4 + v8;
        v10 = (v3 << 5) + v9;
        if (v10 == -1) break;
        v11 = *(uint64_u *)(a1->f0x38_64 + ((uint64_t)v10 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & (uint64_t)v10) * 36;
        v12 = (void *)(v11 + 2);
        v13 = *(uint16_u *)v12;
        if (v13 != 0) {
            sub_14196a380((void *)a1 + 136, v13);
            v14 = *(uint16_u *)v12;
            *(uint32_u *)(((uint64_t)v14 << 5) + a1->f0x1a8_64 + 24) = a1->f0x1b8_16;
            a1->f0x1b8_16 = v14;
        }
        v15 = *(uint16_u *)v11;
        sub_14194ce50((void *)a1 + 72, v15);
        v16 = a1->f0x48_64 + ((uint64_t)v15 >> 5 << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 & ~shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
        *(uint64_u *)(a1->f0x28_64 + ((uint64_t)a1->f0x30_32 << 3)) = v11;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        v2 = v2 >> ((uint8_t)v8 & 0x1f) >> 1;
        v4 = v9 + 1;
    }
break_141952fd3:
    v17 = 0;
    v18 = 0;
    v19 = 0;
    do {
        a1->f0x1dc_32 = 0;
        if (a1->f0x60_32 == 0) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
        } else {
            v20 = *(uint32_u *)a1->f0x58_64;
            v21 = 0;
            v22 = 0;
        }
        for (;;) {
            if (v20 == 0) {
                v23 = a1->f0x60_32;
                for (;;) {
                    v24 = v21 + 1;
                    if (v24 >= v23) goto break_1419531dc;
                    v25 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v24 << 2));
                    if (v25 == 0) {
                        v21 = v24;
                    } else {
                        v20 = v25;
                        v21 = v24;
                        v22 = 0;
                        break;
                    }
                }
            }
            v26 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v20 & v20) * 0x77cb531) >> 27 << 2));
            v27 = v22 + v26;
            v28 = (v21 << 5) + v27;
            v22 = v27 + 1;
            v20 = v20 >> ((uint8_t)v26 & 0x1f) >> 1;
            if (v28 == -1) break;
            v29 = *(uint16_u *)(*(uint64_u *)(a1->f0x38_64 + ((uint64_t)v28 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & (uint64_t)v28) * 36 + 2);
            if (v29 == 0) continue;
            v30 = a1->f0x1a8_64 + ((v17 + ((uint64_t)v29 << 3)) << 2);
            v31 = *(uint32_u *)(v30 + 12);
            v32 = *(uint32_u *)v30;
            v33 = a1->f0x1d8_32;
            if (v33 <= a1->f0x1dc_32) {
                v34 = ((uint64_t)v33 << 1) + 1;
                if (v33 < v34) {
                    v35 = sub_1417dc5f0((uint64_t)v34 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v35, a1->f0x1d0_64, (uint64_t)a1->f0x1dc_32 << 2) /* likely */;
                    sub_1417dc600();
                    a1->f0x1d0_64 = v35;
                    a1->f0x1d8_32 = v34;
                }
            }
            *(uint32_u *)(a1->f0x1d0_64 + ((uint64_t)a1->f0x1dc_32 << 2)) = v32;
            a1->f0x1dc_32 = a1->f0x1dc_32 + 1;
            v36 = a1->f0x1d8_32;
            if (v36 <= a1->f0x1dc_32) {
                v37 = ((uint64_t)v36 << 1) + 1;
                if (v36 < v37) {
                    v38 = sub_1417dc5f0((uint64_t)v37 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v38, a1->f0x1d0_64, (uint64_t)a1->f0x1dc_32 << 2) /* likely */;
                    sub_1417dc600();
                    a1->f0x1d0_64 = v38;
                    a1->f0x1d8_32 = v37;
                }
            }
            *(uint32_u *)(a1->f0x1d0_64 + ((uint64_t)a1->f0x1dc_32 << 2)) = v31;
            a1->f0x1dc_32 = a1->f0x1dc_32 + 1;
            v17 = v19;
        }
    break_1419531dc:
        if (a1->f0x1dc_32 == 0) goto continue_b33;
        v39 = (void *)a1 + 296;
        if (v18 != 2) {
            sub_14196bbd0(v39, v18, (void *)a1 + 464);
        } else {
            sub_14196bd50(v39, v18, (void *)a1 + 464, *(uint8_t *)(a1->f0x10_64 + 8936));
        }
    continue_b33:
        v18 = v18 + 1;
        v17 = v17 + 1;
        v19 = v17;
    } while (v18 < 3);
    sub_14194c720((void *)a1 + 120, (void *)a1 + 88);
    sub_14194cdb0((void *)a1 + 88); return;
}
