/* sub_1415089a0 @ 0x1415089a0
 * 354 bytes, 22 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415089bf (indirect)
 *   0x141508a3c sub_141521110
 *   0x141508aa6 sub_14152c520
 *   0x141508ac8 sub_14151f780
 *   0x141508aea sub_14151f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415089a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415089a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1415089a0_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415089a0_0) == 64, "");

struct s_14152c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1415089a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415089a0_32) == 52, "");

struct s_1415089a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1415089a0_35 * */
    uint64_t f0x10_64; /* struct s_1415089a0_34 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415089a0_33) == 25, "");

struct s_1415089a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415089a0_34) == 28, "");

struct s_1415089a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415089a0_35) == 28, "");

// 0x1415089a0 sub_1415089a0 (354 bytes)
// likely: that there is no result (heuristic)
void sub_1415089a0(struct s_1415089a0_0 *a1)
{
    void *v1;
    struct s_14152c520_0 *v2;
    struct s_1415089a0_32 *v3;
    uint32_t v4, v12, v13;
    struct s_1415089a0_33 *v5;
    uint8_t v6, v9;
    struct s_1415089a0_35 *v7;
    struct s_1415089a0_34 *v8;
    bool v10, v11;
    uint8_t local_38[16];
    uint8_t local_28;

    v1 = (void *)a1->f0x10_64;
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 2) {
        v2 = v1 - 8;
    } else {
        v2 = NULL;
    }
    v3 = (struct s_1415089a0_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1415089a0_33 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v6 = v5->f0x0_8;
    if (v6 == 8) {
        v7 = (struct s_1415089a0_35 *)v5->f0x8_64;
        if (v7 != NULL) {
            v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
        }
        v8 = (struct s_1415089a0_34 *)v5->f0x10_64;
        if (v8 == NULL) {
            v9 = 0;
            v8 = NULL;
        } else {
            v10 = (v5->f0x18_8 & 1) != 0;
            v9 = v10;
            if (!v10) {
                v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v6 == 11) {
        sub_141521110(v5, local_38, v3);
        v7 = *(ptr_u *)local_38;
        v9 = local_28;
        v8 = *(ptr_u *)&local_38[8];
    } else {
        *(uint128_u *)local_38 = 0;
        v7 = *(ptr_u *)local_38;
        v9 = 0;
        v8 = *(ptr_u *)&local_38[8];
    }
    v11 = v7 == NULL;
    sub_14152c520(v2, v11 ? 0 : (uint64_t)v7 + 32);
    if ((v9 & 2) == 0 && !v11) {
        v12 = v7->f0x18_32;
        if ((v12 & 0x3ffffff) != 0) {
            v7->f0x18_32 = v12 - 1;
            sub_14151f780(v7);
        }
    }
    if ((v9 & 1) == 0 && v8 != NULL) {
        v13 = v8->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v8->f0x18_32 = v13 - 1;
            sub_14151f780(v8);
        }
    }
    return;
}
