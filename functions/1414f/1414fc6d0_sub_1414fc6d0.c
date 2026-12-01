/* sub_1414fc6d0 @ 0x1414fc6d0
 * 204 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fc71d sub_1413c5610
 *   0x1414fc747 sub_1414fc050
 *   0x1414fc759 sub_1413c5280
 *   0x1414fc768 sub_1414e77a0
 *   0x1414fc777 sub_1414fc050
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414fc6d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fc6d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fc6d0_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_1) == 9, "");

struct s_1414fc6d0_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_3) == 12, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fc6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fc6d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_32) == 48, "");

struct s_1414fc6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fc6d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_33) == 32, "");

struct s_1414fc6d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64; /* struct s_1414fc6d0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_34) == 1560, "");

struct s_1414fc6d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_35) == 24, "");

struct s_1414fc6d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc6d0_36) == 24, "");

// 0x1414fc6d0 sub_1414fc6d0 (204 bytes)
// likely: the result (heuristic)
int8_t sub_1414fc6d0(struct class_14201a6b0 *a1, struct s_1414fc6d0_1 *a2, void *a3, struct s_1414fc6d0_3 *a4)
{
    struct s_1414fc6d0_34 *v1;
    struct s_1414fc6d0_35 *v2;
    bool v3;
    uint64_t v4, v5, v7;
    uint8_t v6;

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
    if (a2->f0x8_8 < 7) {
        v2 = *(ptr_u *)a3;
        if (v2->f0x10_64 == 0) {
            sub_1413c5610(v2);
        }
        v3 = *(uint64_u *)(v1->f0x610_64 + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v3 = v1->f0x610_64 == *(uint64_u *)a3;
    }
    if (v3) {
        v4 = sub_1414fc050(a1, a2, a3, a4);
        if ((uint8_t)v4 == 0 || a4->f0x0_8 == 10) {
            v5 = sub_1413c5280((void *)a1 + 72);
            if (a4->f0x0_8 < 5) {
                v4 = v5;
            } else {
                sub_1414e77a0(a4, /*out rax*/ &v4);
            }
            a4->f0x0_8 = 4;
            a4->f0x8_32 = v5;
        }
        v6 = 1;
    } else {
        v7 = sub_1414fc050(a1, a2, a3, a4);
        v6 = (uint8_t)v7 != 0;
    }
    return v6;
}
