/* sub_1414cb0b0 @ 0x1414cb0b0
 * 463 bytes, 26 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cb105 sub_141537000
 *   0x1414cb145 sub_1414d1910
 *   0x1414cb1ad sub_1414d1910
 *   0x1414cb1c5 sub_1413c5580
 *   0x1414cb1d6 sub_1414d8d40
 *   0x1414cb22b sub_1414d1910
 *   0x1414cb246 sub_1413c5580
 *   0x1414cb257 sub_1414d8d40
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414cb0b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cb0b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414d1910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_2) == 16, "");

struct s_1414cb0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_32) == 16, "");

struct s_1414cb0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_33) == 28, "");

struct s_1414d1910_1; /* likely: accessed elsewhere (types.h) */

struct s_1414cb0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_34) == 32, "");

struct s_1414cb0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_35) == 28, "");

struct s_1414cb0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_36) == 28, "");

struct s_1414cb0b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_37) == 28, "");

struct s_1414cb0b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb0b0_38) == 28, "");

// 0x1414cb0b0 sub_1414cb0b0 (463 bytes)
// likely: that there is no result (heuristic)
void sub_1414cb0b0(void *a1, void *a2, struct s_1414cb0b0_2 *a3, uint64_t a4)
{
    struct s_1414cb0b0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18;
    struct s_1414cb0b0_37 *v19;
    struct s_1414cb0b0_33 *v20, *v24, *v27;
    struct s_1414cb0b0_38 *v21;
    uint32_t v22, v26;
    struct s_1414cb0b0_35 *v23;
    struct s_1414cb0b0_36 *v25;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537000(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537000(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 56 + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 * 56;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint32_u *)(*(uint64_u *)v16 + 28) & v11;
        if (v17 != v6) {
            v18 = v14 + v17 * 56;
            while (*(uint64_u *)v18 != v6) {
                v18 = v14 + *(uint64_u *)v18 * 56;
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                v19 = *(ptr_u *)v16;
                *(ptr_u *)(v15 + 8) = v19;
                v19->f0x18_32 = v19->f0x18_32 + 1;
                sub_1414d1910(v15 + 16, v8 + 32);
            }
            *(uint64_u *)v18 = v12;
            v20 = *(ptr_u *)a3->f0x0_64;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = *(ptr_u *)v16;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
            *(ptr_u *)v16 = v20;
            sub_1414d8d40(v8 + 32, a3->f0x8_64);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                v23 = *(ptr_u *)v16;
                *(ptr_u *)(v15 + 8) = v23;
                v23->f0x18_32 = v23->f0x18_32 + 1;
                sub_1414d1910(v15 + 16, v8 + 32);
            }
            v24 = *(ptr_u *)a3->f0x0_64;
            v24->f0x18_32 = v24->f0x18_32 + 1;
            v25 = *(ptr_u *)v16;
            v26 = v25->f0x18_32;
            v25->f0x18_32 = v26 - 1;
            if (v26 == 1) {
                sub_1413c5580(v25);
            }
            *(ptr_u *)v16 = v24;
            sub_1414d8d40(v8 + 32, a3->f0x8_64);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v27 = *(ptr_u *)a3->f0x0_64;
        *(ptr_u *)(v8 + 24) = v27;
        v27->f0x18_32 = v27->f0x18_32 + 1;
        sub_1414d1910(v8 + 32, a3->f0x8_64);
    }
    return;
}
