/* sub_1413e51f0 @ 0x1413e51f0
 * 268 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e5218 (indirect)
 *   0x1413e5242 (indirect)
 *   0x1413e52cd sub_14135f700
 *   0x1413e52df sub_14135f700
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1413e51f0(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e37e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413e51f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e51f0_0) == 124, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e51f0 sub_1413e51f0 (268 bytes)
// likely: the result (heuristic)
int8_t sub_1413e51f0(struct s_1413e51f0_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    struct s_14135f700_0 *v5;
    uint8_t v6;
    struct s_14135f700_0 *v7;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_30[16];

    v1 = (void *)a1->f0x38_64;
    v2 = VCALL(v1, 3)(v1) /* likely */;
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x78_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x38_64;
    *(uint128_u *)local_30 = 0;
    VCALL(v4, 5)(v4, v3, &local_48) /* likely */;
    v5 = *(ptr_u *)local_30;
    if (v5 != NULL) {
        v6 = 0;
    } else if (local_38 != a3) {
        v6 = 0;
    } else if (f32_to_i32_trunc(as_f32(local_48) * 20.0f) != f32_to_i32_trunc(a2 * 20.0f)) {
        v6 = 0;
    } else if (local_40 != ((a4 != 0) | a5 | a6 | a7)) {
        v6 = 0;
    } else if (f32_to_i32_trunc(as_f32(local_3c) * 20.0f) != f32_to_i32_trunc(as_f32(a8) * 20.0f)) {
        v6 = 0;
    } else {
        v6 = 1;
    }
    v7 = *(ptr_u *)&local_30[8];
    if (v7 != NULL) {
        sub_14135f700(v7);
        v5 = *(ptr_u *)local_30;
    }
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    return v6;
}
