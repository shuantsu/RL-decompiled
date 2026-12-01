/* sub_141029420 @ 0x141029420
 * 463 bytes, 22 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029445 sub_14100e7e0
 *   0x1410294a0 class_141f1bd18::vf9
 *   0x1410294d1 sub_140ffdae0
 *   0x141029514 sub_1410292e0
 *   0x141029595 sub_140fbdf00
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 9, class_141f1f458 slot 9
 * vtable slots:
 *   slot 9 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 9 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 * interface:
 *   signature: void sub_141029420(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010050_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0x120_32, f0x128_16, f0x12b_8 */

struct s_141029420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029420_32) == 16, "");

// 0x141029420 sub_141029420 (463 bytes)
// likely: that there is no result (heuristic)
void sub_141029420(struct class_141f1bd18 *this, struct s_141010050_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v4, v5;
    struct s_141029420_32 *v2;
    void *v3, *v6;
    uint8_t local_28[4];
    uint64_t local_24;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    sub_14100e7e0(this);
    if ((uint8_t)a3 == 4) {
        if (*(uint32_u *)&g_142517b90 != 1) {
            this->f0xb4_f32 = as_f32(a6) + this->f0xb4_f32;
            return;
        }
        if (!((this->f0x120_32 >> 13) & 1)) {
            this->f0xb4_f32 = as_f32(a6) + this->f0xb4_f32;
            return;
        }
        v1 = as_f32(a6);
        if (!f32_lessgreater(v1, 0.0f)) {
            return;
        }
        shadow_2 = 0;
        *(uint32_u *)local_28 = 0;
        *(uint16_u *)local_28 = 13;
        *(uint8_t *)&local_28[2] = 0;
        *(uint32_u *)local_28 = *(uint32_u *)local_28;
        local_24 = 0;
        v2 = (struct s_141029420_32 *)sub_140fbdf00((void *)this + 240, local_28, &shadow_2);
        if (v2 != NULL) {
            if (shadow_2 == 0) {
                v2->f0xc_32 = 0;
            }
            v2->f0xc_f32 = v1 + v2->f0xc_f32;
        }
        this->f0x12b_8 = this->f0x12b_8 | 4;
        return;
    }
    if ((uint8_t)a3 == 6) {
        v3 = (void *)this + 764;
        v4 = *(float_u *)v3;
        v5 = v4 + as_f32(a6);
        sub_1410292e0((void *)this - 24, v4 - *(float_u *)((void *)this + 752) + v5);
        if ((as_u32(v5) & 0x7fffffff) <= 0x7f7fffff) {
            *(float_u *)v3 = v5;
        }
    } else if ((uint8_t)a3 == 48 || (uint8_t)a3 == 49) {
        if ((uint8_t)a3 == 49) {
            this->f0x128_16 = this->f0x128_16 + (uint16_t)f32_to_i32_trunc(as_f32(a6));
        } else {
            v6 = *(ptr_u *)((void *)this + 632);
            if (v6 != NULL) {
                sub_140ffdae0(v6, (uint8_t)(a3 >> 8), (uint16_t)f32_to_i32_trunc(as_f32(a6)));
            }
        }
    } else if ((uint8_t)a3 != 54) {
        class_141f1bd18__vf9(this, a2, a3, (uint32_t)a4, a5, a6);
    }
    return;
}
