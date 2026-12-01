/* sub_141894610 @ 0x141894610
 * 188 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141894629 sub_141872260
 *   0x14189468a sub_1418704e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141894610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141894610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* struct s_141894610_32 * */
    uint64_t f0x168_64; /* struct s_141894610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894610_0) == 368, "");

struct s_141894610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894610_32) == 336, "");

struct s_141894610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[324];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894610_33) == 336, "");

// 0x141894610 sub_141894610 (188 bytes)
// likely: the result (heuristic)
float sub_141894610(struct s_141894610_0 *a1)
{
    struct s_141894610_32 *v1;
    float v2, v3, v4;
    struct s_141894610_33 *v5;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;

    sub_141872260(a1);
    v1 = (struct s_141894610_32 *)a1->f0x160_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
    } else {
        v2 = v1->f0x144_f32;
        v3 = v1->f0x148_f32;
        v4 = v1->f0x14c_f32;
    }
    v5 = (struct s_141894610_33 *)a1->f0x168_64;
    if (v5 != NULL) {
        v3 = v3 - v5->f0x148_f32;
        v2 = v2 - v5->f0x144_f32;
        v4 = v4 - v5->f0x14c_f32;
    }
    sub_1418704e0(a1, &local_48);
    return as_f32(local_44) * v3 + as_f32(local_48) * v2 + as_f32(local_40) * v4;
}
