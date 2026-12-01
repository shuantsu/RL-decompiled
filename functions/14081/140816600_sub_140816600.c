/* sub_140816600 @ 0x140816600
 * 181 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081662f sub_140815070
 *   0x1408166a0 sub_140804400
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140816600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140800f80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140816600_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816600_0) == 48, "");

struct s_140816600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816600_1) == 28, "");

struct s_140816600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816600_32) == 448, "");

struct s_140816600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816600_33) == 448, "");

// 0x140816600 sub_140816600 (181 bytes)
// likely: that there is no result (heuristic)
void sub_140816600(struct s_140816600_0 *a1, struct s_140816600_1 *a2)
{
    bool v1;
    float v2, v3;

    v1 = a1->f0x28_64 == 0;
    if (!v1) {
        sub_140815070(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), a1);
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    v2 = (a1->f0x10_f32 + a1->f0x4_f32) * 0.5f;
    v3 = (a1->f0x14_f32 + a1->f0x8_f32) * 0.5f;
    a1->f0x1c_f32 = (a1->f0xc_f32 + a1->f0x0_f32) * 0.5f;
    a1->f0x20_f32 = v2;
    a1->f0x24_f32 = v3;
    if (!v1) {
        sub_140804400(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), a1);
    }
    return;
}
