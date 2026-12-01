/* sub_140a38cf0 @ 0x140a38cf0
 * 428 bytes, 11 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a38d86 sub_1405778a0
 *   0x140a38dce (indirect)
 *   0x140a38e16 sub_1405778a0
 *   0x140a38e82 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: void sub_140a38cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a38cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
    uint16_t f0x56_16;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint16_t f0x5c_16;
    uint16_t f0x5e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_0) == 96, "");

struct s_140a38cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_2) == 84, "");

struct s_140a38cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_1) == 104, "");

struct s_140a38cf0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_3) == 8, "");

struct s_140a38cf0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_32) == 8, "");

struct s_140a38cf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_33) == 8, "");

struct s_140a38cf0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a38cf0_34) == 8, "");

// 0x140a38cf0 sub_140a38cf0 (428 bytes)
// likely: that there is no result (heuristic)
void sub_140a38cf0(struct s_140a38cf0_0 *a1, struct s_140a38cf0_1 *a2, struct s_140a38cf0_2 *a3, struct s_140a38cf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140a38cf0_32 *v1;
    struct s_140a38cf0_33 *v2;
    float v3, v4, v6, v7, v8, v9, v15;
    struct s_140a38cf0_34 *v5;
    uint32_t v10, v13;
    uint8_t v11;
    uint16_t v12;
    void *v14, *v17;
    uint64_t v16;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140a38cf0_32 *)a6;
    v2 = (struct s_140a38cf0_33 *)a5;
    v3 = v1->f0x0_f32;
    v4 = v1->f0x4_f32;
    v5 = (struct s_140a38cf0_34 *)a7;
    v6 = v3 * v2->f0x0_f32;
    local_28 = as_u32(v3 / a4->f0x0_f32);
    v7 = v6 / a4->f0x0_f32;
    v8 = v4 * v2->f0x4_f32;
    local_24 = as_u32(v4 / a4->f0x4_f32);
    v9 = v8 / a4->f0x4_f32;
    local_20 = as_u32(v5->f0x0_f32 - v7);
    v10 = a2->f0x20_32;
    local_1c = as_u32(v5->f0x4_f32 - v9);
    if (((uint8_t)v10 & 1) != 0) {
        v11 = v10;
    } else {
        sub_1405778a0(a2);
        v11 = a2->f0x20_32;
    }
    v12 = a1->f0x58_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 134)(v14, a2->f0x60_64, a1->f0x54_16, a1->f0x56_16, v13, &local_28, 0xffffffff) /* likely */;
        v11 = a2->f0x20_32;
    }
    if (!(*(float_u *)&g_1422dc4dc >= 0.0f)) {
        v15 = 0.0f;
    } else {
        v15 = a3->f0x50_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - a3->f0x48_f32) * a3->f0x4c_f32, 1.0f) * a3->f0x44_f32;
    }
    if ((v11 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v16 = a2->f0x60_64;
    if (a1->f0x5c_16 != 0) {
        a3->f0x38_64 = *(uint64_u *)&g_1423d18b8;
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 107)(v17, v16, a1->f0x5a_16, a1->f0x5e_16, a3->f0x30_64, a3->f0x28_64, v15, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
