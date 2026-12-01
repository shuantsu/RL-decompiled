/* sub_14100f460 @ 0x14100f460
 * 382 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f483 sub_14100dd90
 *   0x14100f48f sub_140fabf00
 *   0x14100f49f sub_14100ff10
 *   0x14100f4c2 sub_14100fa80
 *   0x14100f4dd (indirect)
 *   0x14100f4e2 (indirect)
 *   0x14100f4f4 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x14238fe88 g_14238fe88 read 4
 * interface:
 *   signature: i32@rax sub_14100f460(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[116];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[172];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[32];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f460_0) == 497, "");

struct s_14100fa80_1; /* likely: accessed elsewhere (types.h) */

struct s_14100ff10_1; /* likely: accessed elsewhere (types.h) */

// 0x14100f460 sub_14100f460 (382 bytes)
// likely: the result (heuristic)
int32_t sub_14100f460(struct s_14100f460_0 *a1, float a2, struct s_14100fa80_1 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v7;
    uint64_t v3, v6;
    struct s_14100ff10_1 *v4;
    uint32_t v5, v10;
    float v8, v9, v11, v12, v13;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = a6;
    a1->f0x1d8_32 = as_u32(a2);
    sub_14100dd90(a1);
    v4 = (struct s_14100ff10_1 *)sub_140fabf00((void *)a1 + 360);
    if (v4 == NULL) {
        v5 = 1;
    } else {
        v6 = sub_14100ff10(a1, v4);
        if ((uint32_t)v6 != 1) {
            return v6;
        }
        v5 = v6;
    }
    if (a1->f0x1b0_64 != 0) {
        v5 = (uint32_t)sub_14100fa80(a1, a3, 0);
    }
    v7 = (void *)a1->f0x0_64;
    if ((a1->f0x1f0_8 & 1) != 0) {
        VTCALL(v7, 14)(a1) /* likely */;
        if ((a1->f0x1f0_8 & 0x10) != 0) {
            VCALL(a1, 15)(a1) /* likely */;
        }
    } else {
        VTCALL(v7, 13)(a1, v3) /* likely */;
    }
    v8 = a1->f0x88_f32 * 0.05f;
    if (!(v8 >= -37.0f) || v8 > 37.0f) {
        v9 = 0.0f;
    } else if (f32_lessgreater(v8, 0.0f)) {
        v10 = f32_to_i64_trunc(v8 * 27866352.0f + 1065353200.0f);
        v11 = as_f32((v10 & 0x7fffff) + 0x3f800000);
        v9 = ((v11 * 0.32518977f + 0.020805772f) * v11 + 0.65304345f) * as_f32(v10 & 0xff800000);
    } else {
        v9 = 1.0f;
    }
    v12 = v9 * a1->f0x100_f32;
    v13 = *(float_u *)&g_14238fe88;
    *(uint8_t *)v2 = v13 >= v12;
    if (v5 == 1 && a4 == 0 && v13 >= v12 && (a1->f0x1f0_8 & 0x40) == 0) {
        *(uint32_u *)v1 = 41;
        v5 = 3;
    }
    return (uint64_t)v5;
}
