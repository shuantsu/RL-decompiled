/* sub_1413936d0 @ 0x1413936d0
 * 139 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139370b sub_1413bf670
 *   0x14139372a sub_141392620
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413936d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413936d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413936d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413936d0_0) == 32, "");

struct s_1413936d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413936d0_32) == 16, "");

struct s_1413936d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413936d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413936d0_33) == 72, "");

struct s_1413936d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413936d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413936d0_34) == 296, "");

struct s_1413936d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413936d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413936d0_35) == 32, "");

// 0x1413936d0 sub_1413936d0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_1413936d0(struct s_1413936d0_0 *a1, void *a2)
{
    struct s_1413936d0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    struct s_1413936d0_35 *v5;

    v1 = (struct s_1413936d0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_64 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v1->f0x0_64 + (v2 << 3)) + 64;
        sub_1413bf670(*(uint64_u *)v4);
        v5 = *(ptr_u *)(*(uint64_u *)v4 + 288);
        while (v5 != NULL) {
            sub_141392620(a2, a2, (void *)v5 + 8);
            v5 = (struct s_1413936d0_35 *)v5->f0x18_64;
        }
        v1 = (struct s_1413936d0_32 *)a1->f0x18_64;
        v2 = v3 + 1;
        v3 = v2;
    } while (v2 < v1->f0x8_64);
    return;
}
