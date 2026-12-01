/* sub_1418acaa0 @ 0x1418acaa0
 * 312 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418acb0a sub_1418acbe0
 *   0x1418acb53 sub_1418ad0d0
 *   0x1418acb73 sub_1418ad0d0
 *   0x1418acbb4 sub_1418acbe0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418acaa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418acaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418acaa0_33 * */
    uint64_t f0x180_64; /* struct s_1418acaa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acaa0_1) == 392, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418acbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418acaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acaa0_32) == 205, "");

struct s_1418acaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[724];
    union { uint32_t f0x2d4_32; float f0x2d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acaa0_33) == 728, "");

// 0x1418acaa0 sub_1418acaa0 (312 bytes)
// likely: that there is no result (heuristic)
void sub_1418acaa0(struct s_1418acbe0_0 *a1, struct s_1418acaa0_1 *a2, struct s_1417bd820_0 *a3)
{
    uint64_t v1;
    float v2, v5, v9;
    uint128_t v3, v4, v6, v7, v8, v10;

    v1 = a2->f0x178_64 + 724;
    v2 = *(float_u *)v1;
    if ((*(uint8_t *)(a2->f0x180_64 + 204) & 1) == 0) {
        if (v2 >= 2.0f || v2 >= 1.0f) {
            v3 = 0x3f800000;
        } else {
            v3 = (uint128_t)as_u32(v2);
        }
        v4 = sub_1418ad0d0(a1, a2, a3, v3, 0);
        if (!(as_f32((uint32_t)v3) >= 1.0f) || f32_lessgreater(as_f32((uint32_t)v4), 3.4028235e38f)) {
            return;
        }
        v5 = *(float_u *)v1;
        if (!(v5 > 1.0f) || v5 >= 2.0f) {
            v6 = 0x3f800000;
        } else {
            v6 = (uint128_t)as_u32(v5 - 1.0f);
        }
        sub_1418acbe0(a1, a2, a3, v6, 1);
    } else {
        if (v2 >= 2.0f || v2 >= 1.0f) {
            v7 = 0x3f800000;
        } else {
            v7 = (uint128_t)as_u32(v2);
        }
        v8 = sub_1418acbe0(a1, a2, a3, v7, 0);
        if (!(as_f32((uint32_t)v7) >= 1.0f) || f32_lessgreater(as_f32((uint32_t)v8), 3.4028235e38f)) {
            return;
        }
        v9 = *(float_u *)v1;
        if (!(v9 > 1.0f) || v9 >= 2.0f) {
            v10 = 0x3f800000;
        } else {
            v10 = (uint128_t)as_u32(v9 - 1.0f);
        }
        sub_1418ad0d0(a1, a2, a3, v10, 1);
    }
    return;
}
