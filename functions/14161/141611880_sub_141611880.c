/* sub_141611880 @ 0x141611880
 * 441 bytes, 24 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416118cd sub_14166ac50
 *   0x14161196a sub_141612000
 *   0x141611983 sub_1413c5580
 *   0x141611994 sub_141622590
 *   0x1416119e7 sub_141612000
 *   0x141611a03 sub_1413c5580
 *   0x141611a14 sub_141622590
 * tail calls:
 *   sub_141612080
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141611880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141611880_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_2) == 16, "");

struct s_141611880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_32) == 16, "");

struct s_141611880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_33) == 32, "");

struct s_141611880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_34) == 28, "");

struct s_141611880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_35) == 28, "");

struct s_141611880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141611880_36) == 28, "");

// 0x141611880 sub_141611880 (441 bytes)
// likely: that there is no result (heuristic)
void sub_141611880(void *a1, void *a2, struct s_141611880_2 *a3, uint64_t a4)
{
    struct s_141611880_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18;
    struct s_141611880_34 *v19, *v22;
    struct s_141611880_36 *v20;
    uint32_t v21, v24;
    struct s_141611880_35 *v23;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166ac50(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166ac50(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 48 + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        sub_141612080(v8 + 24, a3); return;
    }
    v11 = v7->f0x8_64;
    v12 = v6;
    do {
        v12 = (v12 + 1) & v11;
        v13 = v12 * 48;
    } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
    v14 = (void *)v7 + 16;
    v15 = v14 + v13;
    v16 = (void *)(v8 + 24);
    v17 = *(uint32_u *)(*(uint64_u *)v16 + 28) & v11;
    if (v17 != v6) {
        v18 = v14 + v17 * 48;
        while (*(uint64_u *)v18 != v6) {
            v18 = v14 + *(uint64_u *)v18 * 48;
        }
        if (v15 != NULL) {
            *(uint64_u *)v15 = v10;
            sub_141612000(v15 + 8, v16);
        }
        *(uint64_u *)v18 = v12;
        v19 = *(ptr_u *)a3->f0x0_64;
        v19->f0x18_32 = v19->f0x18_32 + 1;
        v20 = *(ptr_u *)v16;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        *(ptr_u *)v16 = v19;
        sub_141622590(v8 + 32, a3->f0x8_64);
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v15 != NULL) {
            *(uint64_u *)v15 = v10;
            sub_141612000(v15 + 8, v16);
        }
        v22 = *(ptr_u *)a3->f0x0_64;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        v23 = *(ptr_u *)v16;
        v24 = v23->f0x18_32;
        v23->f0x18_32 = v24 - 1;
        if (v24 == 1) {
            sub_1413c5580(v23);
        }
        *(ptr_u *)v16 = v22;
        sub_141622590(v8 + 32, a3->f0x8_64);
        *(uint64_u *)v9 = v12;
    }
    return;
}
