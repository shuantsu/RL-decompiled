/* floor @ 0x1414a2e30
 * name: floor (registration table, likely); C name floor_2
 * registered (likely) as "floor" in the table at 0x142017580 (18 entries)
 * 127 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a2e7e sub_141532de0
 *   0x1414a2e83 floor (import)
 *   0x1414a2e97 sub_1414e77a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void floor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a2e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a2e30_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a2e30_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2e30_0) == 64, "");

struct s_1414a2e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2e30_32) == 52, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a2e30_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a2e30_33) == 16, "");

// 0x1414a2e30 floor_2 (127 bytes)
// likely: that there is no result (heuristic)
void floor_2(struct s_1414a2e30_0 *a1)
{
    struct s_1414a2e30_32 *v1;
    uint32_t v2;
    struct s_141532de0_0 *v3;
    uint128_t v4;
    struct s_1414a2e30_33 *v5;

    v1 = (struct s_1414a2e30_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141532de0_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141532de0(v3, v1);
    v4 = floor() /* likely */;
    v5 = (struct s_1414a2e30_33 *)a1->f0x8_64;
    if (v5->f0x0_8 >= 5) {
        sub_1414e77a0(v5);
    }
    v5->f0x8_64 = v4;
    v5->f0x0_8 = 3;
    return;
}
