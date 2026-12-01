/* sub_1413b4e50 @ 0x1413b4e50
 * 131 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4e74 sub_1413b3f00
 *   0x1413b4e93 sub_141375160
 *   0x1413b4ec1 sub_141374f00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fb18 g_14200fb18 stored
 * interface:
 *   signature: i8@rax sub_1413b4e50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4e50_0) == 104, "");

struct s_141374f00_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b4e50 sub_1413b4e50 (131 bytes)
// likely: the result (heuristic)
int8_t sub_1413b4e50(struct s_1413b4e50_0 *a1, struct s_141374f00_0 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v1 <= 0) {
        sub_1413b3f00(a1, 1);
    }
    v2 = a1->f0x4c_32;
    v3 = *(uint8_t *)(v2 + a1->f0x60_64);
    a1->f0x4c_32 = v2 + 1;
    if (v3 != 0) {
        local_10 = (uint64_t)a1;
        local_18 = (uint64_t)&g_14200fb18;
        sub_141374f00(a2, &local_18, v3);
        return 1;
    }
    sub_141375160(a2);
    return 0;
}
