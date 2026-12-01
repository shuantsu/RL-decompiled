/* sub_14186de00 @ 0x14186de00
 * 224 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186de63 sub_1409618e0
 *   0x14186de91 sub_1417bdbe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14186de00(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186de00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[88];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186de00_0) == 432, "");

struct s_14186de00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186de00_32) == 16, "");

struct s_14186de00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186de00_33) == 12, "");

// 0x14186de00 sub_14186de00 (224 bytes)
// likely: that there is no result (heuristic)
void sub_14186de00(struct s_14186de00_0 *a1)
{
    uint32_t v1, v2;
    struct s_14186de00_32 *v3;
    struct s_14186de00_33 *v4;
    float v5, v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18[16];

    v1 = a1->f0x188_32;
    local_28 = a1->f0x180_32 ^ 0x80000000;
    v2 = a1->f0x184_32;
    local_20 = v1 ^ 0x80000000;
    local_24 = v2 ^ 0x80000000;
    local_1c = a1->f0x18c_32;
    v3 = (struct s_14186de00_32 *)sub_1409618e0((void *)a1 + 296, local_18, &local_28);
    a1->f0x19c_32 = v3->f0x0_32;
    a1->f0x1a0_32 = v3->f0x4_32;
    a1->f0x1a4_32 = v3->f0x8_32;
    a1->f0x1a8_32 = v3->f0xc_32;
    v4 = (struct s_14186de00_33 *)sub_1417bdbe0((void *)a1 + 412, &local_28, (void *)a1 + 372);
    v5 = a1->f0x120_f32 - v4->f0x4_f32;
    v6 = a1->f0x124_f32 - v4->f0x8_f32;
    a1->f0x190_f32 = a1->f0x11c_f32 - v4->f0x0_f32;
    a1->f0x194_f32 = v5;
    a1->f0x198_f32 = v6;
    a1->f0x1ac_32 = a1->f0x1ac_32 + 1;
    return;
}
