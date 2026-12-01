/* sub_1413b49d0 @ 0x1413b49d0
 * 227 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b49f9 sub_1413b5030
 *   0x1413b4a05 sub_1413b5030
 *   0x1413b4a36 sub_1413b5030
 *   0x1413b4a59 sub_1413b5030
 *   0x1413b4a7c sub_1413b5030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b49d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b49d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b49d0_1) == 16, "");

struct s_1413b49d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b49d0_0) == 42, "");

// 0x1413b49d0 sub_1413b49d0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1413b49d0(struct s_1413b49d0_0 *a1, struct s_1413b49d0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    uint32_t v3;

    a1->f0x29_8 = 0;
    v1 = sub_1413b5030(a1, 5);
    v2 = sub_1413b5030(a1, (uint32_t)v1);
    v3 = (uint32_t)1 << ((uint8_t)((uint32_t)v1 - 1) & 0x1f);
    if (((uint32_t)v2 & v3) != 0) {
        v2 = (uint32_t)v2 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
    }
    a2->f0x0_32 = v_sitof32x4((uint128_t)(uint32_t)v2);
    v4 = sub_1413b5030(a1, (uint32_t)v1);
    if (((uint32_t)v4 & v3) != 0) {
        v4 = (uint32_t)v4 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
    }
    a2->f0x8_32 = v_sitof32x4((uint128_t)(uint32_t)v4);
    v5 = sub_1413b5030(a1, (uint32_t)v1);
    if (((uint32_t)v5 & v3) != 0) {
        v5 = (uint32_t)v5 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
    }
    a2->f0x4_32 = v_sitof32x4((uint128_t)(uint32_t)v5);
    v6 = sub_1413b5030(a1, (uint32_t)v1);
    if (((uint32_t)v6 & v3) != 0) {
        v6 = (uint32_t)v6 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
    }
    a2->f0xc_32 = v_sitof32x4((uint128_t)(uint32_t)v6);
    return;
}
