/* sub_140510c20 @ 0x140510c20
 * 167 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140510cbc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140510c20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140430130_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140510c20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[688];
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510c20_2) == 880, "");

struct s_140510c20_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510c20_3) == 684, "");

struct s_140510c20_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510c20_0) == 6, "");

// 0x140510c20 sub_140510c20 (167 bytes)
// likely: the result (heuristic)
uint64_t sub_140510c20(struct s_140510c20_0 *a1, uint64_t a2, struct s_140510c20_2 *a3, struct s_140510c20_3 *a4)
{
    uint16_t v1;
    float v2, v4;
    uint32_t v3;
    uint64_t v5;
    void *v6;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0x4_16;
    v2 = a4->f0x2a4_f32 + a3->f0xb4_f32;
    v3 = v1 > 15 ? 16 : (uint32_t)v1;
    local_18 = as_u32(a3->f0xb0_f32 + a4->f0x2a0_f32);
    v4 = a4->f0x2a8_f32 + a3->f0xb8_f32;
    local_14 = as_u32(v2);
    local_10 = as_u32(v4);
    local_c = a3->f0x36c_32;
    if (v3 == 0) {
        v5 = 16;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        v5 = VCALL(v6, 141)(v6, v2, a1->f0x0_16, a1->f0x2_16, v3, &local_18, 0xffffffff) /* likely */;
    }
    return v5;
}
