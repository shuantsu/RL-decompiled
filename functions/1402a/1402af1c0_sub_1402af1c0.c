/* sub_1402af1c0 @ 0x1402af1c0
 * 316 bytes, 26 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402af2d2 sub_1402af1c0
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1402af1c0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402af1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_0) == 24, "");

struct s_1402af1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402af1c0_33 * */
    uint64_t f0x30_64; /* struct s_1402af1c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_32) == 56, "");

struct s_1402af1c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_33) == 240, "");

struct s_1402af1c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402af1c0_36 * */
    uint64_t f0x30_64; /* struct s_1402af1c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_34) == 56, "");

struct s_1402af1c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_35) == 240, "");

struct s_1402af1c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_36) == 240, "");

struct s_1402af1c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_37) == 240, "");

struct s_1402af1c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1402af1c0_39 * */
    uint64_t f0x30_64; /* struct s_1402af1c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_38) == 56, "");

struct s_1402af1c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_39) == 240, "");

struct s_1402af1c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402af1c0_40) == 240, "");

// 0x1402af1c0 sub_1402af1c0 (316 bytes)
// likely: that there is no result (heuristic)
void sub_1402af1c0(struct s_1402af1c0_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    int64_t v1, v2, v3, v9;
    uint64_t v4, v19;
    int32_t v5, v6, v12, v16, v17, v18, v21, v22, v23;
    struct s_1402af1c0_32 *v7;
    uint32_t v8, v10;
    void *v11, *v13;
    struct s_1402af1c0_34 *v14;
    bool v15;
    struct s_1402af1c0_38 *v20;

    v1 = a3;
    v2 = a4;
    v3 = v1;
    for (;;) {
        v4 = (uint32_t)v1;
        v5 = v1 + v2;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v6 = v5 + 1;
        }
        v7 = *(ptr_u *)(a1->f0x10_64 + ((int64_t)(v6 >> 1) << 3));
        v8 = v4;
        v9 = v2;
        v10 = a4;
        do {
            v11 = (void *)a1->f0x10_64;
            v12 = *(uint32_u *)(v7->f0x28_64 + 236);
            for (;;) {
                v13 = v11 + (v3 << 3);
                v14 = *(ptr_u *)v13;
                v15 = v12 < 0;
                if (v15) {
                    v16 = *(uint32_u *)(v7->f0x30_64 + 236);
                } else {
                    v16 = v12;
                }
                v17 = *(uint32_u *)(v14->f0x28_64 + 236);
                if (v17 > -1) {
                    v18 = v17;
                } else {
                    v18 = *(uint32_u *)(v14->f0x30_64 + 236);
                }
                if (v18 >= v16) break;
                v3 = v3 + 1;
                v8 = v8 + 1;
            }
            for (;;) {
                v19 = v9 << 3;
                v20 = *(ptr_u *)(v11 + v19);
                v21 = *(uint32_u *)(v20->f0x28_64 + 236);
                if (v21 > -1) {
                    v22 = v21;
                } else {
                    v22 = *(uint32_u *)(v20->f0x30_64 + 236);
                }
                if (v15) {
                    v23 = *(uint32_u *)(v7->f0x30_64 + 236);
                } else {
                    v23 = v12;
                }
                if (v23 >= v22) break;
                v9 = v9 - 1;
                v10 = v10 - 1;
            }
            if (v3 > v9) break;
            *(ptr_u *)v13 = v20;
            v8 = v8 + 1;
            v3 = v3 + 1;
            v10 = v10 - 1;
            *(ptr_u *)(a1->f0x10_64 + v19) = v14;
            v9 = v9 - 1;
        } while (v3 <= v9);
        if ((int32_t)v1 < (int32_t)v10) {
            sub_1402af1c0(a1, a2, v4, v10) /* likely */;
        }
        if ((int32_t)v8 >= a4) {
            return;
        }
        v1 = v8;
    }
}
