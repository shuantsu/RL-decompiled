/* sub_14191ffc0 @ 0x14191ffc0
 * 279 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419200a8 sub_14180a860
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423ad330 g_1423ad330 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14191ffc0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14191ffc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14180a490_0 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191ffc0_0) == 32, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

// 0x14191ffc0 sub_14191ffc0 (279 bytes)
// likely: the result (heuristic)
uint64_t sub_14191ffc0(struct s_14191ffc0_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v4, v13, v15;
    int64_t v5;
    float v6, v10, v11, v12;
    uint64_t v7, v8, v9;
    struct s_14180a490_0 *v14;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (uint32_t)a2 >> 1;
    v2 = 0;
    v3 = v1;
    while (v3 != 0) {
        v2 = v2 + 1;
        v4 = v3 >> 1;
        v3 = v4;
    }
    v5 = v2;
    v6 = ((float)v5 * 0.2f + 1.0f) * a1->f0x1c_f32;
    if (a1->f0x18_32 == 0) {
        return v5;
    }
    v7 = 0;
    do {
        v8 = a1->f0x10_64;
        if ((*(uint16_u *)(v8 + (v7 << 1)) & a2) != 0) {
            v9 = ((uint64_t)(uint32_t)v7 << 4) + a1->f0x8_64;
            v10 = *(float_u *)v9;
            v11 = *(float_u *)(v9 + 4);
            v12 = *(float_u *)(v9 + 8);
            v13 = *(uint32_u *)(g_1423ad330 + (v5 << 2));
            v14 = (struct s_14180a490_0 *)a1->f0x0_64;
            local_2c = as_u32(v10 + v6);
            local_38 = as_u32(v10 - v6);
            local_28 = as_u32(v11 + v6);
            local_24 = as_u32(v12 + v6);
            local_34 = as_u32(v11 - v6);
            local_30 = as_u32(v12 - v6);
            v8 = sub_14180a860(v14, &local_38, v13, 0);
        }
        v15 = (uint32_t)v7 + 1;
        v7 = v15;
    } while (v15 < a1->f0x18_32);
    return v8;
}
