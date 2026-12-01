/* sub_140eeb800 @ 0x140eeb800
 * 125 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb858 sub_140f0a0f0
 * tail calls:
 *   sub_140eeb880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140eeb800(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebe120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140eeb800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f0a0f0_0 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb800_0) == 108, "");

struct s_140eeb880_2; /* likely: accessed elsewhere (types.h) */

struct s_140eeb800_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb800_2) == 12, "");

struct s_140f0a0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eeb800 sub_140eeb800 (125 bytes)
// likely: that there is no result (heuristic)
void sub_140eeb800(struct s_140eeb800_0 *a1, uint128_t a2, struct s_140eeb800_2 *a3, struct s_140eeb880_2 *a4)
{
    float v1, v2;
    uint128_t v3, v4;

    v1 = a1->f0x68_f32;
    v2 = a3->f0x4_f32;
    if (!(v1 > 0.0f)) {
        if (!(v2 > 0.0f)) {
            v3 = 0x42c80000;
        } else {
            v3 = (uint128_t)as_u32(v2);
        }
    } else if (!(v2 > 0.0f)) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v3 = (uint128_t)as_u32(f32_min_x86(v1, v2));
    }
    sub_140f0a0f0(a1->f0x60_64, a3->f0x0_8, v3, a3->f0x8_32 & 1, /*out xmm0*/ &v4);
    sub_140eeb880(a1, a2, a4, v4); return;
}
