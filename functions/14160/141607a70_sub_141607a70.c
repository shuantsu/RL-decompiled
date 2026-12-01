/* sub_141607a70 @ 0x141607a70
 * 183 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607a9f sub_141388500
 *   0x141607b15 sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607a70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607a70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_0) == 48, "");

struct s_141607a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607a70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_32) == 136, "");

struct s_141607a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141607a70_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_33) == 937, "");

struct s_141607a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_34) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141607a70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_35) == 110, "");

struct s_141607a70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607a70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_36) == 48, "");

struct s_141607a70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_37) == 124, "");

struct s_141607a70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607a70_38) == 36, "");

// 0x141607a70 sub_141607a70 (183 bytes)
// likely: that there is no result (heuristic)
void sub_141607a70(struct s_141607a70_0 *a1, void *a2, uint32_t a3)
{
    struct s_141607a70_33 *v1;
    struct s_141607a70_35 *v2;
    void *v3;
    struct s_141607a70_36 *v4;
    struct s_141607a70_38 *v5;
    uint32_t v6;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 == 0) {
        return;
    }
    v2 = (struct s_141607a70_35 *)sub_141388500(*(uint64_u *)(v1->f0x2d8_64 + 16), a3);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
    v4 = *(ptr_u *)(v3 + 16);
    if (v4 == NULL) {
        v4 = *(ptr_u *)(v3 + 8);
    }
    if (((uint8_t)(uint64_t)v4 & 1) != 0) {
        v4 = (void *)v4 - 1;
    }
    if (v4 != NULL) {
        if (*(uint32_u *)(v4->f0x28_64 + 120) - 25 <= 1) {
            sub_14157ac90(a2, v4); return;
        }
    }
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v5 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5);
    }
    *(uint64_u *)a2 = 0;
    return;
}
