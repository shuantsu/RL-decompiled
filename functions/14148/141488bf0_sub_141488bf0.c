/* sub_141488bf0 @ 0x141488bf0
 * 157 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141488c1c sub_141488090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488bf0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141488bf0_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141488bf0_32 * */
    uint64_t f0x18_64; /* struct s_141488bf0_1 * */
    uint64_t f0x20_64; /* struct s_141488bf0_1 * */
    uint64_t f0x28_64; /* struct s_141488bf0_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141488090_1 * */
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488bf0_1) == 70, "");

struct s_141488bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141488bf0_1 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint64_t f0x90_64; /* struct s_141488bf0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488bf0_0) == 152, "");

struct s_141488090_1; /* likely: accessed elsewhere (types.h) */

struct s_141488bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488bf0_32) == 54, "");

// 0x141488bf0 sub_141488bf0 (157 bytes)
// likely: that there is no result (heuristic)
void sub_141488bf0(struct s_141488bf0_0 *a1, struct s_141488bf0_1 *a2, uint64_t a3)
{
    struct s_141488bf0_1 *v1, *v3;
    struct s_141488bf0_32 *v2;

    v1 = (struct s_141488bf0_1 *)sub_141488090(a1, a2->f0x38_64, (uint16_t)(a2->f0x42_16 + (uint32_t)a3), (uint16_t)(a2->f0x44_16 - (uint32_t)a3));
    v2 = (struct s_141488bf0_32 *)a2->f0x10_64;
    a2->f0x44_16 = a3;
    v2->f0x34_16 = a3;
    v1->f0x8_64 = a1->f0x50_64;
    v1->f0x0_64 = (uint64_t)a1 + 72;
    *(ptr_u *)a1->f0x50_64 = v1;
    a1->f0x50_64 = (uint64_t)v1;
    a1->f0x58_32 = a1->f0x58_32 + 1;
    v3 = (struct s_141488bf0_1 *)a2->f0x20_64;
    v1->f0x18_64 = (uint64_t)a2;
    v1->f0x20_64 = (uint64_t)v3;
    v3->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = (uint64_t)v1;
    v1->f0x30_64 = a1->f0x90_64;
    v1->f0x28_64 = (uint64_t)a1 + 96;
    *(ptr_u *)(a1->f0x90_64 + 40) = v1;
    a1->f0x90_64 = (uint64_t)v1;
    return;
}
