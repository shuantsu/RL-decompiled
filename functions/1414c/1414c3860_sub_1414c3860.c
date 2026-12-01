/* sub_1414c3860 @ 0x1414c3860
 * 334 bytes, 11 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c38ac sub_1414cc620
 *   0x1414c390e sub_1414caed0
 *   0x1414c392c sub_14151f780
 *   0x1414c3980 (indirect)
 *   0x1414c3990 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c3860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c3860_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1414c3860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414c3860_33 * */
    uint64_t f0x28_64; /* struct s_1414c3860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_0) == 48, "");

struct class_14201cea0; /* likely: a class, its layout is in types.h */

struct s_1414c3860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414c3860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_32) == 32, "");

struct s_1414c3860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_33) == 16, "");

struct s_1414c3860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64; /* struct s_1414c3860_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_34) == 584, "");

struct s_1414c3860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_35) == 32, "");

struct s_1414c3860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c3860_36) == 28, "");

// 0x1414c3860 sub_1414c3860 (334 bytes)
// likely: that there is no result (heuristic)
void sub_1414c3860(struct s_1414c3860_0 *a1, uint64_t a2, struct class_14201cea0 *a3)
{
    struct s_1414c3860_33 *v1;
    void *v2, *v10;
    uint64_t v3;
    int64_t v4;
    struct s_1414c3860_36 *v5;
    uint32_t v6;
    struct s_1414c3860_32 *v7;
    struct s_1414c3860_34 *v8;
    struct s_1414c3860_35 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414c3860_33 *)a1->f0x20_64;
    v2 = (void *)(*(uint64_u *)(a1->f0x28_64 + 24) + 576);
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1414cc620((void *)a1 + 32, v2, *(uint32_u *)(*(uint64_u *)v2 + 28) & v1->f0x8_64);
        if (v4 < 0) {
            v3 = 0;
        } else {
            v3 = (uint64_t)v1 + 24 + (v4 << 5);
        }
    }
    if ((v3 == 0 ? 0 : v3 + 8) != 0) {
        return;
    }
    local_50 = 0;
    local_58 = (uint64_t)sub_14151e500;
    *(ptr_u *)local_48 = v2;
    local_40 = (uint64_t)&local_58;
    sub_1414caed0((void *)a1 + 32, (void *)a1 + 32, local_48, *(uint32_u *)(*(uint64_u *)v2 + 28));
    v5 = (struct s_1414c3860_36 *)local_50;
    if (v5 != NULL) {
        v6 = v5->f0x18_32;
        if ((v6 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v6 - 1;
            sub_14151f780(v5);
        }
    }
    v7 = (struct s_1414c3860_32 *)a1->f0x28_64;
    shadow_0 = 0;
    v8 = (struct s_1414c3860_34 *)v7->f0x18_64;
    *(uint8_t *)local_48 = 11;
    v9 = (struct s_1414c3860_35 *)v8->f0x240_64;
    v10 = (void *)a3 + 32;
    local_40 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    VCALL(v10, 10)(v10, a2, *(uint64_u *)(a1->f0x28_64 + 24) + 576, local_48, &shadow_0) /* likely */;
    if (*(uint8_t *)local_48 >= 5) {
        sub_1414e77a0(local_48);
    }
    return;
}
