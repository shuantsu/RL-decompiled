/* sub_14045bd50 @ 0x14045bd50
 * 365 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045be16 sub_140574680
 *   0x14045be5c (indirect)
 *   0x14045be65 sub_140574680
 *   0x14045beac (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_14045bd50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045bd50_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bd50_0) == 12, "");

struct s_140574680_0; /* likely: accessed elsewhere (types.h) */

struct s_14045bd50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045bd50_2) == 24, "");

// 0x14045bd50 sub_14045bd50 (365 bytes)
// likely: that there is no result (heuristic)
void sub_14045bd50(struct s_14045bd50_0 *a1, struct s_140574680_0 *a2, struct s_14045bd50_2 *a3)
{
    float v1, v2, v3, v6, v7;
    int64_t v4, v8;
    uint32_t v5, v11, v15;
    uint64_t v9, v13;
    uint16_t v10, v14;
    void *v12, *v16;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    if (a1->f0x4_16 == 0 && a1->f0xa_16 == 0) {
        return;
    }
    v1 = a3->f0x10_f32;
    if (0.0f > v1) {
        v2 = 0.0f;
    } else {
        v2 = f32_min_x86(v1, 1.0f);
    }
    v3 = 1.0f / a3->f0x4_f32;
    v4 = *(uint32_u *)&g_142505fec;
    local_28 = a3->f0x0_32;
    v5 = a3->f0x8_32;
    local_24 = as_u32(v3);
    v6 = f32_min_x86(a3->f0xc_f32, 1.0f);
    local_20 = v5;
    v7 = f32_min_x86(a3->f0x14_f32, 1.0f);
    local_1c = as_u32(v2);
    local_18 = as_u32(v6);
    v8 = *(uint32_u *)&g_142505ff0;
    local_14 = as_u32(v7);
    local_10 = as_u32(1.0f / (float)v4);
    local_c = as_u32(1.0f / (float)v8);
    v9 = sub_140574680(a2);
    v10 = a1->f0x4_16;
    v11 = v10 > 15 ? 16 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 16)(v12, *(uint64_u *)v9, a1->f0x0_16, a1->f0x2_16, v11, &local_28, 0xffffffff) /* likely */;
    }
    v13 = sub_140574680(a2);
    v14 = a1->f0xa_16;
    v15 = v14 > 15 ? 16 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 16)(v16, *(uint64_u *)v13, a1->f0x6_16, a1->f0x8_16, v15, &local_18, 0xffffffff) /* likely */;
    }
    return;
}
