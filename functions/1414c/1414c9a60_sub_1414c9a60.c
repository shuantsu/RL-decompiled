/* sub_1414c9a60 @ 0x1414c9a60
 * 409 bytes, 21 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c9a7e sub_1414e24c0
 *   0x1414c9b63 sub_1414d88f0
 *   0x1414c9bd6 sub_1414d88f0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c9a60(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c9a60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414c9a60_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1414c9a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_2) == 24, "");

struct s_1414c9a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_32) == 16, "");

struct s_1414c9a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_33) == 28, "");

struct s_1414c9a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_34) == 28, "");

struct s_1414c9a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_35) == 32, "");

struct s_1414c9a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_36) == 28, "");

struct s_1414c9a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_37) == 28, "");

struct s_1414c9a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_38) == 28, "");

struct s_1414c9a60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9a60_39) == 28, "");

// 0x1414c9a60 sub_1414c9a60 (409 bytes)
// likely: that there is no result (heuristic)
void sub_1414c9a60(void *a1, uint64_t a2, struct s_1414c9a60_2 *a3, uint64_t a4)
{
    struct s_1414c9a60_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14, *v16, *v19;
    struct s_1414c9a60_38 *v15;
    struct s_1414c9a60_39 *v17;
    struct s_1414c9a60_36 *v18;
    struct s_1414c9a60_37 *v20;
    struct s_1414c9a60_33 *v21;
    struct s_1414c9a60_34 *v22;

    sub_1414e24c0(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (v2 << 5) + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 << 5;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint32_u *)(*(uint64_u *)v12 + 28) & v7;
        if (v13 != v2) {
            v14 = v10 + (v13 << 5);
            while (*(uint64_u *)v14 != v2) {
                v14 = v10 + (*(uint64_u *)v14 << 5);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                v15 = *(ptr_u *)v12;
                *(ptr_u *)(v11 + 8) = v15;
                v15->f0x18_32 = v15->f0x18_32 + 1;
                *(uint64_u *)(v11 + 16) = *(uint64_u *)(v4 + 32);
                v16 = (void *)(v4 + 40);
                v17 = *(ptr_u *)v16;
                if (v17 != NULL) {
                    v17->f0x18_32 = (v17->f0x18_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(v11 + 24) = *(uint64_u *)v16;
            }
            *(uint64_u *)v14 = v8;
            sub_1414d88f0(v12, a3);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                v18 = *(ptr_u *)v12;
                *(ptr_u *)(v11 + 8) = v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                *(uint64_u *)(v11 + 16) = *(uint64_u *)(v4 + 32);
                v19 = (void *)(v4 + 40);
                v20 = *(ptr_u *)v19;
                if (v20 != NULL) {
                    v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(v11 + 24) = *(uint64_u *)v19;
            }
            sub_1414d88f0(v12, a3);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v21 = (struct s_1414c9a60_33 *)a3->f0x0_64;
        *(ptr_u *)(v4 + 24) = v21;
        v21->f0x18_32 = v21->f0x18_32 + 1;
        *(uint64_u *)(v4 + 32) = a3->f0x8_64;
        v22 = (struct s_1414c9a60_34 *)a3->f0x10_64;
        if (v22 != NULL) {
            v22->f0x18_32 = (v22->f0x18_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v4 + 40) = a3->f0x10_64;
    }
    return;
}
