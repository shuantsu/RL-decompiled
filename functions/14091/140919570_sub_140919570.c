/* sub_140919570 @ 0x140919570
 * 488 bytes, 18 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091958b sub_140392870
 *   0x1409195dd sub_1402d8400
 *   0x1409195f1 powf (import)
 *   0x140919622 powf (import)
 *   0x140919653 powf (import)
 *   0x1409196ac sub_140919760
 *   0x1409196b8 sub_140392870
 *   0x1409196d7 sub_140392870
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_140919570(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140919570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140919570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919570_0) == 100, "");

struct s_140392870_1; /* likely: accessed elsewhere (types.h) */

struct s_140919570_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919570_32) == 12, "");

// 0x140919570 sub_140919570 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140919570(struct s_140919570_0 *a1, struct s_140392870_1 *a2, float a3)
{
    void *v1, *v13, *v14, *v15;
    uint64_t v2, v11, v12;
    uint8_t v3, v6, v8, v10;
    struct s_140919570_32 *v4;
    int32_t v5, v7, v9;
    float v16;
    uint8_t local_38[16];

    v1 = (void *)a1 + 8;
    v2 = sub_140392870(v1, a2);
    if (v2 == 0) {
        v3 = (int32_t)(a1->f0x60_32 * 40) % 255;
        v4 = (struct s_140919570_32 *)sub_1402d8400(local_38, v3, 128, 255);
        v5 = f32_to_i32_trunc(as_f32((uint32_t)powf(v4->f0x0_32, 0.45454544f) /* likely */) * 255.0f);
        if (v5 > -1) {
            v6 = v5 < 255 ? v5 : 255;
        } else {
            v6 = 0;
        }
        v7 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v5, 0.45454544f) /* likely */) * 255.0f);
        if (v7 > -1) {
            v8 = v7 < 255 ? v7 : 255;
        } else {
            v8 = 0;
        }
        v9 = f32_to_i32_trunc(as_f32((uint32_t)powf(v4->f0x8_32, 0.45454544f) /* likely */) * 255.0f);
        if (v9 > -1) {
            v10 = v9 < 255 ? v9 : 255;
        } else {
            v10 = 0;
        }
        sub_140919760(a1, a2, (((((uint32_t)v6 | 0xffffff00) << 8) | v8) << 8) | v10, 0.0, 0);
        v11 = sub_140392870(v1, a2);
        *(uint32_u *)(((int64_t)*(int32_u *)v11 << 6) + a1->f0x58_64 + 60) = 1;
        v2 = sub_140392870(v1, a2);
        if (v2 == 0) {
            return;
        }
    }
    v12 = ((int64_t)*(int32_u *)v2 << 6) + a1->f0x58_64;
    v13 = (void *)(v12 + 24);
    *(float_u *)(*(uint64_u *)(v12 + 8) + ((int64_t)*(int32_u *)v13 << 2)) = a3;
    *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
    if (*(int32_u *)v13 >= 256) {
        *(uint32_u *)v13 = 0;
    }
    if (*(uint32_u *)(v12 + 60) == 0) {
        return;
    }
    v14 = (void *)(v12 + 48);
    v15 = (void *)(v12 + 52);
    v16 = f32_max_x86(*(float_u *)v15, a3);
    *(float_u *)v14 = f32_min_x86(*(float_u *)v14, a3);
    *(float_u *)v15 = v16;
    return;
}
