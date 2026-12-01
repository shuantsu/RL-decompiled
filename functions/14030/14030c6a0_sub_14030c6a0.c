/* sub_14030c6a0 @ 0x14030c6a0
 * 790 bytes, 45 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030c6fc memcpy (import)
 *   0x14030c710 sub_1402d7bd0
 *   0x14030c737 sub_140324c10
 *   0x14030c758 sub_14030d470
 *   0x14030c7ef memmove (import)
 *   0x14030c87b memmove (import)
 *   0x14030c898 sub_1402d7bd0
 *   0x14030c8c6 sub_140324c10
 *   0x14030c93b memmove (import)
 *   0x14030c958 sub_1402d7bd0
 *   0x14030c986 sub_140324c10
 * tail calls:
 *   sub_14030e640
 * structure: 26 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14030c6a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030c6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[80];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c6a0_0) == 200, "");

struct s_14030c6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14030c6a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c6a0_1) == 88, "");

struct s_14030c6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint8_t f0x194_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c6a0_32) == 405, "");

// 0x14030c6a0 sub_14030c6a0 (790 bytes)
// likely: that there is no result (heuristic)
void sub_14030c6a0(struct s_14030c6a0_0 *a1, struct s_14030c6a0_1 *a2)
{
    int32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v20, v22, v23, v25, v29, v30, v32, v33, v34,
        v36, v40, v41, v43;
    uint64_t v2, v9, v10, v21, v24, v26, v31, v35, v37, v42;
    void *v5, *v19, *v27, *v28, *v38, *v39;
    uint32_t v6, v16, v18;
    int64_t v15;

    v1 = a1->f0x10_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = v1;
        do {
            v5 = (void *)a1->f0x8_64;
            if (*(uint64_u *)(v5 + v2) != (uint64_t)a2) goto continue_b9;
            v2 = v2 - 8;
            v6 = v3 - 1;
            v7 = v4 - v3 - 1;
            v8 = v7 > 0 ? 1 : v7;
            if (v8 != 0) {
                memcpy(v5 + ((int64_t)v3 << 3), v5 + ((int64_t)(v4 - v8) << 3), (int64_t)v8 << 3, v5) /* likely */;
            }
            a1->f0x10_32 = a1->f0x10_32 - 1;
            v9 = sub_1402d7bd0(a1->f0x10_32, a1->f0x14_32, 8);
            if ((uint32_t)v9 == a1->f0x14_32) {
                v3 = v6;
                goto continue_b9;
            }
            a1->f0x14_32 = v9;
            v10 = a1->f0x8_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a1->f0x8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                v3 = v6;
            } else {
                v3 = v6;
            }
        continue_b9:
            v11 = a1->f0x10_32;
            v12 = v3 + 1;
            v2 = v2 + 8;
            v3 = v12;
            v4 = v11;
        } while (v3 < v4);
    }
    sub_14030d470((void *)a1 + 24, a2);
    v13 = a1->f0x70_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = 0;
        v16 = *(uint64_u *)a1->f0x68_64 != (uint64_t)a2;
        v17 = 0;
        do {
            v15 = v15 + 1;
            v18 = v14 + 1;
            if (v15 < v13) {
                v19 = (void *)(a1->f0x68_64 + (v15 << 3));
                while (v16 == (*(uint64_u *)v19 != (uint64_t)a2)) {
                    v18 = v18 + 1;
                    v15 = v15 + 1;
                    if (v15 >= v13) break;
                    v19 = v19 + 8;
                }
            }
            v20 = v18 - v14;
            if (v16 == 0) goto continue_b20;
            if (v17 != v14) {
                v21 = a1->f0x68_64;
                memmove(v21 + ((int64_t)v17 << 3), v21 + ((int64_t)v14 << 3), (int64_t)v20 << 3) /* likely */;
            }
            v17 = v17 + v20;
        continue_b20:
            v14 = v18;
            v16 = v16 ^ 1;
        } while (v15 < v13);
        a1->f0x70_32 = v17;
    }
    if (*(int8_t *)(a2->f0x50_64 + 404) > -1) {
        sub_14030e640((void *)a1 - 112); return;
    }
    v22 = a1->f0xb0_32;
    v23 = v22 - 1;
    if (v23 >= 0) {
        v24 = (int64_t)v23 << 4;
        v25 = v23;
        v26 = (int64_t)v22 << 4;
        do {
            v27 = (void *)a1->f0xa8_64;
            v28 = v27 + v24;
            if (*(uint64_u *)v28 != (uint64_t)a2) goto continue_b32;
            v29 = ~v25 + a1->f0xb0_32;
            if (v29 != 0) {
                memmove(v28, v27 + v26, (int64_t)v29 << 4, v27) /* likely */;
            }
            a1->f0xb0_32 = a1->f0xb0_32 - 1;
            v30 = (uint32_t)sub_1402d7bd0(a1->f0xb0_32, a1->f0xb4_32, 16);
            if ((uint32_t)v30 == a1->f0xb4_32) goto continue_b32;
            a1->f0xb4_32 = v30;
            v31 = a1->f0xa8_64;
            if (v31 != 0 || v30 >= 1) {
                a1->f0xa8_64 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
            }
        continue_b32:
            v32 = v25 - 1;
            v24 = v24 - 16;
            v25 = v32;
            v26 = v26 - 16;
        } while (v25 > -1);
    }
    v33 = a1->f0xc0_32;
    v34 = v33 - 1;
    if (v34 < 0) {
        sub_14030e640((void *)a1 - 112); return;
    }
    v35 = (int64_t)v34 << 4;
    v36 = v34;
    v37 = (int64_t)v33 << 4;
    do {
        v38 = (void *)a1->f0xb8_64;
        v39 = v38 + v35;
        if (*(uint64_u *)v39 != (uint64_t)a2) goto continue_b42;
        v40 = ~v36 + a1->f0xc0_32;
        if (v40 != 0) {
            memmove(v39, v38 + v37, (int64_t)v40 << 4, v38) /* likely */;
        }
        a1->f0xc0_32 = a1->f0xc0_32 - 1;
        v41 = (uint32_t)sub_1402d7bd0(a1->f0xc0_32, a1->f0xc4_32, 16);
        if ((uint32_t)v41 == a1->f0xc4_32) goto continue_b42;
        a1->f0xc4_32 = v41;
        v42 = a1->f0xb8_64;
        if (v42 != 0 || v41 >= 1) {
            a1->f0xb8_64 = sub_140324c10(v42, (uint32_t)(v41 << 4), 8) /* likely */;
        }
    continue_b42:
        v43 = v36 - 1;
        v35 = v35 - 16;
        v36 = v43;
        v37 = v37 - 16;
    } while (v36 > -1);
    sub_14030e640((void *)a1 - 112); return;
}
