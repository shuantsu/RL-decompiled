/* sub_141610430 @ 0x141610430
 * 485 bytes, 36 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141610480 sub_14166aaf0
 *   0x14161055b sub_1413c5580
 *   0x1416105e5 sub_1413c5580
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141610430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141610430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141610430_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_2) == 12, "");

struct s_141610430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_32) == 16, "");

struct s_141610430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_33) == 28, "");

struct s_141610430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_34) == 32, "");

struct s_141610430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_35) == 28, "");

struct s_141610430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_36) == 28, "");

struct s_141610430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_37) == 28, "");

struct s_141610430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141610430_38) == 28, "");

// 0x141610430 sub_141610430 (485 bytes)
// likely: that there is no result (heuristic)
void sub_141610430(void *a1, uint64_t a2, struct s_141610430_2 *a3, uint64_t a4)
{
    struct s_141610430_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v12, v13, v16, v18;
    void *v8, *v9, *v14, *v15, *v17;
    struct s_141610430_33 *v11, *v20, *v24;
    struct s_141610430_37 *v19;
    struct s_141610430_38 *v21;
    uint32_t v22, v26;
    struct s_141610430_35 *v23;
    struct s_141610430_36 *v25;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_14166aaf0(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_14166aaf0(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v11 = (struct s_141610430_33 *)a3->f0x0_64;
        if (v11 != NULL) {
            v11->f0x18_32 = v11->f0x18_32 + 1;
        }
        *(uint64_u *)(v8 + 24) = a3->f0x0_64;
        *(uint32_u *)(v8 + 32) = a3->f0x8_32;
        return;
    }
    v12 = v7->f0x8_64;
    v13 = v6;
    do {
        v13 = (v13 + 1) & v12;
    } while (*(uint64_u *)((void *)v7 + v13 * 24 + 16) != -2);
    v14 = (void *)v7 + ((v13 + ((v13 + 1) << 1)) << 3);
    v15 = v8 + 24;
    v16 = *(uint32_u *)(*(uint64_u *)v15 + 28) & v12;
    if (v16 != v6) {
        v17 = (void *)v7 + ((v16 + ((v16 + 1) << 1)) << 3);
        while (*(uint64_u *)v17 != v6) {
            v18 = *(uint64_u *)v17;
            v17 = (void *)v7 + ((v18 + ((v18 + 1) << 1)) << 3);
        }
        if (v14 != NULL) {
            *(uint64_u *)v14 = v10;
            v19 = *(ptr_u *)v15;
            if (v19 != NULL) {
                v19->f0x18_32 = v19->f0x18_32 + 1;
            }
            *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
            *(uint32_u *)(v14 + 16) = *(uint32_u *)(v8 + 32);
        }
        *(uint64_u *)v17 = v13;
        v20 = (struct s_141610430_33 *)a3->f0x0_64;
        if (v20 != NULL) {
            v20->f0x18_32 = v20->f0x18_32 + 1;
        }
        v21 = *(ptr_u *)v15;
        if (v21 != NULL) {
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
        }
        *(uint64_u *)v15 = a3->f0x0_64;
        *(uint32_u *)(v8 + 32) = a3->f0x8_32;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v14 != NULL) {
            *(uint64_u *)v14 = v10;
            v23 = *(ptr_u *)v15;
            if (v23 != NULL) {
                v23->f0x18_32 = v23->f0x18_32 + 1;
            }
            *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
            *(uint32_u *)(v14 + 16) = *(uint32_u *)(v8 + 32);
        }
        v24 = (struct s_141610430_33 *)a3->f0x0_64;
        if (v24 != NULL) {
            v24->f0x18_32 = v24->f0x18_32 + 1;
        }
        v25 = *(ptr_u *)v15;
        if (v25 != NULL) {
            v26 = v25->f0x18_32;
            v25->f0x18_32 = v26 - 1;
            if (v26 == 1) {
                sub_1413c5580(v25);
            }
        }
        *(uint64_u *)v15 = a3->f0x0_64;
        *(uint32_u *)(v8 + 32) = a3->f0x8_32;
        *(uint64_u *)v9 = v13;
    }
    return;
}
