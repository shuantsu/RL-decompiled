/* sub_14102fcb0 @ 0x14102fcb0
 * 291 bytes, 10 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102fced sub_1410681d0
 *   0x14102fd80 sub_141068030
 *   0x14102fd94 sub_14100a130
 *   0x14102fdb8 sub_141068030
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f1cd38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14102fcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x30_32, f0x34_32, f0x38_32 */

struct s_14102fcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fcb0_32) == 767, "");

struct s_14102fcb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102fcb0_33) == 8, "");

// 0x14102fcb0 sub_14102fcb0 (291 bytes)
// likely: that there is no result (heuristic)
void sub_14102fcb0(struct class_141f1cd38 *this, void *a2, void *a3)
{
    struct s_14102fcb0_32 *v1;
    uint32_t v2, v7;
    uint16_t v3;
    float v4;
    uint8_t v5;
    struct s_14102fcb0_33 *v6;

    v1 = (struct s_14102fcb0_32 *)this->f0x18_64;
    if ((int8_t)v1->f0x2fd_8 > -1) {
        v2 = v1->f0x2f4_32 * (uint64_t)this->f0x28_32 / *(uint32_u *)&g_14238fe74;
    } else {
        v3 = v1->f0x2f8_16;
        if (v3 == 0) {
            v4 = (float)(int64_t)(uint64_t)this->f0x30_32 * 1000.0f / (float)(int64_t)(uint64_t)this->f0x28_32;
        } else {
            v4 = as_f32((uint32_t)sub_1410681d0((void *)this + 40, v3));
        }
        v1 = (struct s_14102fcb0_32 *)this->f0x18_64;
        v2 = f32_to_i64_trunc(v4 * v1->f0x2f4_f32 * ((float)(int64_t)(uint64_t)this->f0x28_32 * 0.001f));
    }
    v5 = v1->f0x2fe_8;
    sub_141068030(v2, this->f0x34_32, this->f0x38_32, v1->f0x2f8_16, a2, a3);
    if ((v5 & 1) != 0) {
        v6 = (struct s_14102fcb0_33 *)sub_14100a130((void *)this + 152, *(uint32_u *)a2);
        if (v6 != NULL) {
            v7 = v6->f0x4_32;
            *(uint32_u *)a2 = v7;
            sub_141068030(v7, this->f0x34_32, this->f0x38_32, *(uint16_u *)a3, a2, a3);
        }
    }
    return;
}
