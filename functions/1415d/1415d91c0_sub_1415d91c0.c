/* sub_1415d91c0 @ 0x1415d91c0
 * 431 bytes, 23 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d9215 sub_1415df840
 *   0x1415d92e2 sub_1415da790
 *   0x1415d934c sub_1415da790
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415d91c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d91c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_2) == 16, "");

struct s_1415d91c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_32) == 16, "");

struct s_1415d91c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_33) == 28, "");

struct s_1415d91c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_34) == 36, "");

struct s_1415d91c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_35) == 32, "");

struct s_1415d91c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_36) == 28, "");

struct s_1415d91c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_37) == 36, "");

struct s_1415d91c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_38) == 28, "");

struct s_1415d91c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d91c0_39) == 36, "");

// 0x1415d91c0 sub_1415d91c0 (431 bytes)
// likely: that there is no result (heuristic)
void sub_1415d91c0(void *a1, void *a2, struct s_1415d91c0_2 *a3, uint64_t a4)
{
    struct s_1415d91c0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16;
    struct s_1415d91c0_38 *v18;
    struct s_1415d91c0_39 *v19;
    struct s_1415d91c0_36 *v20;
    struct s_1415d91c0_37 *v21;
    struct s_1415d91c0_33 *v22;
    struct s_1415d91c0_34 *v23;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1415df840(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_1415df840(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 24;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
        } while (*(uint64_u *)((void *)v7 + v12 * 24 + 16) != -2);
        v13 = (void *)v7 + ((v12 + ((v12 + 1) << 1)) << 3);
        v14 = v8 + 24;
        v15 = *(uint32_u *)(*(uint64_u *)v14 + 28) & v11;
        if (v15 != v6) {
            v16 = (void *)v7 + ((v15 + ((v15 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v17 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v17 + ((v17 + 1) << 1)) << 3);
            }
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                v18 = *(ptr_u *)v14;
                *(ptr_u *)(v13 + 8) = v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                v19 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v19;
                if (v19 != NULL) {
                    v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            *(uint64_u *)v16 = v12;
            sub_1415da790(v14, a3);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v13 != NULL) {
                *(uint64_u *)v13 = v10;
                v20 = *(ptr_u *)v14;
                *(ptr_u *)(v13 + 8) = v20;
                v20->f0x18_32 = v20->f0x18_32 + 1;
                v21 = *(ptr_u *)(v8 + 32);
                *(ptr_u *)(v13 + 16) = v21;
                if (v21 != NULL) {
                    v21->f0x20_32 = (v21->f0x20_32 + 1) & 0x8fbfffff;
                }
            }
            sub_1415da790(v14, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v22 = *(ptr_u *)a3->f0x0_64;
        *(ptr_u *)(v8 + 24) = v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        v23 = *(ptr_u *)a3->f0x8_64;
        *(ptr_u *)(v8 + 32) = v23;
        if (v23 != NULL) {
            v23->f0x20_32 = (v23->f0x20_32 + 1) & 0x8fbfffff;
        }
    }
    return;
}
