/* sub_1414cb7d0 @ 0x1414cb7d0
 * 480 bytes, 26 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cb825 sub_141537660
 *   0x1414cb8ef sub_1414ccce0
 *   0x1414cb8fb sub_1414d8bc0
 *   0x1414cb988 sub_1414d8bc0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fad8 g_14201fad8 addr|stored
 * interface:
 *   signature: void sub_1414cb7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cb7d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_2) == 16, "");

struct s_1414cb7d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_32) == 16, "");

struct s_1414cb7d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_33) == 28, "");

struct s_1414cb7d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_34) == 28, "");

struct s_1414cb7d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_35) == 32, "");

struct s_1414cb7d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_36) == 28, "");

struct s_1414cb7d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb7d0_37) == 28, "");

// 0x1414cb7d0 sub_1414cb7d0 (480 bytes)
// likely: that there is no result (heuristic)
void sub_1414cb7d0(void *a1, void *a2, struct s_1414cb7d0_2 *a3, uint64_t a4)
{
    struct s_1414cb7d0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17, v20, v24;
    void *v9, *v14, *v15, *v16, *v18, *v23;
    struct s_1414cb7d0_36 *v19;
    struct s_1414cb7d0_37 *v21;
    struct s_1414cb7d0_33 *v22;
    struct s_1414cb7d0_34 *v25;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537660(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537660(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 5) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 << 5;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint32_u *)(*(uint64_u *)v16 + 28) & v11;
        if (v17 != v6) {
            v18 = v14 + (v17 << 5);
            while (*(uint64_u *)v18 != v6) {
                v18 = v14 + (*(uint64_u *)v18 << 5);
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                v19 = *(ptr_u *)v16;
                *(ptr_u *)(v15 + 8) = v19;
                v19->f0x18_32 = v19->f0x18_32 + 1;
                v20 = v8 == -32 ? 0 : v8 + 40;
                v21 = *(ptr_u *)v20;
                if (v21 != NULL) {
                    v21->f0x18_32 = (v21->f0x18_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)(v15 + 24) = *(uint64_u *)v20;
                *(ptr_u *)(v15 + 16) = (void *)&g_14201fad8;
            }
            *(uint64_u *)v18 = v12;
            sub_1414d8bc0(v16, a3);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                sub_1414ccce0(v15, v9);
            }
            sub_1414d8bc0(v16, a3);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v22 = *(ptr_u *)a3->f0x0_64;
        *(ptr_u *)(v8 + 24) = v22;
        v22->f0x18_32 = v22->f0x18_32 + 1;
        v23 = (void *)a3->f0x8_64;
        v24 = v23 == NULL ? 0 : (uint64_t)v23 + 8;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            v25->f0x18_32 = (v25->f0x18_32 + 1) & 0x8fffffff;
        }
        *(uint64_u *)(v8 + 40) = *(uint64_u *)v24;
        *(ptr_u *)(v8 + 32) = (void *)&g_14201fad8;
    }
    return;
}
