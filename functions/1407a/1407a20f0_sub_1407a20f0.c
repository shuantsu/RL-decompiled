/* sub_1407a20f0 @ 0x1407a20f0
 * 441 bytes, 29 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a2166 sub_1407a20f0
 *   0x1407a2222 sub_1407ee980
 *   0x1407a2249 sub_1402d7bd0
 *   0x1407a226b sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407a20f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a20f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a20f0_0) == 32, "");

struct s_1407a20f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407ee980_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_1407a20f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a20f0_1) == 72, "");

struct s_1407ee980_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a20f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a20f0_32) == 16, "");

// 0x1407a20f0 sub_1407a20f0 (441 bytes)
// likely: that there is no result (heuristic)
void sub_1407a20f0(struct s_1407a20f0_0 *a1, struct s_1407a20f0_1 *a2)
{
    void *v1;
    uint16_t v2, v3, v11;
    uint32_t v4;
    struct s_1407a20f0_32 *v5;
    int32_t v6, v7, v8;
    uint64_t v9, v10;

    while (a1->f0x18_32 == 0) {
        v1 = (void *)(*(uint64_u *)a2->f0x10_64 + ((uint64_t)a1->f0x1c_16 << 5));
        if (a2->f0x2c_f32 >= *(float_u *)v1 && *(float_u *)(v1 + 12) >= a2->f0x20_f32 && a2->f0x30_f32 >= *(float_u *)(v1 + 4) && *(float_u *)(v1 + 16) >= a2->f0x24_f32 && a2->f0x34_f32 >= *(float_u *)(v1 + 8)) {
            if (*(float_u *)(v1 + 20) >= a2->f0x28_f32) {
                sub_1407a20f0(v1, a2) /* likely */;
            }
        }
        a1 = (struct s_1407a20f0_0 *)(((uint64_t)a1->f0x1e_16 << 5) + *(uint64_u *)a2->f0x10_64);
        if (!(a2->f0x2c_f32 >= *(float_u *)a1)) {
            return;
        }
        if (!(*(float_u *)((void *)a1 + 12) >= a2->f0x20_f32)) {
            return;
        }
        if (!(a2->f0x30_f32 >= *(float_u *)((void *)a1 + 4))) {
            return;
        }
        if (!(*(float_u *)((void *)a1 + 16) >= a2->f0x24_f32)) {
            return;
        }
        if (!(a2->f0x34_f32 >= *(float_u *)((void *)a1 + 8))) {
            return;
        }
        if (!(*(float_u *)((void *)a1 + 20) >= a2->f0x28_f32)) {
            return;
        }
    }
    v2 = a1->f0x1e_16;
    if (v2 >= a1->f0x1c_16 + (uint32_t)v2) {
        return;
    }
    v3 = v2;
    v4 = v2;
    do {
        if ((uint32_t)sub_1407ee980(a2->f0x0_64, *(uint16_u *)(*(uint64_u *)a2->f0x18_64 + ((uint64_t)v3 << 3) + 6)) == 0) goto continue_b24;
        v5 = (struct s_1407a20f0_32 *)a2->f0x40_64;
        v6 = v5->f0x8_32;
        v7 = v5->f0xc_32;
        v8 = v6 + 1;
        v5->f0x8_32 = v8;
        if (v8 > v7) {
            v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 4);
            v5->f0xc_32 = v9;
            v10 = v5->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                v5->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(v5->f0x0_64 + ((int64_t)v6 << 2)) = v4;
    continue_b24:
        v11 = v3 + 1;
        v3 = v11;
        v4 = v11;
    } while (v3 < a1->f0x1e_16 + (uint32_t)a1->f0x1c_16);
    return;
}
