/* sub_140529cf0 @ 0x140529cf0
 * 232 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140529d83 sub_1405778a0
 *   0x140529dc7 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140529cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140529cf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[64];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[48];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[543];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529cf0_3) == 884, "");

struct s_140529cf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529cf0_1) == 104, "");

struct s_140529cf0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529cf0_0) == 6, "");

struct s_140529cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140529cf0_2) == 260, "");

// 0x140529cf0 sub_140529cf0 (232 bytes)
// likely: the result (heuristic)
uint64_t sub_140529cf0(struct s_140529cf0_0 *a1, struct s_140529cf0_1 *a2, struct s_140529cf0_2 *a3, struct s_140529cf0_3 *a4, uint32_t a5)
{
    uint8_t v1, v3;
    float v2, v4, v5;
    uint16_t v6;
    uint32_t v7;
    uint64_t v8;
    void *v9;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a4->f0x150_8;
    if (v1 == 3 || ((v1 - 5) & 0xfd) == 0) {
        v2 = as_f32(a3->f0x100_32);
    } else {
        v2 = 1.0f;
    }
    if (a5 != 0) {
        v2 = v2 * a4->f0x11c_f32;
    }
    v3 = a2->f0x20_8 & 1;
    v4 = v2 * a4->f0xd4_f32;
    v5 = v2 * a4->f0xd8_f32;
    local_18 = as_u32(v2 * a4->f0xd0_f32);
    local_c = a4->f0x370_32;
    local_14 = as_u32(v4);
    local_10 = as_u32(v5);
    if (v3 == 0) {
        sub_1405778a0(a2);
    }
    v6 = a1->f0x4_16;
    v7 = v6 > 15 ? 16 : (uint32_t)v6;
    if (v7 == 0) {
        v8 = 16;
    } else {
        v9 = *(ptr_u *)&g_1424f43b0;
        v8 = VCALL(v9, 134)(v9, a2->f0x60_64, a1->f0x0_16, a1->f0x2_16, v7, &local_18, 0xffffffff) /* likely */;
    }
    return v8;
}
