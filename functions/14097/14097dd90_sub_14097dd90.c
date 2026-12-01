/* sub_14097dd90 @ 0x14097dd90
 * 371 bytes, 20 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097ddea sub_140324c10
 *   0x14097de09 memcpy (import)
 *   0x14097de38 sub_140324c10
 *   0x14097dec9 sub_14037ba50
 *   0x14097dedf sub_140324820
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14097dd90(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14097dd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097dd90_0) == 16, "");

struct s_14097dd90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097dd90_32) == 12, "");

// 0x14097dd90 sub_14097dd90 (371 bytes)
// likely: that there is no result (heuristic)
void sub_14097dd90(struct s_14097dd90_0 *a1)
{
    uint64_t v1, v4, v8, v10;
    struct s_14097dd90_32 *v2, *v5;
    int32_t v3, v6, v15;
    uint32_t v7, v9, v14;
    float v11, v12, v13;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if ((void *)&local_38 == a1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = a1->f0x8_32;
        if (v3 < 1) {
            v1 = 0;
            v2 = NULL;
        } else {
            local_30 = 0;
            local_2c = v3;
            v2 = (struct s_14097dd90_32 *)sub_140324c10(0, (uint32_t)(v3 * 12), 8) /* likely */;
            local_38 = (uint64_t)v2;
            memcpy(v2, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 * 12) /* likely */;
            v1 = a1->f0x8_32;
        }
        local_30 = v1;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            a1->f0x0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if ((int32_t)v1 >= 1) {
        v5 = v2;
        do {
            v6 = a1->f0x8_32;
            if (v6 < 1) {
                sub_14037ba50(a1, v5);
            } else {
                v7 = 0;
                v8 = 0;
                v9 = 0;
                for (;;) {
                    if (v7 != 0) break;
                    v10 = v8 + a1->f0x0_64;
                    v11 = v5->f0x8_f32 - *(float_u *)(v10 + 8);
                    v12 = v5->f0x4_f32 - *(float_u *)(v10 + 4);
                    v13 = v5->f0x0_f32 - *(float_u *)v10;
                    v14 = 4.0000004e-6f > v13 * v13 + v12 * v12 + v11 * v11 ? 1 : v7;
                    v15 = v9 + 1;
                    if (v15 >= v6) {
                        if (v14 != 0) break;
                        sub_14037ba50(a1, v5);
                        break;
                    }
                    v7 = v14;
                    v8 = v8 + 12;
                    v9 = v15;
                }
            }
            v5 = (void *)v5 + 12;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
