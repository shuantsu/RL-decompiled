/* sub_140aad300 @ 0x140aad300
 * 599 bytes, 29 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aad479 sub_1402d7bd0
 *   0x140aad4be sub_140390380
 *   0x140aad4fd memcpy (import)
 *   0x140aad51f sub_140aad300
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140aad300(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aad300_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad300_3) == 16, "");

struct s_140aad300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad300_1) == 24, "");

struct s_140aad300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24792];
    uint64_t f0x60d8_64; /* pointer */
    uint8_t _pad_0x60e0[56];
    uint64_t f0x6118_64;
    uint32_t f0x6120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad300_32) == 24868, "");

struct s_140aad300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aad300_34 * */
    uint8_t _pad_0x10[68];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad300_33) == 85, "");

struct s_140aad300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aad300_34) == 148, "");

// 0x140aad300 sub_140aad300 (599 bytes)
// likely: that there is no result (heuristic)
void sub_140aad300(void *a1, struct s_140aad300_1 *a2, uint32_t a3, struct s_140aad300_3 *a4)
{
    struct s_140aad300_32 *v1;
    uint64_t v2, v11, v15, v17, v19, v27, v28, v30, v31;
    int32_t v3, v14, v20, v24, v25, v26, v29, v32;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v12, v16;
    void *v13, *v18;
    struct s_140aad300_33 *v21;
    uint8_t v22;
    bool v23;

    v1 = *(ptr_u *)a1;
    v2 = a2->f0x10_64;
    v3 = v1->f0x6120_32;
    if (v3 == 0) {
        return;
    }
    v4 = (0x9e3779b9 - (uint32_t)v2) ^ ((uint32_t)v2 << 8);
    v5 = -(uint32_t)(v4 + v2) ^ (v4 >> 13);
    v6 = ((uint32_t)v2 - v5 - v4) ^ (v5 >> 12);
    v7 = (v4 - v6 - v5) ^ (v6 << 16);
    v8 = (v5 - v7 - v6) ^ (v7 >> 5);
    v9 = (v6 - v8 - v7) ^ (v8 >> 3);
    v10 = (v9 << 10) ^ (v7 - v9 - v8);
    v11 = v1->f0x6118_64;
    v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)v1 + 0x6110 : 0) | v11) + ((((int32_t)(v8 - v10 - v9) ^ ((uint64_t)v10 >> 15)) & ((int64_t)v3 - 1)) << 2));
    if (v12 == -1) {
        return;
    }
    v13 = (void *)v1->f0x60d8_64;
    v14 = v12;
    for (;;) {
        v15 = ((int64_t)v14 << 5) + (uint64_t)v13;
        if (*(uint64_u *)v15 == v2) break;
        v16 = *(uint32_u *)(v15 + 24);
        if (v16 == -1) {
            return;
        }
        v14 = v16;
    }
    v17 = v15 == 0 ? 0 : v15 + 8;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)(v17 + 8);
    if (*(int32_u *)v18 < 1) {
        return;
    }
    v19 = 0;
    v20 = 0;
    do {
        v21 = *(ptr_u *)(v19 + *(uint64_u *)v17);
        v22 = *(uint32_u *)(v21->f0x8_64 + 144);
        if (a3 == 0) {
            v23 = (v22 & 1) == 0;
        } else {
            v23 = (v22 & 2) == 0;
        }
        if (!v23 && (v21->f0x54_8 & 0x40) == 0) goto continue_b23;
        v24 = a4->f0x8_32;
        v25 = a4->f0xc_32;
        v26 = v24 + 1;
        a4->f0x8_32 = v26;
        if (v26 > v25) {
            v27 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v25, 8);
            a4->f0xc_32 = v27;
            v28 = a4->f0x0_64;
            if ((int32_t)v27 >= 1) {
                v29 = v27 << 3;
                v30 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v31 = v29 + v30;
                if (v31 > *(uint64_u *)&g_1424f6938) {
                    sub_140390380(&g_1424f6920, (uint32_t)(v29 + 8));
                    v30 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                    v31 = v29 + v30;
                }
                *(uint64_u *)&g_1424f6930 = v31;
                a4->f0x0_64 = v30;
                if (v28 != 0 && v24 >= 1) {
                    memcpy(v30, v28, (int64_t)(int32_t)(((int32_t)v27 <= v24 ? (uint32_t)v27 : (uint32_t)v24) << 3)) /* likely */;
                }
            }
        }
        *(ptr_u *)(a4->f0x0_64 + ((int64_t)v24 << 3)) = v21;
    continue_b23:
        sub_140aad300(a1, v21, a3, a4) /* likely */;
        v32 = v20 + 1;
        v19 = v19 + 8;
        v20 = v32;
    } while (v20 < *(int32_u *)v18);
    return;
}
