/* sub_1414fcb40 @ 0x1414fcb40
 * 223 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fcb59 sub_1414e77a0
 *   0x1414fcbbe sub_141533e10
 *   0x1414fcbcc sub_141388500
 *   0x1414fcbe6 sub_1413caf30
 *   0x1414fcbfc sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414fcb40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fcb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414fcb40_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcb40_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_0) == 64, "");

struct s_1414fcb40_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_32) == 16, "");

struct s_1414fcb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414fcb40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_33) == 232, "");

struct s_1414fcb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414fcb40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_34) == 40, "");

struct s_1414fcb40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_35) == 24, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fcb40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fcb40_36) == 120, "");

// 0x1414fcb40 sub_1414fcb40 (223 bytes)
// likely: that there is no result (heuristic)
void sub_1414fcb40(struct s_1414fcb40_0 *a1)
{
    struct s_1414fcb40_32 *v1, *v8;
    struct s_1414fcb40_33 *v2;
    struct s_1413cda30_1 *v3;
    uint64_t v4, v9;
    uint32_t v5;
    struct s_141533e10_0 *v6;
    struct s_1414fcb40_36 *v7;

    v1 = (struct s_1414fcb40_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    v2 = (struct s_1414fcb40_33 *)a1->f0x30_64;
    v3 = *(ptr_u *)(*(uint64_u *)(v2->f0xe0_64 + 32) + 16);
    if ((int32_t)a1->f0x38_32 < 1) {
        v4 = 0;
    } else {
        v5 = a1->f0x3c_32;
        if (v5 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v4 = sub_141533e10(v6, v2);
    }
    v7 = (struct s_1414fcb40_36 *)sub_141388500(v3, (uint32_t)v4);
    v8 = (struct s_1414fcb40_32 *)a1->f0x8_64;
    if (v7 == NULL) {
        v9 = 0;
    } else {
        v9 = v7->f0x70_64;
        if (v9 == 0) {
            v9 = sub_1413caf30(v7);
        }
    }
    if (v8->f0x0_8 != 7 || v8->f0x8_64 != v9) {
        sub_1414e77a0(v8);
        v8->f0x0_8 = 7;
        v8->f0x8_64 = v9;
        if (v9 != 0) {
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        }
    }
    return;
}
