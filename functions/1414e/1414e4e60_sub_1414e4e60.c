/* sub_1414e4e60 @ 0x1414e4e60
 * 183 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e4edb sub_141513a60
 *   0x1414e4ef0 (indirect)
 *   0x1414e4f00 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414e4e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e4e60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_1) == 20, "");

struct s_1414e4e60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e4e60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_0) == 240, "");

struct s_1414e4e60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e4e60_33 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_32) == 96, "");

struct s_1414e4e60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_33) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414e4e60_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4e60_16) == 112, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e4e60 sub_1414e4e60 (183 bytes)
// likely: the result (heuristic)
struct s_1414e4e60_16 *sub_1414e4e60(struct s_1414e4e60_0 *a1, struct s_1414e4e60_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_1414e4e60_32 *v3;
    struct s_1414e4e60_16 *v4;
    struct s_14135f700_0 *v6;

    v1 = a2->f0x10_32;
    if (v1 == 0) {
        v2 = 632;
    } else if (v1 == 1) {
        v2 = 616;
    } else if (v1 == 2) {
        v2 = 624;
    } else if (v1 == 3) {
        v2 = 640;
    } else {
        if (v1 != 8) {
            return NULL;
        }
        v2 = 648;
    }
    v3 = (struct s_1414e4e60_32 *)a1->f0xe8_64;
    v4 = (struct s_1414e4e60_16 *)sub_141513a60(a1, v3->f0x58_64, v2 + *(uint64_u *)(v3->f0x28_64 + 24), 0, 0xffffffff) /* likely */;
    if (v4 != NULL) {
        v5 = VCALL(a2, 1)(a2, 0) /* likely */;
        v6 = (struct s_14135f700_0 *)v4->f0x68_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        v4->f0x68_64 = v5;
    }
    return v4;
}
