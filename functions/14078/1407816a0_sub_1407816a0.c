/* sub_1407816a0 @ 0x1407816a0
 * 243 bytes, 20 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407816b8 sub_1407909d0
 *   0x140781701 sub_1405aa480
 *   0x14078174a sub_14077ffc0
 *   0x140781779 sub_14037ba50
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407816a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14037ba50_0; /* likely: accessed elsewhere (types.h) */

struct s_1407816a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407816a0_1) == 12, "");

struct s_1407816a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407816a0_0) == 124, "");

struct s_1407816a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407816a0_32) == 12, "");

// 0x1407816a0 sub_1407816a0 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1407816a0(struct s_1407816a0_0 *a1, struct s_1407816a0_1 *a2, struct s_14037ba50_0 *a3)
{
    float v1, v2, v3, v7, v8;
    struct s_1407816a0_32 *v4;
    uint32_t v5;
    int32_t v6;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint32_t)sub_1407909d0(a1) == 0) {
        return;
    }
    v1 = a2->f0x0_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v2 = a2->f0x4_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v3 = a2->f0x8_f32;
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                v4 = (struct s_1407816a0_32 *)sub_1405aa480((void *)a1 + 152, &local_38);
                v5 = v4->f0x8_32;
                a2->f0x0_64 = v4->f0x0_64;
                a2->f0x8_32 = v5;
                v1 = a2->f0x0_f32;
            }
        }
    }
    v6 = a1->f0x78_32;
    if (v6 >= 1) {
        local_38 = 0;
        local_30 = 0;
        sub_14077ffc0(a1, (uint32_t)(v6 - 1), &local_38, 0.0, 0, a3);
    }
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        sub_14037ba50(a3, a2);
        return;
    }
    v7 = a2->f0x4_f32;
    if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
        v8 = a2->f0x8_f32;
        if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
            return;
        }
    }
    sub_14037ba50(a3, a2);
    return;
}
