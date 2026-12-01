/* sub_14179fcb0 @ 0x14179fcb0
 * 622 bytes, 31 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179fccb sub_141747170
 *   0x14179fcda (indirect)
 *   0x14179fce8 sub_141747170
 *   0x14179fcf7 (indirect)
 *   0x14179fcff sub_141747170
 *   0x14179fd1a (indirect)
 *   0x14179fd4a memcpy (import)
 *   0x14179fd66 sub_141747170
 *   0x14179fd7f (indirect)
 *   0x14179fda9 memset (import)
 *   0x14179fdae sub_141747170
 *   0x14179fdc5 (indirect)
 *   0x14179fec2 sub_141747170
 *   0x14179fed0 (indirect)
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14179fcb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179fcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fcb0_1) == 24, "");

struct s_14179fcb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fcb0_0) == 40, "");

// 0x14179fcb0 sub_14179fcb0 (622 bytes)
// likely: the result (heuristic)
uint64_t sub_14179fcb0(struct s_14179fcb0_0 *a1, struct s_14179fcb0_1 *a2)
{
    void *v1, *v2, *v3, *v9, *v10, *v13, *v16, *v18, *v19, *v28, *v32;
    uint64_t v4, v6, v11, v12, v14, v17, v24, v27, v30, v33;
    int32_t v5, v7, v8, v26;
    uint32_t v15, v20, v21, v22, v23, v25, v29, v31;

    if (a1->f0x20_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    v3 = (void *)sub_141747170();
    v4 = VCALL(v3, 0)(v3, (uint64_t)a1->f0x0_32 * 12, 44) /* likely */;
    a1->f0x18_64 = v4;
    if (v4 == 0) {
        return v4;
    }
    memcpy(v4, a1->f0x8_64, (uint64_t)a1->f0x0_32 * 12) /* likely */;
    v5 = a1->f0x0_32;
    a1->f0x10_32 = 0;
    if (v5 < 2) {
        v6 = 1;
    } else {
        v7 = 1;
        do {
            v8 = v7 << 1;
            v7 = v8;
        } while (v5 > v7);
        v6 = (uint32_t)v8;
    }
    v9 = (void *)sub_141747170();
    v10 = (void *)VCALL(v9, 0)(v9, (uint64_t)(a1->f0x0_32 + (uint32_t)v6) << 2, 1) /* likely */;
    if (v10 == NULL) {
        return (uint64_t)v10;
    }
    v11 = (uint64_t)(uint32_t)v6 << 2;
    v12 = v11 + (uint64_t)v10;
    memset(v10, 255, v11) /* likely */;
    v13 = (void *)sub_141747170();
    v14 = VCALL(v13, 0)(v13, (uint64_t)a1->f0x0_32 << 2, 43) /* likely */;
    a1->f0x20_64 = v14;
    if (v14 == 0) {
        return v14;
    }
    if (a1->f0x0_32 != 0) {
        v15 = 0;
        do {
            v16 = (void *)a1->f0x18_64;
            v17 = v15;
            v18 = v16 + v17 * 12;
            v19 = v18 + 8;
            v20 = *(uint32_u *)v19;
            v21 = *(uint32_u *)(v18 + 4);
            v22 = *(uint32_u *)v18;
            v23 = (v21 * 11 - v20 * 17 + v22) & 0x7fffffff;
            v24 = ((uint64_t)(((((v23 >> 10) ^ v23) >> 12) ^ v23) & (uint32_t)(v6 - 1)) << 2) + (uint64_t)v10;
            v25 = *(uint32_u *)v24;
            v26 = v25;
            while (v26 != -1) {
                v27 = v26;
                v28 = v16 + v27 * 12;
                if (*(uint32_u *)v28 != v22 || *(uint32_u *)(v28 + 4) != v21 || *(uint32_u *)(v28 + 8) != v20) goto continue_14179fe5f;
                if (v26 == -1) break;
                *(uint32_u *)(a1->f0x20_64 + (v17 << 2)) = v26;
                goto continue_b20;
            continue_14179fe5f:
                v29 = *(uint32_u *)(v12 + (v27 << 2));
                v26 = v29;
            }
            *(uint32_u *)(a1->f0x20_64 + (v17 << 2)) = a1->f0x10_32;
            v30 = a1->f0x18_64 + (uint64_t)a1->f0x10_32 * 12;
            *(uint64_u *)v30 = *(uint64_u *)v18;
            *(uint32_u *)(v30 + 8) = *(uint32_u *)v19;
            *(uint32_u *)(v12 + ((uint64_t)a1->f0x10_32 << 2)) = *(uint32_u *)v24;
            *(uint32_u *)v24 = a1->f0x10_32;
            a1->f0x10_32 = a1->f0x10_32 + 1;
        continue_b20:
            v31 = v15 + 1;
            v15 = v31;
        } while (v15 < a1->f0x0_32);
    }
    v32 = (void *)sub_141747170();
    v33 = VCALL(v32, 3)(v32, v10) /* likely */;
    if (a2 != NULL) {
        a2->f0x10_64 = a1->f0x20_64;
        a2->f0x8_32 = a1->f0x10_32;
        v33 = a1->f0x18_64;
        a2->f0x0_64 = v33;
    }
    v14 = (v33 & 0xffffffffffffff00) | 1;
    return v14;
}
