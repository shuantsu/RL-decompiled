/* sub_140b08cc0 @ 0x140b08cc0
 * 127 bytes, 3 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b08cc0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b08cc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[28];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* struct s_140b08cc0_34 * */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08cc0_0) == 96, "");

struct s_140b08cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b08cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08cc0_32) == 208, "");

struct s_140b08cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08cc0_33) == 32, "");

struct s_140b08cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b08cc0_34) == 16, "");

// 0x140b08cc0 sub_140b08cc0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140b08cc0(struct s_140b08cc0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v6;
    float v3, v4, v5;

    v1 = a2;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x58_64 + 200) + 24);
    v3 = f32_min_x86(1.0f, f32_max_x86(0.0f, *(float_u *)(a1->f0x50_64 + 12)));
    if (!(v3 > 0.0f)) {
        v4 = 1.0f;
    } else {
        v5 = f32_min_x86((1.0f - *(float_u *)((int32_t)(*(uint16_u *)(v2 + (v1 << 4) + 8) * a1->f0x8_32) + a1->f0x10_64 + 12)) / v3, 1.0f);
        v4 = v5;
    }
    v6 = (void *)a1->f0x0_64;
    a1->f0x34_f32 = v4 + a1->f0x34_f32;
    VTCALL(v6, 3)(a1, *(uint16_u *)(v2 + (v1 << 4) + 8), 1, a1) /* likely */; return;
}
