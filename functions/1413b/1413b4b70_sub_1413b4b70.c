/* sub_1413b4b70 @ 0x1413b4b70
 * 80 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4b80 sub_1413b4ac0
 *   0x1413b4b9c sub_1413b3f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b4b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4b70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4b70_1) == 4, "");

struct s_1413b4b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4b70_0) == 104, "");

// 0x1413b4b70 sub_1413b4b70 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1413b4b70(struct s_1413b4b70_0 *a1, struct s_1413b4b70_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3;

    sub_1413b4ac0(a1, a2);
    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v2 = a1->f0x4c_32;
    v3 = *(uint8_t *)(v2 + a1->f0x60_64);
    a1->f0x4c_32 = v2 + 1;
    a2->f0x3_8 = v3;
    return;
}
