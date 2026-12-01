/* sub_141488b00 @ 0x141488b00
 * 229 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141488b3f sub_141488090
 *   0x141488b6c sub_141488090
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488b00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488b00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141488b00_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141488b00_32 * */
    uint64_t f0x18_64; /* struct s_141488b00_1 * */
    uint64_t f0x20_64; /* struct s_141488b00_1 * */
    uint64_t f0x28_64; /* struct s_141488b00_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141488090_1 * */
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488b00_1) == 70, "");

struct s_141488b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141488b00_1 * */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[52];
    uint64_t f0x90_64; /* struct s_141488b00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488b00_0) == 152, "");

struct s_141488b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488b00_32) == 54, "");

struct s_141488090_1; /* likely: accessed elsewhere (types.h) */

// 0x141488b00 sub_141488b00 (229 bytes)
// likely: that there is no result (heuristic)
void sub_141488b00(struct s_141488b00_0 *a1, struct s_141488b00_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_141488b00_32 *v1;
    struct s_141488090_1 *v2;
    uint16_t v3, v4, v8;
    struct s_141488b00_1 *v5, *v6, *v7;
    uint64_t v9;

    v1 = (struct s_141488b00_32 *)a2->f0x10_64;
    v2 = (struct s_141488090_1 *)a2->f0x38_64;
    v3 = v1->f0x34_16 - (uint32_t)a4;
    v4 = v1->f0x30_16;
    if (a3 == 0) {
        v5 = (struct s_141488b00_1 *)sub_141488090(a1, v2, (uint16_t)(v4 + (uint32_t)a4), v3);
        v6 = (struct s_141488b00_1 *)a2->f0x20_64;
        v5->f0x18_64 = (uint64_t)a2;
        v5->f0x20_64 = (uint64_t)v6;
        v6->f0x18_64 = (uint64_t)v5;
        a2->f0x20_64 = (uint64_t)v5;
    } else {
        v5 = (struct s_141488b00_1 *)sub_141488090(a1, v2, v4, v3);
        v7 = (struct s_141488b00_1 *)a2->f0x18_64;
        v5->f0x20_64 = (uint64_t)a2;
        v5->f0x18_64 = (uint64_t)v7;
        v7->f0x20_64 = (uint64_t)v5;
        a2->f0x42_16 = a2->f0x42_16 + v3;
        v8 = a2->f0x42_16;
        a2->f0x18_64 = (uint64_t)v5;
        v1->f0x30_16 = v8;
    }
    v1->f0x34_16 = a4;
    a2->f0x44_16 = a2->f0x44_16 - v3;
    v9 = a1->f0x50_64;
    v5->f0x0_64 = (uint64_t)a1 + 72;
    v5->f0x8_64 = v9;
    *(ptr_u *)a1->f0x50_64 = v5;
    a1->f0x50_64 = (uint64_t)v5;
    a1->f0x58_32 = a1->f0x58_32 + 1;
    v5->f0x30_64 = a1->f0x90_64;
    v5->f0x28_64 = (uint64_t)a1 + 96;
    *(ptr_u *)(a1->f0x90_64 + 40) = v5;
    a1->f0x90_64 = (uint64_t)v5;
    return;
}
