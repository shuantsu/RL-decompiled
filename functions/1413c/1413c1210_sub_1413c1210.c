/* sub_1413c1210 @ 0x1413c1210
 * 261 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c123b sub_1413b9a20
 *   0x1413c126b sub_1413bd760
 *   0x1413c1298 (indirect)
 *   0x1413c12aa (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c1210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141398b00_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1413c1210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c1210_32 * */
    uint8_t _pad_0x40[828];
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[24];
    uint64_t f0x398_64; /* struct s_1413c1210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1210_0) == 928, "");

struct s_1413c1210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1210_3) == 16, "");

struct s_1413c1210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1210_1) == 12, "");

struct s_1413c1210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c1210_33 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[272];
    uint64_t f0x130_64; /* struct s_1413c1210_33 * */
    uint64_t f0x138_64; /* struct s_1413c1210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1210_32) == 320, "");

struct s_1413c1210_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1413c1210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1210_33) == 32, "");

// 0x1413c1210 sub_1413c1210 (261 bytes)
// likely: the result (heuristic)
struct s_1413c1210_1 *sub_1413c1210(struct s_1413c1210_0 *a1, struct s_1413c1210_1 *a2, void *a3, struct s_1413c1210_3 *a4)
{
    struct s_1413c1210_32 *v1, *v2;
    uint64_t v3;
    struct s_1413c1210_33 *v4;
    void *v5, *v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413c1210_32 *)a1->f0x38_64;
    shadow_0 = *(uint32_u *)a3;
    sub_1413b9a20(v1, a2, &shadow_0);
    v2 = (struct s_1413c1210_32 *)a1->f0x38_64;
    v3 = v2->f0x18_64;
    if (v3 < 32) {
        v4 = (struct s_1413c1210_33 *)sub_1413bd760((void *)v2 + 16, 32);
    } else {
        v4 = (struct s_1413c1210_33 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v4 + 32;
        v2->f0x18_64 = v3 - 32;
    }
    if (v4 == NULL) {
        return a2;
    }
    v4->f0x0_64 = 0;
    v4->f0x8_64 = 0;
    v4->f0x18_64 = 0;
    v5 = (void *)a4->f0x0_64;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5, a4->f0x8_64) /* likely */;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6, v4->f0x8_64) /* likely */;
    }
    v4->f0x0_64 = a4->f0x0_64;
    v4->f0x8_64 = a4->f0x8_64;
    v4->f0x10_32 = a2->f0x8_32;
    if (a1->f0x398_64 == 0) {
        a1->f0x398_64 = (uint64_t)v4;
    }
    if (v2->f0x130_64 != 0) {
        *(ptr_u *)(v2->f0x138_64 + 24) = v4;
    } else {
        v2->f0x130_64 = (uint64_t)v4;
    }
    v2->f0x138_64 = (uint64_t)v4;
    a1->f0x37c_32 = a1->f0x37c_32 + 1;
    return a2;
}
