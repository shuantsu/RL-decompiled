/* sub_141610eb0 @ 0x141610eb0
 * 465 bytes, 23 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141610efd sub_14166a430
 *   0x141610f32 sub_141611f70
 *   0x141610f99 sub_141611ee0
 *   0x141610fb7 sub_1413c5580
 *   0x141610fc8 sub_141622590
 *   0x14161102b sub_141611ee0
 *   0x141611051 sub_1413c5580
 *   0x141611062 sub_141622590
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141610eb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141610eb0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141610eb0_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_2) == 16, "");

struct s_141610eb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_32) == 16, "");

struct s_141610eb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141610eb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_33) == 16, "");

struct s_141610eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_34) == 28, "");

struct s_141610eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_35) == 28, "");

struct s_141610eb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610eb0_36) == 28, "");

// 0x141610eb0 sub_141610eb0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_141610eb0(void *a1, uint64_t a2, struct s_141610eb0_2 *a3, uint64_t a4)
{
    struct s_141610eb0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v20, *v23, *v26;
    struct s_141610eb0_33 *v18, *v24;
    struct s_141610eb0_34 *v19, *v25;
    struct s_141610eb0_35 *v21;
    uint32_t v22, v28;
    struct s_141610eb0_36 *v27;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166a430(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166a430(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 6) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        sub_141611f70(v8 + 32, a3);
        *(uint64_u *)(v8 + 24) = v6;
        return;
    }
    v11 = v7->f0x8_64;
    v12 = v6;
    do {
        v12 = (v12 + 1) & v11;
        v13 = v12 << 6;
    } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
    v14 = (void *)v7 + 16;
    v15 = v14 + v13;
    v16 = (void *)(v8 + 24);
    v17 = *(uint64_u *)v16;
    if (v17 == v6) {
        if (v15 != NULL) {
            *(uint64_u *)v15 = v10;
            *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
            sub_141611ee0(v15 + 16, v8 + 32);
        }
        v18 = (struct s_141610eb0_33 *)a3->f0x0_64;
        *(uint32_u *)(v8 + 32) = v18->f0x0_32;
        v19 = (struct s_141610eb0_34 *)v18->f0x8_64;
        v19->f0x18_32 = v19->f0x18_32 + 1;
        v20 = (void *)(v8 + 40);
        v21 = *(ptr_u *)v20;
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v21);
        }
        *(ptr_u *)v20 = v19;
        sub_141622590(v8 + 48, a3->f0x8_64);
        *(uint64_u *)v9 = v12;
        *(uint64_u *)v16 = v6;
        return;
    }
    v23 = v14 + (v17 << 6);
    while (*(uint64_u *)v23 != v6) {
        v23 = v14 + (*(uint64_u *)v23 << 6);
    }
    if (v15 != NULL) {
        *(uint64_u *)v15 = v10;
        *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
        sub_141611ee0(v15 + 16, v8 + 32);
    }
    *(uint64_u *)v23 = v12;
    v24 = (struct s_141610eb0_33 *)a3->f0x0_64;
    *(uint32_u *)(v8 + 32) = v24->f0x0_32;
    v25 = (struct s_141610eb0_34 *)v24->f0x8_64;
    v25->f0x18_32 = v25->f0x18_32 + 1;
    v26 = (void *)(v8 + 40);
    v27 = *(ptr_u *)v26;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    *(ptr_u *)v26 = v25;
    sub_141622590(v8 + 48, a3->f0x8_64);
    *(uint64_u *)v9 = 0xffffffffffffffff;
    *(uint64_u *)v16 = v6;
    return;
}
