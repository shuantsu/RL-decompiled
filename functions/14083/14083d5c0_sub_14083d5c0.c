/* sub_14083d5c0 @ 0x14083d5c0
 * 127 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083d630 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14083d5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14083d5c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14083d5c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[704];
    uint8_t f0x2c8_8;
    uint8_t _pad_0x2c9[15];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    union { uint32_t f0x2dc_32; float f0x2dc_f32; };
    uint8_t _pad_0x2e0[168];
    union { uint32_t f0x388_32; float f0x388_f32; };
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[176];
    uint64_t f0x440_64; /* struct s_14083d5c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d5c0_1) == 1096, "");

struct s_14083d5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d5c0_0) == 128, "");

struct s_14083d5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083d5c0_32) == 608, "");

// 0x14083d5c0 sub_14083d5c0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14083d5c0(struct s_14083d5c0_0 *a1, struct s_14083d5c0_1 *a2)
{
    uint32_t v1, v2;

    if ((a2->f0x2c8_8 & 0x40) == 0) {
        v1 = f32_to_i32_trunc(*(float_u *)(a2->f0x440_64 + 604));
    } else {
        v1 = f32_to_i32_trunc(a2->f0x2dc_f32);
    }
    a1->f0x70_32 = v1;
    if ((a2->f0x2c8_8 & 0x40) == 0) {
        v2 = f32_to_i32_trunc(*(float_u *)(a2->f0x440_64 + 600));
    } else {
        v2 = f32_to_i32_trunc(a2->f0x2d8_f32);
    }
    a1->f0x74_32 = v2;
    a1->f0x78_32 = f32_to_i32_trunc(a2->f0x38c_f32 * a2->f0x388_f32);
    a1->f0x7c_32 = (uint32_t)VCALL(a2, 233)(a2) /* likely */;
    return;
}
