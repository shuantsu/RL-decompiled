/* sub_140f44bd0 @ 0x140f44bd0
 * 160 bytes, 17 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44be0 sub_140f526d0
 *   0x140f44bea sub_1403378d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f44bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f44bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f44bd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_1) == 16, "");

struct s_140f44bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f44bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_0) == 16, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f44bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f44bd0_35 * */
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_32) == 106, "");

struct s_140f44bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f44bd0_34 * */
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_33) == 106, "");

struct s_140f44bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_34) == 168, "");

struct s_140f44bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44bd0_35) == 168, "");

// 0x140f44bd0 sub_140f44bd0 (160 bytes)
// likely: the result (heuristic)
int32_t sub_140f44bd0(struct s_140f44bd0_0 *a1, struct s_140f44bd0_1 *a2)
{
    struct s_140f44bd0_32 *v1;
    struct s_140f44bd0_33 *v2;
    uint8_t v3, v4;
    uint32_t v5, v8, v11, v12;
    struct s_140f44bd0_34 *v6;
    bool v7, v10;
    struct s_140f44bd0_35 *v9;

    sub_1403378d0(sub_140f526d0(), 0);
    v1 = (struct s_140f44bd0_32 *)a1->f0x8_64;
    v2 = (struct s_140f44bd0_33 *)a2->f0x8_64;
    v3 = v1->f0x69_8;
    v4 = v2->f0x69_8;
    v5 = v4 - (uint32_t)v3;
    if (v4 != v3) {
        return v5;
    }
    v6 = (struct s_140f44bd0_34 *)v2->f0x60_64;
    v7 = v6 == NULL;
    if (v7) {
        v8 = v5;
    } else {
        v8 = v6->f0xa4_32;
    }
    v9 = (struct s_140f44bd0_35 *)v1->f0x60_64;
    v10 = v9 == NULL;
    if (v10) {
        v11 = v5;
    } else {
        v11 = v9->f0xa4_32;
    }
    if (v11 != v8) {
        return v11 - v8;
    }
    if (v7) {
        v12 = v5;
    } else {
        v12 = v6->f0xa0_32;
    }
    if (!v10) {
        v5 = v9->f0xa0_32;
    }
    if (v5 != v12) {
        v5 = v5 - v12;
    } else {
        v5 = a2->f0x4_32 - a1->f0x4_32;
    }
    return v5;
}
