/* sub_1415da790 @ 0x1415da790
 * 145 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415da7b7 sub_1413c5580
 *   0x1415da806 sub_141543270
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415da790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415da790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da790_1) == 16, "");

struct s_1415da790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415da790_32 * */
    uint64_t f0x8_64; /* struct s_1415da790_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da790_0) == 16, "");

struct s_1415da790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da790_32) == 28, "");

struct s_1415da790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da790_33) == 36, "");

struct s_1415da790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415da790_34) == 36, "");

// 0x1415da790 sub_1415da790 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1415da790(struct s_1415da790_0 *a1, struct s_1415da790_1 *a2)
{
    struct s_1415da790_32 *v1, *v2;
    uint32_t v3, v7;
    void *v4;
    struct s_1415da790_33 *v5;
    struct s_1415da790_34 *v6;

    v1 = *(ptr_u *)a2->f0x0_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415da790_32 *)a1->f0x0_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x0_64 = (uint64_t)v1;
    v4 = (void *)a2->f0x8_64;
    if ((void *)v4 == &a1->f0x8_64) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
    }
    v6 = (struct s_1415da790_34 *)a1->f0x8_64;
    if (v6 == NULL) {
        a1->f0x8_64 = *(uint64_u *)v4;
        return;
    }
    if (((uint8_t)(uint64_t)v6 & 1) == 0) {
        v7 = v6->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v6->f0x20_32 = v7 - 1;
            sub_141543270(v6);
        }
    } else {
        a1->f0x8_64 = (uint64_t)v6 - 1;
    }
    a1->f0x8_64 = *(uint64_u *)v4;
    return;
}
