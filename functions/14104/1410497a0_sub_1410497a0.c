/* sub_1410497a0 @ 0x1410497a0
 * 285 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410497c8 (indirect)
 *   0x1410497ea (indirect)
 *   0x1410497ef (indirect)
 *   0x141049801 (indirect)
 *   0x141049820 powf (import)
 *   0x141049832 sub_141027d90
 *   0x14104984b sub_14100e7e0
 *   0x14104987c sub_140fe2350
 *   0x14104989e sub_140ff6c60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_1410497a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffaf60_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410497a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1410497a0_32 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410497a0_0) == 33, "");

struct s_1410497a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[132];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[352];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[95];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[28];
    uint64_t f0x288_64; /* struct s_1410497a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410497a0_32) == 656, "");

struct s_1410497a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410497a0_33) == 16, "");

struct s_140fe2350_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff6c60_0; /* likely: accessed elsewhere (types.h) */

// 0x1410497a0 sub_1410497a0 (285 bytes)
// likely: that there is no result (heuristic)
void sub_1410497a0(struct s_1410497a0_0 *a1)
{
    uint128_t v1, v5, v6;
    struct s_1410497a0_32 *v2, *v4, *v7, *v12;
    void *v3;
    struct s_1410497a0_33 *v8;
    uint8_t v9;
    uint32_t v10, v11;

    if ((a1->f0x20_8 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = VCALL(a1, 16)(a1) /* likely */;
    }
    v2 = (struct s_1410497a0_32 *)a1->f0x18_64;
    v3 = (void *)v2->f0x18_64;
    if ((v2->f0x208_8 & 1) != 0) {
        VTCALL(v3, 14)((void *)v2 + 24) /* likely */;
        if ((v2->f0x208_8 & 0x10) != 0) {
            VCALL(&v2->f0x18_64, 15)((void *)v2 + 24) /* likely */;
        }
    } else {
        VTCALL(v3, 13)((void *)v2 + 24, 0) /* likely */;
    }
    v4 = (struct s_1410497a0_32 *)a1->f0x18_64;
    v5 = powf(2.0f, v4->f0xa4_f32 * -0.00083333335f) /* likely */;
    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) * as_f32((uint32_t)v1)), 0, 32);
    sub_141027d90(v4, v6);
    v7 = (struct s_1410497a0_32 *)a1->f0x18_64;
    v8 = (struct s_1410497a0_33 *)v7->f0x288_64;
    v9 = v8->f0xc_32;
    v10 = v8->f0x0_32;
    v11 = (uint32_t)sub_14100e7e0((void *)v7 + 24);
    sub_140fe2350(*(uint64_u *)&g_142517c18, *(uint32_u *)(a1->f0x18_64 + 616), v1, v6, v11, v10, (v9 & 0x7c) == 4);
    v12 = (struct s_1410497a0_32 *)a1->f0x18_64;
    if ((v12->f0x8_32 & 0x100000) != 0) {
        sub_140ff6c60(*(uint64_u *)&g_142517bf0, v12->f0x268_32, a1);
    }
    return;
}
