/* sub_14026ed60 @ 0x14026ed60
 * 558 bytes, 48 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026ef51 sub_14026ed60
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14026ed60(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14026ed60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_0) == 24, "");

struct s_14026ed60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_32) == 28, "");

struct s_14026ed60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_33) == 28, "");

struct s_14026ed60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_34) == 28, "");

struct s_14026ed60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_35) == 28, "");

struct s_14026ed60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_36) == 28, "");

struct s_14026ed60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026ed60_37) == 28, "");

// 0x14026ed60 sub_14026ed60 (558 bytes)
// likely: that there is no result (heuristic)
void sub_14026ed60(struct s_14026ed60_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    int64_t v1, v2, v4, v11, v16;
    uint32_t v3, v12, v13;
    int32_t v5, v6, v18, v20, v22, v24, v26, v28, v29, v31;
    uint64_t v7, v8, v32, v33, v34, v36, v37, v38;
    struct s_14026ed60_32 *v9;
    struct s_14026ed60_33 *v10;
    void *v14, *v15, *v25, *v35;
    struct s_14026ed60_34 *v17;
    bool v19, v23;
    struct s_14026ed60_35 *v21;
    struct s_14026ed60_36 *v27;
    struct s_14026ed60_37 *v30;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3;
    v2 = (int32_t)a4;
    v3 = a4;
    v4 = v1;
    v5 = a3;
    for (;;) {
        v6 = (uint32_t)v1 + v3;
        v7 = ((int64_t)((v6 - (v6 >> 31)) >> 1) << 5) + a1->f0x10_64;
        v8 = *(uint64_u *)(v7 + 16);
        v9 = *(ptr_u *)v7;
        v10 = *(ptr_u *)(v7 + 8);
        local_58 = v8;
        v11 = v2;
        v12 = v1;
        v13 = v3;
        do {
            v14 = (void *)a1->f0x10_64;
            local_50 = (uint64_t)v14;
            v15 = v14 + ((v4 << 5) + 16);
            v16 = v4;
            for (;;) {
                v17 = *(ptr_u *)(v15 - 16);
                if (v17 == NULL) {
                    v18 = 0xffffffff;
                } else {
                    v18 = v17->f0x18_32;
                }
                v19 = v9 == NULL;
                if (v19) {
                    v20 = 0xffffffff;
                } else {
                    v20 = v9->f0x18_32;
                }
                v21 = *(ptr_u *)(v15 - 8);
                if (v21 == NULL) {
                    v22 = 0xffffffff;
                } else {
                    v22 = v21->f0x18_32;
                }
                v23 = v10 == NULL;
                if (v23) {
                    v24 = 0xffffffff;
                } else {
                    v24 = v10->f0x18_32;
                }
                if (v18 <= v20 && ((void *)v17 != v9 || (v22 <= v24 && ((void *)v21 != v10 || *(uint64_u *)v15 <= v8)))) break;
                v15 = v15 + 32;
                v16 = v16 + 1;
                v12 = v12 + 1;
            }
            v25 = v14 + ((v11 << 5) + 16);
            for (;;) {
                if (v19) {
                    v26 = 0xffffffff;
                } else {
                    v26 = v9->f0x18_32;
                }
                v27 = *(ptr_u *)(v25 - 16);
                if (v27 == NULL) {
                    v28 = 0xffffffff;
                } else {
                    v28 = v27->f0x18_32;
                }
                if (v23) {
                    v29 = 0xffffffff;
                } else {
                    v29 = v10->f0x18_32;
                }
                v30 = *(ptr_u *)(v25 - 8);
                if (v30 == NULL) {
                    v31 = 0xffffffff;
                } else {
                    v31 = v30->f0x18_32;
                }
                if (v26 <= v28 && ((void *)v9 != v27 || (v29 <= v31 && ((void *)v10 != v30 || v8 <= *(uint64_u *)v25)))) break;
                v25 = v25 - 32;
                v11 = v11 - 1;
                v13 = v13 - 1;
            }
            if (v16 > v11) {
                v4 = v16;
                break;
            }
            v32 = v11 << 5;
            v12 = v12 + 1;
            v4 = v16 + 1;
            v13 = v13 - 1;
            v11 = v11 - 1;
            v33 = v32 + (uint64_t)v14;
            v34 = (v16 << 5) + (uint64_t)v14;
            v35 = (void *)(v34 + 16);
            v36 = *(uint64_u *)v35;
            v37 = *(uint64_u *)(v34 + 24);
            *(uint128_u *)v34 = *(uint128_u *)v33;
            *(uint128_u *)v35 = *(uint128_u *)(v33 + 16);
            v38 = v32 + a1->f0x10_64;
            *(ptr_u *)v38 = v17;
            *(ptr_u *)(v38 + 8) = v21;
            *(uint64_u *)(v38 + 16) = v36;
            *(uint64_u *)(v38 + 24) = v37;
        } while (v4 <= v11);
        if (v5 < (int32_t)v13) {
            sub_14026ed60(a1, a2, (uint32_t)v5, v13) /* likely */;
        }
        if ((int32_t)v12 >= (int32_t)a4) {
            return;
        }
        v1 = v12;
        v3 = v2;
        v5 = v12;
    }
}
