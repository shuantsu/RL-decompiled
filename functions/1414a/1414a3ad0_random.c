/* random @ 0x1414a3ad0
 * name: random (registration table, likely)
 * registered (likely) as "random" in the table at 0x142017580 (18 entries)
 * 92 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a3af1 sub_1414fccf0
 *   0x1414a3b14 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void random(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a3ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a3ad0_35 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a3ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3ad0_0) == 56, "");

struct s_1414a3ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414a3ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3ad0_32) == 232, "");

struct s_1414a3ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a3ad0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3ad0_33) == 40, "");

struct s_1414a3ad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414fccf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3ad0_34) == 24, "");

struct s_1414fccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a3ad0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    union { uint64_t f0x8_64; double f0x8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3ad0_35) == 16, "");

// 0x1414a3ad0 random (92 bytes)
// likely: that there is no result (heuristic)
void random(struct s_1414a3ad0_0 *a1)
{
    uint64_t v1;
    struct s_1414a3ad0_35 *v2;

    v1 = sub_1414fccf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16));
    v2 = (struct s_1414a3ad0_35 *)a1->f0x8_64;
    if (v2->f0x0_8 >= 5) {
        sub_1414e77a0(v2);
    }
    v2->f0x8_f64 = (double)(int64_t)(uint64_t)(uint32_t)v1 / 4294967295.0;
    v2->f0x0_8 = 3;
    return;
}
