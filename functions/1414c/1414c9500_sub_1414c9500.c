/* sub_1414c9500 @ 0x1414c9500
 * 254 bytes, 17 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c95bd sub_1414e2ec0
 *   0x1414c95c9 sub_1414ccc90
 *   0x1414c95e3 sub_1414e2ec0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c9500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c9500_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9500_32) == 16, "");

struct s_1414c9500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9500_33) == 32, "");

struct s_1414c9500_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414c9500_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9500_34) == 16, "");

struct s_1414c9500_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9500_35) == 32, "");

struct s_1414c9500_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9500_36) == 32, "");

// 0x1414c9500 sub_1414c9500 (254 bytes)
// likely: that there is no result (heuristic)
void sub_1414c9500(void *a1, void *a2)
{
    struct s_1414c9500_32 *v1, *v13;
    struct s_1414c9500_33 *v2;
    uint64_t v3, v5, v7, v8, v9, v11, v14;
    void *v4;
    struct s_1414c9500_34 *v6, *v12;
    struct s_1414c9500_36 *v10;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    v3 = v1->f0x8_64;
    v4 = (void *)v1 + 16;
    v5 = v2->f0x1c_32 & v3;
    v6 = v4 + v5 * 48;
    if (v6->f0x0_64 == -2) {
        return;
    }
    if ((*(uint32_u *)(v6->f0x8_64 + 28) & v3) != v5) {
        return;
    }
    v7 = v1->f0x8_64;
    v8 = v5;
    v9 = 0xffffffffffffffff;
    for (;;) {
        v10 = (struct s_1414c9500_36 *)v6->f0x8_64;
        if ((v10->f0x1c_32 & v7) == v5 && (void *)v10 == v2) {
            v11 = v6->f0x0_64;
            if (v5 != v8) {
                *(uint64_u *)((void *)v1 + v9 * 48 + 16) = v11;
            } else if (v11 != -1) {
                sub_1414e2ec0(v6);
                v12 = (void *)v1 + v11 * 48 + 16;
                sub_1414ccc90(v6, v12);
                v6 = v12;
            }
            sub_1414e2ec0(v6);
            v13 = *(ptr_u *)a1;
            v13->f0x0_64 = v13->f0x0_64 - 1;
            break;
        }
        v14 = v6->f0x0_64;
        if (v14 == -1) break;
        v6 = v4 + v14 * 48;
        v9 = v8;
        v8 = v14;
    }
    return;
}
