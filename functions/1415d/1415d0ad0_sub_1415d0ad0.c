/* sub_1415d0ad0 @ 0x1415d0ad0
 * 101 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d0b2a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415d0ad0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d0ad0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ad0_2) == 80, "");

struct s_1415d0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d0ad0_0) == 96, "");

// 0x1415d0ad0 sub_1415d0ad0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1415d0ad0(struct s_1415d0ad0_0 *a1, uint64_t a2, struct s_1415d0ad0_2 *a3)
{
    float v1;
    void *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)a3->f0x40_64));
    a1->f0x40_f32 = v1;
    v2 = (void *)a1->f0x58_64;
    a1->f0x44_32 = v_fconvert64to32x2((uint128_t)a3->f0x48_64);
    if (v2 != NULL) {
        local_14 = as_u32(a1->f0x44_f32 * 20.0f);
        local_18 = as_u32(v1 * 20.0f);
        VCALL(v2, 43)(v2, &local_18, v2) /* likely */;
    }
    return;
}
