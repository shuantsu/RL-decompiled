/* getAscii @ 0x1414a1270
 * name: getAscii (registration table, likely)
 * registered (likely) as "getAscii" in the table at 0x142016f30 (8 entries)
 * 176 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a12d5 sub_141533e10
 *   0x1414a130a sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getAscii(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a1270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a1270_34 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a1270_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1270_0) == 64, "");

struct s_1414a1270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414a1270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1270_32) == 240, "");

struct s_1414a1270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1270_33) == 105, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a1270_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a1270_34) == 12, "");

// 0x1414a1270 getAscii (176 bytes)
// likely: that there is no result (heuristic)
void getAscii(struct s_1414a1270_0 *a1)
{
    struct s_1414a1270_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v4;
    struct s_141533e10_0 *v5;
    struct s_1414a1270_34 *v6;
    uint8_t v8;

    v1 = (struct s_1414a1270_32 *)a1->f0x30_64;
    v2 = a1->f0x10_64;
    if (*(uint8_t *)(v1->f0xe8_64 + 104) != 1 || (int32_t)a1->f0x38_32 < 1) {
        v3 = 0;
    } else {
        v4 = a1->f0x3c_32;
        if (v4 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141533e10_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        v3 = (uint32_t)sub_141533e10(v5, v1);
    }
    v6 = (struct s_1414a1270_34 *)a1->f0x8_64;
    v7 = (uint64_t)v3 * 12;
    v8 = *(uint8_t *)((v2 == 0 ? v7 : v2 - 32 + v7) + 124);
    if (v6->f0x0_8 >= 5) {
        sub_1414e77a0(v6);
    }
    v6->f0x8_32 = v8;
    v6->f0x0_8 = 4;
    return;
}
