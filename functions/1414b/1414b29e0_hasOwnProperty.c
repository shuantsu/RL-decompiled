/* hasOwnProperty @ 0x1414b29e0
 * name: hasOwnProperty (registration table, likely)
 * registered (likely) as "hasOwnProperty" in the table at 0x142017420 (8 entries)
 * 174 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b2a3b sub_141533860
 *   0x1414b2a5a (indirect)
 *   0x1414b2a67 sub_1414e77a0
 *   0x1414b2a7e sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void hasOwnProperty(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b29e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b29e0_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b29e0_32 * */
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b29e0_0) == 64, "");

struct s_1414b29e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b29e0_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b29e0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b29e0_33) == 9, "");

struct s_1414b29e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b29e0_34) == 28, "");

// 0x1414b29e0 hasOwnProperty (174 bytes)
// likely: that there is no result (heuristic)
void hasOwnProperty(struct s_1414b29e0_0 *a1)
{
    struct s_1414b29e0_32 *v1;
    uint32_t v2, v8;
    struct s_141533860_0 *v3;
    void *v4;
    uint64_t v5;
    struct s_1414b29e0_33 *v6;
    struct s_1414b29e0_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414b29e0_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v3, &shadow_0, v1, 0xffffffff, 0);
    v4 = (void *)a1->f0x10_64;
    v5 = VCALL(v4, 9)(v4, a1->f0x30_64 + 232, &shadow_0, 0) /* likely */;
    v6 = (struct s_1414b29e0_33 *)a1->f0x8_64;
    sub_1414e77a0(v6);
    v6->f0x0_8 = 2;
    v6->f0x8_8 = v5;
    v7 = (struct s_1414b29e0_34 *)shadow_0;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
