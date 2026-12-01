/* sub_140fbc0a0 @ 0x140fbc0a0
 * 112 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc0b8 sub_140fbca30
 *   0x140fbc0e5 sub_140fbb960
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fbc0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_140fbc0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[24];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc0a0_1) == 152, "");

struct s_140fbb960_0; /* likely: accessed elsewhere (types.h) */

// 0x140fbc0a0 sub_140fbc0a0 (112 bytes)
// likely: the result (heuristic)
uint64_t sub_140fbc0a0(struct s_140fbb960_0 *a1, struct s_140fbc0a0_1 *a2, void *a3)
{
    uint64_t v1;
    float v2;

    v1 = sub_140fbca30(a1);
    if ((uint8_t)v1 == 0) {
        a2->f0x90_64 = 0xe010;
        v1 = sub_140fbb960(a1, a2, a3);
        v2 = a2->f0x2c_f32 + a2->f0x10_f32;
        a2->f0x10_32 = 0;
        a2->f0x2c_f32 = v2;
    }
    return v1;
}
