/* sub_140b657b0 @ 0x140b657b0
 * 127 bytes, 12 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6580b sub_14038f780
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b657b0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b657b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b657b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b657b0_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b657b0_0) == 140, "");

struct s_140b657b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b657b0_32) == 24, "");

// 0x140b657b0 sub_140b657b0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140b657b0(struct s_140b657b0_0 *a1, uint32_t a2, float a3)
{
    int32_t v1;
    struct s_140b657b0_32 *v2;
    int64_t v3;
    uint8_t v4;

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_140b657b0_32 *)a1->f0x80_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = (void *)v2 + 32;
    }
    if ((uint64_t)v2 == 0xfffffffffffffff8) {
        return;
    }
    v4 = v2->f0x8_8;
    if (v4 == 4 || v4 == 6) {
        sub_14038f780();
    }
    v2->f0xc_32 = as_u32(a3);
    v2->f0x10_64 = 0;
    v2->f0x8_8 = 5;
    return;
}
