/* sub_1417d4e90 @ 0x1417d4e90
 * 889 bytes, 37 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd490, unwind sub_1419fd4a0
 * calls:
 *   0x1417d4eca sub_1409ab570
 *   0x1417d4eec (indirect)
 *   0x1417d4f01 (indirect)
 *   0x1417d4f14 sub_1417c01a0
 *   0x1417d4f20 (indirect)
 *   0x1417d4f29 (indirect)
 *   0x1417d4f5b sub_1417d8fc0
 *   0x1417d4f6a (indirect)
 *   0x1417d4f73 (indirect)
 *   0x1417d4f9b sub_1417c01a0
 *   0x1417d4fc8 sub_1417c01a0
 *   0x1417d502f malloc (import)
 *   0x1417d507f free (import)
 *   0x1417d5113 malloc (import)
 *   0x1417d5161 free (import)
 *   0x1417d51bc (indirect)
 *   0x1417d51d8 (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d4e90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417d4e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4623 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[40];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4e90_0) == 225, "");

struct class_1420822e8; /* likely: a class, its layout is in types.h */

struct s_1417d4e90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d4e90_1) == 144, "");

struct class_142082ee0; /* likely: a class, its layout is in types.h */

struct s_1417d8fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417d4e90 sub_1417d4e90 (889 bytes)
// likely: the result (heuristic)
struct s_1417d4e90_0 *sub_1417d4e90(struct s_1417d4e90_0 *a1, struct s_1417d4e90_1 *a2, struct class_1420822e8 *a3)
{
    void *v1, *v14, *v15, *v17, *v28, *v31, *v35;
    struct class_142082ee0 *v2;
    uint32_t v3, v9, v12, v20, v25, v26, v34;
    uint64_t v4, v6, v7, v8, v10, v11, v13, v16, v18, v19, v21, v22, v23, v24, v27, v29, v30, v32, v33,
        v36;
    struct class_142082ee0 *v5;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    a1->f0x0_64 = (uint64_t)a3;
    v1 = (void *)a1 + 8;
    sub_1409ab570(v1);
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = a3->vt->vf8(a3) /* likely */;
    a3->vt->vf1(a3, v1) /* likely */;
    sub_1417c01a0((void *)a1 + 72, (int64_t)(a2->f0x48_64 - a2->f0x40_64) >> 3);
    v2 = (struct class_142082ee0 *)a3->vt->vf8(a3) /* likely */;
    v2->vt->vf4(v2) /* likely */;
    if ((uint32_t)((a2->f0x48_64 - a2->f0x40_64) >> 3) != 0) {
        v3 = 0;
        do {
            v4 = sub_1417d8fc0(*(uint64_u *)(a2->f0x40_64 + ((uint64_t)v3 << 3)));
            v5 = (struct class_142082ee0 *)a3->vt->vf8(a3) /* likely */;
            v6 = v5->vt->vf5(v5) /* likely */;
            if (v4 == 0) goto continue_b8;
            v7 = a1->f0x50_64;
            if (a1->f0x58_64 <= v7) {
                sub_1417c01a0((void *)a1 + 72, (uint32_t)(((int64_t)(v7 - a1->f0x48_64) >> 3 << 1) + 2));
            }
            a1->f0x50_64 = a1->f0x50_64 + 8;
            *(uint64_u *)(a1->f0x50_64 - 8) = v4;
            v8 = a1->f0xc8_64;
            if (a1->f0xd0_64 <= v8) {
                sub_1417c01a0((void *)a1 + 192, (uint32_t)(((int64_t)(v8 - a1->f0xc0_64) >> 3 << 1) + 2));
            }
            a1->f0xc8_64 = a1->f0xc8_64 + 8;
            *(uint64_u *)(a1->f0xc8_64 - 8) = v6;
        continue_b8:
            v9 = v3 + 1;
            v3 = v9;
        } while (v3 < (uint32_t)((a2->f0x48_64 - a2->f0x40_64) >> 3));
    }
    v10 = a2->f0x60_64 - a2->f0x58_64;
    v11 = a1->f0x60_64;
    if (v11 != 0) {
        v12 = (int64_t)(a1->f0x70_64 - v11) >> 3;
    } else {
        v12 = 0;
    }
    if (v12 < (uint32_t)(v10 >> 3)) {
        v13 = (uint64_t)(uint32_t)(v10 >> 3) << 3;
        v14 = (void *)malloc(v13, v11) /* likely */;
        v15 = (void *)a1->f0x60_64;
        v16 = (uint64_t)v15 > a1->f0x68_64 ? 0 : (a1->f0x68_64 - (uint64_t)v15 + 7) >> 3;
        v17 = v14;
        v18 = 0;
        while (v18 != v16) {
            *(uint64_u *)v17 = *(uint64_u *)v15;
            v17 = v17 + 8;
            v15 = v15 + 8;
            v18 = v18 + 1;
        }
        v19 = a1->f0x60_64;
        if (v19 != 0) {
            free(v19, v15, v17, v18) /* likely */;
        }
        a1->f0x70_64 = v13 + (uint64_t)v14;
        a1->f0x68_64 = (uint64_t)v14 + ((uint64_t)(uint32_t)((a1->f0x68_64 - a1->f0x60_64) >> 3) << 3);
        a1->f0x60_64 = (uint64_t)v14;
    }
    if ((uint32_t)((a2->f0x60_64 - a2->f0x58_64) >> 3) != 0) {
        v20 = 0;
        do {
            v21 = a2->f0x58_64 + ((uint64_t)v20 << 3);
            v22 = a1->f0x70_64;
            v23 = a1->f0x68_64;
            if (v22 > v23) goto continue_b32;
            v24 = a1->f0x60_64;
            v25 = ((int64_t)(v23 - v24) >> 3 << 1) + 2;
            if (v24 != 0) {
                v26 = (int64_t)(v22 - v24) >> 3;
            } else {
                v26 = 0;
            }
            if (v26 >= v25) goto continue_b32;
            v27 = (uint64_t)v25 << 3;
            v28 = (void *)malloc(v27, v24, v25) /* likely */;
            v29 = a1->f0x60_64;
            v30 = v29 > a1->f0x68_64 ? 0 : (a1->f0x68_64 - v29 + 7) >> 3;
            v31 = v28;
            v32 = 0;
            while (v32 != v30) {
                *(uint64_u *)v31 = *(uint64_u *)v29;
                v31 = v31 + 8;
                v32 = v32 + 1;
                v29 = v29 + 8;
            }
            v33 = a1->f0x60_64;
            if (v33 != 0) {
                free(v33, __noarg, v31, v32) /* likely */;
            }
            a1->f0x70_64 = v27 + (uint64_t)v28;
            a1->f0x68_64 = (uint64_t)v28 + ((uint64_t)(uint32_t)((a1->f0x68_64 - a1->f0x60_64) >> 3) << 3);
            a1->f0x60_64 = (uint64_t)v28;
        continue_b32:
            a1->f0x68_64 = a1->f0x68_64 + 8;
            *(uint64_u *)(a1->f0x68_64 - 8) = *(uint64_u *)v21;
            v34 = v20 + 1;
            v20 = v34;
        } while (v20 < (uint32_t)((a2->f0x60_64 - a2->f0x58_64) >> 3));
    }
    v35 = (void *)a2->f0x88_64;
    v36 = VCALL(v35, 3)(v35) /* likely */;
    if ((uint32_t)v36 != 0) {
        a1->f0x90_64 = VCALL(v35, 4)(v35) /* likely */;
        a1->f0xe0_8 = 1;
    } else {
        a1->f0x90_64 = (uint64_t)v35;
        a1->f0xe0_8 = v36;
    }
    return a1;
}
