/* sub_140eeb330 @ 0x140eeb330
 * 348 bytes, 3 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb3fc sub_1406e4020
 *   0x140eeb44b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140eeb330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeb330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb330_1) == 152, "");

struct s_140eeb330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb330_0) == 180, "");

struct s_140eeb330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1406e4020_0 * */
    uint8_t _pad_0xe0[1680];
    uint64_t f0x770_64; /* struct s_140eeb330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb330_32) == 1912, "");

struct s_140eeb330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[596];
    union { uint32_t f0x368_32; float f0x368_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb330_33) == 876, "");

struct s_1406e4020_0; /* likely: accessed elsewhere (types.h) */

// 0x140eeb330 sub_140eeb330 (348 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140eeb330(struct s_140eeb330_0 *a1, struct s_140eeb330_1 *a2, uint32_t a3)
{
    struct s_140eeb330_32 *v1;
    struct s_140eeb330_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9;
    uint128_t v10, v13;
    void *v11, *v12, *v14;

    v1 = *(ptr_u *)&g_1424fb810;
    v2 = (struct s_140eeb330_33 *)v1->f0x770_64;
    v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x94_32));
    v4 = v3 * 1.7777778f;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x90_32));
    v6 = v5 / v4;
    v7 = f32_min_x86(v4 / 1600.0f * v2->f0x368_f32, 1.8f);
    v8 = f32_max_x86(v7, 1.0f);
    v9 = (1.0f - v2->f0x110_f32) * v3 * 0.5f;
    sub_1406e4020(v1->f0xd8_64, /*out xmm0*/ &v10);
    v11 = (void *)a1->f0xa8_64;
    v12 = v11 + ((int64_t)(int32_t)a1->f0xb0_32 << 3);
    v13 = insert128(v10, as_u32(as_f32((uint32_t)v10) * v8 + v9), 0, 32);
    while (v11 != v12) {
        v14 = *(ptr_u *)v11;
        v13 = VCALL(v14, 80)(v14, a3, a2, a1->f0x70_32, v5 - v9 * v6, (uint32_t)v13, f32_max_x86(v6 * v7, 1.0f), v8) /* likely */;
        v11 = v11 + 8;
    }
    return;
}
