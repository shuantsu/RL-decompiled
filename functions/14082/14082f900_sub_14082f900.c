/* sub_14082f900 @ 0x14082f900
 * 286 bytes, 3 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082f91d sub_1405b0210
 *   0x14082f99c sub_14073d160
 *   0x14082f9ee (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14082f900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14082f900_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f900_1) == 12, "");

struct s_14082f900_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f900_2) == 44, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x280_32 */

struct s_1405b0210_1; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14082f900 sub_14082f900 (286 bytes)
// likely: the result (heuristic)
int32_t sub_14082f900(struct class_141c20438 *a1, struct s_14082f900_1 *a2, struct s_14082f900_2 *a3)
{
    struct s_1405b0210_1 *v1;
    float v2, v4, v5;
    struct s_140737860_0 *v3;
    uint64_t v6, v7;
    void *v8;
    uint8_t local_28[8];
    uint32_t local_20;
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1405b0210_1 *)sub_1405b0210(a1, local_18);
    v2 = a1->f0x280_f32;
    v3 = *(ptr_u *)&g_1424ffc98;
    v4 = v2 * a2->f0x4_f32;
    v5 = v2 * a2->f0x8_f32;
    *(float_u *)local_28 = a1->f0x90_f32 - v2 * a2->f0x0_f32;
    *(float_u *)&local_28[4] = a1->f0x94_f32 - v4;
    local_20 = as_u32(a1->f0x98_f32 - v5);
    sub_14073d160(v3, a3, 0, local_28, (void *)a1 + 144, 0x102086, v1, 0);
    if (!(1.0f > a3->f0x28_f32)) {
        return 0;
    }
    v6 = a3->f0x1c_64;
    v7 = a3->f0x8_64;
    local_20 = a3->f0x24_32;
    v8 = (void *)(uint64_t)a1->vt;
    shadow_0 = 0;
    *(uint64_u *)local_28 = v6;
    ((struct class_141c20438_vtbl *)v8)->vf108(a1, v7, local_28, 1, 0, 0) /* likely */;
    return 1;
}
