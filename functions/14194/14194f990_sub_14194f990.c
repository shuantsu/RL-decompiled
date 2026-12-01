/* sub_14194f990 @ 0x14194f990
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 943 bytes, 35 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194fab1 sub_1417dc5f0
 *   0x14194face memcpy (import)
 *   0x14194fae7 sub_1417dc600
 *   0x14194fb40 sub_1417dc5f0
 *   0x14194fb5d memcpy (import)
 *   0x14194fb76 sub_1417dc600
 *   0x14194fbe2 sub_14196bd50
 *   0x14194fbeb sub_14196bbd0
 *   0x14194fcae sub_14196a380
 *   0x14194fce2 sub_14194ce50
 * tail calls:
 *   sub_14194cdb0
 * structure: 19 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_14194f990(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14194f990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14194f990_32 * */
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
    uint8_t _pad_0x64[292];
    uint64_t f0x188_64; /* pointer */
    uint8_t _pad_0x190[8];
    uint16_t f0x198_16;
    uint8_t _pad_0x19a[22];
    uint64_t f0x1b0_64; /* pointer */
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f990_0) == 448, "");

struct s_14194f990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8936];
    uint8_t f0x22e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194f990_32) == 8937, "");

// 0x14194f990 sub_14194f990 (943 bytes)
// likely: that there is no result (heuristic)
void sub_14194f990(struct s_14194f990_0 *a1)
{
    uint64_t v1, v3, v14, v19, v22, v33, v38;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v35, v36, v37;
    void *v23, *v34;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        a1->f0x1bc_32 = 0;
        if (a1->f0x60_32 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v4 = *(uint32_u *)a1->f0x58_64;
            v5 = 0;
            v6 = 0;
        }
        for (;;) {
            if (v4 == 0) {
                v7 = a1->f0x60_32;
                for (;;) {
                    v8 = v5 + 1;
                    if (v8 >= v7) goto break_14194fbb4;
                    v9 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v8 << 2));
                    if (v9 == 0) {
                        v5 = v8;
                    } else {
                        v4 = v9;
                        v5 = v8;
                        v6 = 0;
                        break;
                    }
                }
            }
            v10 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v4 & v4) * 0x77cb531) >> 27 << 2));
            v11 = v6 + v10;
            v12 = (v5 << 5) + v11;
            v6 = v11 + 1;
            v4 = v4 >> ((uint8_t)v10 & 0x1f) >> 1;
            if (v12 == -1) break;
            v13 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + ((uint64_t)v12 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & (uint64_t)v12) * 72 + 20);
            if (v13 == 0) continue;
            v14 = a1->f0x188_64 + ((v1 + ((uint64_t)v13 << 3)) << 2);
            v15 = *(uint32_u *)(v14 + 12);
            v16 = *(uint32_u *)v14;
            v17 = a1->f0x1b8_32;
            if (v17 <= a1->f0x1bc_32) {
                v18 = ((uint64_t)v17 << 1) + 1;
                if (v17 < v18) {
                    v19 = sub_1417dc5f0((uint64_t)v18 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v19, a1->f0x1b0_64, (uint64_t)a1->f0x1bc_32 << 2) /* likely */;
                    sub_1417dc600();
                    a1->f0x1b0_64 = v19;
                    a1->f0x1b8_32 = v18;
                }
            }
            *(uint32_u *)(a1->f0x1b0_64 + ((uint64_t)a1->f0x1bc_32 << 2)) = v16;
            a1->f0x1bc_32 = a1->f0x1bc_32 + 1;
            v20 = a1->f0x1b8_32;
            if (v20 <= a1->f0x1bc_32) {
                v21 = ((uint64_t)v20 << 1) + 1;
                if (v20 < v21) {
                    v22 = sub_1417dc5f0((uint64_t)v21 << 2, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                    memcpy(v22, a1->f0x1b0_64, (uint64_t)a1->f0x1bc_32 << 2) /* likely */;
                    sub_1417dc600();
                    a1->f0x1b0_64 = v22;
                    a1->f0x1b8_32 = v21;
                }
            }
            *(uint32_u *)(a1->f0x1b0_64 + ((uint64_t)a1->f0x1bc_32 << 2)) = v15;
            a1->f0x1bc_32 = a1->f0x1bc_32 + 1;
            v1 = v3;
        }
    break_14194fbb4:
        if (a1->f0x1bc_32 == 0) goto continue_b22;
        v23 = (void *)a1 + 264;
        if (v2 != 2) {
            sub_14196bbd0(v23, v2, (void *)a1 + 432);
        } else {
            sub_14196bd50(v23, v2, (void *)a1 + 432, *(uint8_t *)(a1->f0x10_64 + 8936));
        }
    continue_b22:
        v2 = v2 + 1;
        v1 = v1 + 1;
        v3 = v1;
    } while (v2 < 3);
    if (a1->f0x60_32 == 0) {
        v24 = 0;
        v25 = 0;
        v26 = 0;
    } else {
        v24 = *(uint32_u *)a1->f0x58_64;
        v25 = 0;
        v26 = 0;
    }
    for (;;) {
        if (v24 == 0) {
            v27 = a1->f0x60_32;
            for (;;) {
                v28 = v25 + 1;
                if (v28 >= v27) {
                    sub_14194cdb0((void *)a1 + 88); return;
                }
                v29 = *(uint32_u *)(a1->f0x58_64 + ((uint64_t)v28 << 2));
                if (v29 == 0) {
                    v25 = v28;
                } else {
                    v24 = v29;
                    v25 = v28;
                    v26 = 0;
                    break;
                }
            }
        }
        v30 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v24 & v24) * 0x77cb531) >> 27 << 2));
        v31 = v26 + v30;
        v32 = (v25 << 5) + v31;
        if (v32 == -1) break;
        v33 = *(uint64_u *)(a1->f0x38_64 + ((uint64_t)v32 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & (uint64_t)v32) * 72;
        v34 = (void *)(v33 + 20);
        v35 = *(uint32_u *)v34;
        if (v35 != 0) {
            sub_14196a380((void *)a1 + 120, v35);
            v36 = *(uint32_u *)v34;
            *(uint32_u *)(((uint64_t)v36 << 5) + a1->f0x188_64 + 24) = a1->f0x198_16;
            a1->f0x198_16 = v36;
        }
        v37 = *(uint32_u *)(v33 + 16);
        sub_14194ce50((void *)a1 + 72, v37);
        v38 = a1->f0x48_64 + ((uint64_t)v37 >> 5 << 2);
        *(uint32_u *)v38 = *(uint32_u *)v38 & ~shl32(1, (uint8_t)(v37 & 0x1f));
        *(uint64_u *)(a1->f0x28_64 + ((uint64_t)a1->f0x30_32 << 3)) = v33;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        v24 = v24 >> ((uint8_t)v30 & 0x1f) >> 1;
        v26 = v31 + 1;
    }
    sub_14194cdb0((void *)a1 + 88); return;
}
