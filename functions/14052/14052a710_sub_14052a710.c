/* sub_14052a710 @ 0x14052a710
 * 344 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052a790 sub_1405778a0
 *   0x14052a7d4 (indirect)
 *   0x14052a80d sub_1405778a0
 *   0x14052a852 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_14052a710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3ad8; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64 */

struct s_14052a710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[684];
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[8];
    uint32_t f0x374_32;
    uint8_t _pad_0x378[4];
    uint32_t f0x37c_32;
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052a710_2) == 900, "");

struct s_14052a710_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052a710_3) == 684, "");

struct s_14052a710_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052a710_0) == 12, "");

// 0x14052a710 sub_14052a710 (344 bytes)
// likely: the result (heuristic)
uint64_t sub_14052a710(struct s_14052a710_0 *a1, struct class_141ba3ad8 *a2, struct s_14052a710_2 *a3, struct s_14052a710_3 *a4)
{
    uint8_t v1, v8;
    float v2, v3, v4;
    uint16_t v5, v10;
    uint32_t v6, v9, v11;
    void *v7, *v13;
    uint64_t v12;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a2->f0x20_8 & 1;
    v2 = a3->f0xb0_f32 + a4->f0x2a0_f32;
    local_14 = as_u32(a4->f0x2a4_f32 + a3->f0xb4_f32);
    v3 = 1.0f / a3->f0x368_f32;
    local_18 = as_u32(v2);
    v4 = a4->f0x2a8_f32 + a3->f0xb8_f32;
    local_c = as_u32(v3);
    local_10 = as_u32(v4);
    if (v1 == 0) {
        sub_1405778a0(a2);
    }
    v5 = a1->f0x4_16;
    v6 = v5 > 15 ? 16 : (uint32_t)v5;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 134)(v7, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v6, &local_18, 0xffffffff) /* likely */;
    }
    v8 = a2->f0x20_8 & 1;
    v9 = a3->f0x37c_32;
    local_18 = a3->f0x374_32;
    local_10 = a3->f0x380_32;
    local_14 = v9;
    if (v8 == 0) {
        sub_1405778a0(a2);
    }
    v10 = a1->f0xa_16;
    v11 = v10 > 11 ? 12 : (uint32_t)v10;
    if (v11 == 0) {
        v12 = 12;
    } else {
        v13 = *(ptr_u *)&g_1424f43b0;
        v12 = VCALL(v13, 134)(v13, a2->f0x60_64, a1->f0x6_16, a1->f0x8_16, v11, &local_18, 0xffffffff) /* likely */;
    }
    return v12;
}
