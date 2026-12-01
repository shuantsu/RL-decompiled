/* sub_140286f50 @ 0x140286f50
 * 148 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140286fdc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140286f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140286f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286f50_0) == 45, "");

struct s_140286f50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286f50_1) == 12, "");

struct s_140286f50_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140286f50_2) == 12, "");

// 0x140286f50 sub_140286f50 (148 bytes)
// likely: that there is no result (heuristic)
void sub_140286f50(struct s_140286f50_0 *a1, struct s_140286f50_1 *a2, struct s_140286f50_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6;
    void *v7;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    a1->f0x28_f32 = a4;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a2;
    local_c = 0;
    v1 = a1->f0x24_f32;
    v2 = v1 * a2->f0x4_f32;
    v3 = v1 * a2->f0x8_f32;
    v4 = v1 + a1->f0x20_f32;
    local_18 = as_u32(a3->f0x0_f32 - v1 * a2->f0x0_f32);
    v5 = v4 + a4;
    local_14 = as_u32(a3->f0x4_f32 - v2);
    v6 = a3->f0x8_f32 - v3;
    a1->f0x28_f32 = v5;
    local_10 = as_u32(v6);
    if (0.0f > v5) {
        a1->f0x2c_8 = 1;
    }
    v7 = (void *)a1->f0x8_64;
    VCALL(v7, 3)(v7, v3, &local_18, v5) /* likely */;
    return;
}
