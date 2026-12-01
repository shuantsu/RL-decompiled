/* sub_141821040 @ 0x141821040
 * 146 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821069 (indirect)
 *   0x14182107b (indirect)
 *   0x14182108a sub_1417bdbe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141821040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141821040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821040_0) == 32, "");

struct s_141821040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821040_1) == 12, "");

struct s_1417bdbe0_2; /* likely: accessed elsewhere (types.h) */

struct s_141821040_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821040_32) == 12, "");

struct s_1417bdbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_141821040_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141821040_33) == 12, "");

// 0x141821040 sub_141821040 (146 bytes)
// likely: the result (heuristic)
struct s_141821040_1 *sub_141821040(struct s_141821040_0 *a1, struct s_141821040_1 *a2, struct s_1417bdbe0_2 *a3)
{
    void *v1, *v3;
    struct s_141821040_32 *v2;
    struct s_141821040_33 *v4;
    float v5, v6;
    uint8_t local_38[12];
    uint8_t local_2c[12];
    uint8_t local_20[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_141821040_32 *)VCALL(v1, 1)(v1, local_38) /* likely */;
    v3 = (void *)a1->f0x18_64;
    v4 = (struct s_141821040_33 *)sub_1417bdbe0(VCALL(v3, 2)(v3, local_20) /* likely */, local_2c, a3);
    v5 = v2->f0x4_f32 + v4->f0x4_f32;
    a2->f0x0_f32 = v4->f0x0_f32 + v2->f0x0_f32;
    v6 = v2->f0x8_f32 + v4->f0x8_f32;
    a2->f0x4_f32 = v5;
    a2->f0x8_f32 = v6;
    return a2;
}
