/* sub_140605830 @ 0x140605830
 * 588 bytes, 38 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140605866 sub_140324c10
 *   0x140605892 sub_140324c10
 *   0x14060593b sub_140324c10
 *   0x140605949 sub_1402d5360
 *   0x14060595d memset (import)
 *   0x140605990 sub_140906ef0
 *   0x1406059b6 sub_1402d7bd0
 *   0x1406059d2 sub_140324c10
 *   0x1406059ff sub_1405ceb10
 *   0x140605a15 sub_1405dd3a0
 *   0x140605a37 sub_140324c10
 *   0x140605a5c sub_140324c10
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140605830(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140605830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140605830_34 * */
    uint8_t _pad_0x90[216];
    uint64_t f0x168_64; /* pointer */
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64; /* pointer */
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64; /* struct s_140605830_32 * */
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605830_0) == 420, "");

struct s_140605830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605830_32) == 412, "");

struct s_140605830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605830_33) == 36, "");

struct s_140605830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140605830_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605830_34) == 648, "");

struct s_140605830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605830_35) == 212, "");

// 0x140605830 sub_140605830 (588 bytes)
// likely: that there is no result (heuristic)
void sub_140605830(struct s_140605830_0 *a1)
{
    int32_t v1, v3, v6, v10, v12, v14, v15, v16, v17, v19, v20, v22;
    uint64_t v2, v4, v11, v13, v18, v21, v23;
    struct s_140605830_32 *v5;
    struct s_140605830_33 *v7;
    struct s_140605830_34 *v8;
    struct s_140605830_35 *v9;

    v1 = a1->f0x174_32;
    a1->f0x170_32 = 0;
    if (v1 <= -1) {
        a1->f0x174_32 = 0;
        v2 = a1->f0x168_64;
        if (v2 != 0) {
            a1->f0x168_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    v3 = a1->f0x184_32;
    a1->f0x180_32 = 0;
    if (v3 <= -1) {
        a1->f0x184_32 = 0;
        v4 = a1->f0x178_64;
        if (v4 != 0) {
            a1->f0x178_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    v5 = (struct s_140605830_32 *)a1->f0x188_64;
    v6 = a1->f0x1a0_32;
    if (v5 == NULL) {
        if (v6 >= (int32_t)a1->f0x198_32) {
            return;
        }
        v7 = (struct s_140605830_33 *)((int64_t)v6 * 112 + a1->f0x190_64);
    } else {
        if (v6 >= (int32_t)v5->f0x198_32) {
            return;
        }
        v7 = (struct s_140605830_33 *)((int64_t)v6 * 112 + v5->f0x190_64);
    }
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140605830_34 *)a1->f0x88_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140605830_35 *)v8->f0x280_64;
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xd0_32;
    a1->f0x170_32 = 0;
    if (a1->f0x174_32 != (uint32_t)v10) {
        a1->f0x174_32 = v10;
        v11 = a1->f0x168_64;
        if (v11 != 0 || v10 >= 1) {
            a1->f0x168_64 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
        }
    }
    sub_1402d5360((void *)a1 + 376, (uint32_t)v10);
    memset(a1->f0x178_64, 255, (int64_t)(int32_t)a1->f0x180_32) /* likely */;
    if ((int32_t)v7->f0x20_32 >= 1) {
        v12 = 0;
        do {
            v13 = sub_140906ef0(*(uint64_u *)(a1->f0x88_64 + 640), *(uint64_u *)((int64_t)v12 * 304 + v7->f0x18_64));
            if ((uint32_t)v13 == -1) goto continue_b26;
            v14 = a1->f0x170_32;
            v15 = a1->f0x174_32;
            v16 = v14 + 1;
            a1->f0x170_32 = v16;
            if (v16 > v15) {
                v17 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 1);
                a1->f0x174_32 = v17;
                v18 = a1->f0x168_64;
                if (v18 != 0 || v17 >= 1) {
                    a1->f0x168_64 = sub_140324c10(v18, (uint32_t)v17, 8) /* likely */;
                }
            }
            *(uint8_t *)(v14 + a1->f0x168_64) = v13;
            *(uint8_t *)((int32_t)v13 + a1->f0x178_64) = v12;
        continue_b26:
            v19 = v12 + 1;
            v12 = v19;
        } while (v12 < (int32_t)v7->f0x20_32);
    }
    sub_1405ceb10(a1->f0x168_64, a1->f0x170_32);
    sub_1405dd3a0((void *)a1 + 360, *(uint64_u *)(a1->f0x88_64 + 640));
    v20 = a1->f0x170_32;
    if (a1->f0x174_32 != (uint32_t)v20) {
        a1->f0x174_32 = v20;
        v21 = a1->f0x168_64;
        if (v21 != 0 || v20 >= 1) {
            a1->f0x168_64 = sub_140324c10(v21, (uint32_t)v20, 8) /* likely */;
        }
    }
    v22 = a1->f0x180_32;
    if (a1->f0x184_32 != (uint32_t)v22) {
        a1->f0x184_32 = v22;
        v23 = a1->f0x178_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x178_64 = sub_140324c10(v23, (uint32_t)v22, 8) /* likely */;
        }
    }
    return;
}
