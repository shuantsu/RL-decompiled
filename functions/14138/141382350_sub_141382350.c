/* sub_141382350 @ 0x141382350
 * 370 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138236e sub_141386480
 *   0x141382419 sub_1413c5580
 *   0x141382493 sub_1413c5580
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141382350(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141382350_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141382350_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_2) == 16, "");

struct s_141382350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_32) == 16, "");

struct s_141382350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_33) == 28, "");

struct s_141382350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_34) == 32, "");

struct s_141382350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_35) == 28, "");

struct s_141382350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_36) == 28, "");

struct s_141382350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_37) == 28, "");

struct s_141382350_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141382350_38) == 28, "");

// 0x141382350 sub_141382350 (370 bytes)
// likely: that there is no result (heuristic)
void sub_141382350(void *a1, uint64_t a2, struct s_141382350_2 *a3, uint64_t a4)
{
    struct s_141382350_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v11, v13;
    void *v4, *v5, *v9, *v10, *v12;
    struct s_141382350_37 *v14;
    struct s_141382350_33 *v15, *v19, *v22;
    struct s_141382350_38 *v16;
    uint32_t v17, v21;
    struct s_141382350_35 *v18;
    struct s_141382350_36 *v20;

    sub_141386480(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
        } while (*(uint64_u *)((void *)v3 + v8 * 24 + 16) != -2);
        v9 = (void *)v3 + ((v8 + ((v8 + 1) << 1)) << 3);
        v10 = v4 + 24;
        v11 = *(uint32_u *)(*(uint64_u *)v10 + 28) & v7;
        if (v11 != v2) {
            v12 = (void *)v3 + ((v11 + ((v11 + 1) << 1)) << 3);
            while (*(uint64_u *)v12 != v2) {
                v13 = *(uint64_u *)v12;
                v12 = (void *)v3 + ((v13 + ((v13 + 1) << 1)) << 3);
            }
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                v14 = *(ptr_u *)v10;
                *(ptr_u *)(v9 + 8) = v14;
                v14->f0x18_32 = v14->f0x18_32 + 1;
                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
            }
            *(uint64_u *)v12 = v8;
            v15 = (struct s_141382350_33 *)a3->f0x0_64;
            v15->f0x18_32 = v15->f0x18_32 + 1;
            v16 = *(ptr_u *)v10;
            v17 = v16->f0x18_32;
            v16->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_1413c5580(v16);
            }
            *(ptr_u *)v10 = v15;
            *(uint64_u *)(v4 + 32) = a3->f0x8_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v9 != NULL) {
                *(uint64_u *)v9 = v6;
                v18 = *(ptr_u *)v10;
                *(ptr_u *)(v9 + 8) = v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
            }
            v19 = (struct s_141382350_33 *)a3->f0x0_64;
            v19->f0x18_32 = v19->f0x18_32 + 1;
            v20 = *(ptr_u *)v10;
            v21 = v20->f0x18_32;
            v20->f0x18_32 = v21 - 1;
            if (v21 == 1) {
                sub_1413c5580(v20);
            }
            *(ptr_u *)v10 = v19;
            *(uint64_u *)(v4 + 32) = a3->f0x8_64;
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v22 = (struct s_141382350_33 *)a3->f0x0_64;
        *(ptr_u *)(v4 + 24) = v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        *(uint64_u *)(v4 + 32) = a3->f0x8_64;
    }
    return;
}
