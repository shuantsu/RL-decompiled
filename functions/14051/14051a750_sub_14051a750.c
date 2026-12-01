/* sub_14051a750 @ 0x14051a750
 * 297 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051a78b sub_1407d0620
 *   0x14051a7db sub_1407d2e60
 *   0x14051a836 sub_1407d3350
 *   0x14051a84a sub_14041d440
 *   0x14051a859 sub_140520710
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14051a750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_140a12cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_14051a750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[44];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a750_0) == 112, "");

struct s_14051a750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a750_32) == 208, "");

struct s_14041d440_1; /* likely: accessed elsewhere (types.h) */

// 0x14051a750 sub_14051a750 (297 bytes)
// likely: that there is no result (heuristic)
void sub_14051a750(struct s_14051a750_0 *a1, struct s_140521460_0 *a2, void *a3, struct s_140a12cc0_0 *a4)
{
    uint32_t v1;
    struct s_14051a750_32 *v2;
    int32_t v3;
    float v4, v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[20];

    if ((int32_t)a1->f0x28_32 >= 1) {
        v1 = 0;
        do {
            v2 = (struct s_14051a750_32 *)sub_1407d0620(a1, v1, a2, 0);
            if (v2 == NULL) goto continue_14051a7d1;
            if ((v2->f0xa4_32 | v2->f0xa0_32 | v2->f0x9c_32 | v2->f0x98_32) == 0 || (v2->f0xcc_32 | v2->f0xc8_32 | v2->f0xc4_32 | v2->f0xc0_32) == 0) {
                sub_140520710(a1, a4);
                return;
            }
        continue_14051a7d1:
            v3 = v1 + 1;
            v1 = v3;
        } while ((int32_t)v1 < (int32_t)a1->f0x28_32);
    }
    if ((int32_t)sub_1407d2e60(a1) < 1) {
        sub_140520710(a1, a4);
        return;
    }
    v4 = (a1->f0x6c_f32 - a1->f0x60_f32) * 0.5f;
    local_28 = as_u32((a1->f0x64_f32 - a1->f0x58_f32) * 0.5f);
    v5 = a1->f0x68_f32 - a1->f0x5c_f32;
    local_20 = as_u32(v4);
    local_24 = as_u32(v5 * 0.5f);
    if ((uint32_t)sub_14041d440(a3 + 976, sub_1407d3350(a1, local_1c, 1), &local_28) != 0) {
        return;
    }
    sub_140520710(a1, a4);
    return;
}
