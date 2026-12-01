/* sub_1413b4ac0 @ 0x1413b4ac0
 * 174 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4ae4 sub_1413b3f00
 *   0x1413b4b14 sub_1413b3f00
 *   0x1413b4b47 sub_1413b3f00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b4ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4ac0_0) == 104, "");

// 0x1413b4ac0 sub_1413b4ac0 (174 bytes)
// likely: that there is no result (heuristic)
void sub_1413b4ac0(struct s_1413b4ac0_0 *a1, void *a2)
{
    int32_t v1, v4, v7;
    uint32_t v2, v5, v8;
    uint8_t v3, v6, v9;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v2 = a1->f0x4c_32;
    v3 = *(uint8_t *)(v2 + a1->f0x60_64);
    a1->f0x4c_32 = v2 + 1;
    *(uint8_t *)(a2 + 2) = v3;
    v4 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v4 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v5 = a1->f0x4c_32;
    v6 = *(uint8_t *)(v5 + a1->f0x60_64);
    a1->f0x4c_32 = v5 + 1;
    *(uint8_t *)(a2 + 1) = v6;
    v7 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v7 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v8 = a1->f0x4c_32;
    v9 = *(uint8_t *)(v8 + a1->f0x60_64);
    a1->f0x4c_32 = v8 + 1;
    *(uint8_t *)a2 = v9;
    *(uint8_t *)(a2 + 3) = 255;
    return;
}
