/* sub_14161a8b0 @ 0x14161a8b0
 * 127 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a919 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14161a8b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161a8b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a8b0_1) == 16, "");

struct s_14161a8b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14161a8b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a8b0_0) == 16, "");

struct s_14161a8b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a8b0_32) == 36, "");

struct s_14161a8b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a8b0_33) == 36, "");

// 0x14161a8b0 sub_14161a8b0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14161a8b0(struct s_14161a8b0_0 *a1, struct s_14161a8b0_1 *a2)
{
    void *v1;
    struct s_14161a8b0_32 *v2;
    struct s_14161a8b0_33 *v3;
    uint32_t v4;

    a1->f0x0_32 = *(uint32_u *)a2->f0x0_64;
    v1 = (void *)a2->f0x8_64;
    if ((void *)v1 == &a1->f0x8_64) {
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = (struct s_14161a8b0_33 *)a1->f0x8_64;
    if (v3 == NULL) {
        a1->f0x8_64 = *(uint64_u *)v1;
        return;
    }
    if (((uint8_t)(uint64_t)v3 & 1) != 0) {
        a1->f0x8_64 = (uint64_t)v3 - 1;
        a1->f0x8_64 = *(uint64_u *)v1;
        return;
    }
    v4 = v3->f0x20_32;
    if ((v4 & 0x3fffff) != 0) {
        v3->f0x20_32 = v4 - 1;
        sub_141543270(v3);
    }
    a1->f0x8_64 = *(uint64_u *)v1;
    return;
}
