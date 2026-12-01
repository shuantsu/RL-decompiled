/* sub_140644fc0 @ 0x140644fc0
 * 98 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140644ffb (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140644fc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140644fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140644fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140644fc0_32 * */
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644fc0_0) == 184, "");

struct s_140644fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140644fc0_32) == 104, "");

// 0x140644fc0 sub_140644fc0 (98 bytes)
// likely: the result (heuristic)
int32_t sub_140644fc0(struct s_140644fc0_0 *a1, uint32_t a2)
{
    struct s_140644fc0_32 *v1;

    if (a2 == 0) {
        if (!(0.0f >= a1->f0x7c_f32)) {
            a1->f0x74_32 = a1->f0x74_32 | 0x10;
            a1->f0x84_32 = 0;
            return 0;
        }
    }
    v1 = (struct s_140644fc0_32 *)a1->f0x68_64;
    if (v1->f0x60_64 != 0) {
        VCALL(v1, 83)(v1, 1) /* likely */;
    }
    a1->f0x74_32 = a1->f0x74_32 | 2;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    return 0;
}
