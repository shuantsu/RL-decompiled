/* sub_1414ca410 @ 0x1414ca410
 * 403 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ca42e sub_1414e2650
 *   0x1414ca46f sub_1414d64f0
 *   0x1414ca4d4 sub_1414d64f0
 *   0x1414ca4e9 sub_1413c5580
 *   0x1414ca4fa sub_1414d8df0
 *   0x1414ca552 sub_1414d64f0
 *   0x1414ca56a sub_1413c5580
 *   0x1414ca57b sub_1414d8df0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ca410(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ca410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_32) == 16, "");

struct s_1414ca410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_33) == 28, "");

struct s_1414ca410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_34) == 32, "");

struct s_1414ca410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_35) == 28, "");

struct s_1414ca410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_36) == 28, "");

struct s_1414ca410_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_37) == 28, "");

struct s_1414ca410_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca410_38) == 28, "");

// 0x1414ca410 sub_1414ca410 (403 bytes)
// likely: that there is no result (heuristic)
void sub_1414ca410(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1414ca410_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14;
    struct s_1414ca410_37 *v15;
    struct s_1414ca410_33 *v16, *v20, *v23;
    struct s_1414ca410_38 *v17;
    uint32_t v18, v22;
    struct s_1414ca410_35 *v19;
    struct s_1414ca410_36 *v21;

    sub_1414e2650(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v2 * 48 + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 * 48;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint32_u *)(*(uint64_u *)v12 + 28) & v7;
        if (v13 != v2) {
            v14 = v10 + v13 * 48;
            while (*(uint64_u *)v14 != v2) {
                v14 = v10 + *(uint64_u *)v14 * 48;
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                v15 = *(ptr_u *)v12;
                *(ptr_u *)(v11 + 8) = v15;
                v15->f0x18_32 = v15->f0x18_32 + 1;
                sub_1414d64f0(v11 + 16, v4 + 32);
            }
            *(uint64_u *)v14 = v8;
            v16 = *(ptr_u *)a3;
            v16->f0x18_32 = v16->f0x18_32 + 1;
            v17 = *(ptr_u *)v12;
            v18 = v17->f0x18_32;
            v17->f0x18_32 = v18 - 1;
            if (v18 == 1) {
                sub_1413c5580(v17);
            }
            *(ptr_u *)v12 = v16;
            sub_1414d8df0(v4 + 32, a3 + 8);
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                v19 = *(ptr_u *)v12;
                *(ptr_u *)(v11 + 8) = v19;
                v19->f0x18_32 = v19->f0x18_32 + 1;
                sub_1414d64f0(v11 + 16, v4 + 32);
            }
            v20 = *(ptr_u *)a3;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = *(ptr_u *)v12;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
            *(ptr_u *)v12 = v20;
            sub_1414d8df0(v4 + 32, a3 + 8);
            *(uint64_u *)v5 = v8;
        }
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        v23 = *(ptr_u *)a3;
        *(ptr_u *)(v4 + 24) = v23;
        v23->f0x18_32 = v23->f0x18_32 + 1;
        sub_1414d64f0(v4 + 32, a3 + 8);
    }
    return;
}
