/* sub_14173b900 @ 0x14173b900
 * 213 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b93f sub_14173c860
 *   0x14173b9bb sub_14105b8d0
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14173b900(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173b900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173b900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b900_0) == 24, "");

struct s_14173b900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14173b900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b900_32) == 16, "");

struct s_14173b900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14173b900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b900_33) == 40, "");

// 0x14173b900 sub_14173b900 (213 bytes)
// likely: that there is no result (heuristic)
void sub_14173b900(struct s_14173b900_0 *a1, uint32_t a2, float a3)
{
    struct s_14173b900_32 *v1, *v2;
    struct s_14173b900_33 *v3;
    float v4, v5;
    uint8_t local_28[16];

    v1 = (struct s_14173b900_32 *)a1->f0x10_64;
    *(uint128_u *)local_28 = 0;
    while (v1 != NULL) {
        v2 = (struct s_14173b900_32 *)v1->f0x8_64;
        sub_14173c860(v1, local_28, a2);
        v1 = v2;
    }
    v3 = *(ptr_u *)&local_28[8];
    if (v3 == NULL) {
        sub_14105b8d0(a1, local_28, a2);
        return;
    }
    do {
        v4 = (float)(int64_t)(uint64_t)v3->f0x14_32 * (1.0f / a3);
        if (!(v4 > 0.0f)) {
            v5 = -0.5f;
        } else {
            v5 = 0.5f;
        }
        v3->f0x14_32 = f32_to_i32_trunc(v5 + v4);
        v3 = (struct s_14173b900_33 *)v3->f0x20_64;
    } while (v3 != NULL);
    sub_14105b8d0(a1, local_28, a2);
    return;
}
