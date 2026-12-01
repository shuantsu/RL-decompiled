/* class_142029a58::vf25 @ 0x14157df20
 * name: class_142029a58::vf25 (vtable); C name class_142029a58__vf25
 * 167 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157df3c sub_14163b090
 *   0x14157df56 sub_141560b90
 *   0x14157df6b sub_141374e20
 *   0x14157df7e sub_141374e20
 *   0x14157df8b sub_141374ba0
 *   0x14157df9e sub_141374e20
 * tail calls:
 *   sub_141374e20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142024894 "<?"
 *   0x1420248e0 "?>"
 * class: class_142029a58 (slot 25, overrides sub_14157ca90) [likely]
 * vtable slots:
 *   slot 25 of 0x142029a58 vtable_142029a58 [code]
 * interface:
 *   signature: void class_142029a58__vf25(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029a58; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x50_64 */

struct s_141374ba0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14157df20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[83];
    uint8_t f0x53_8;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157df20_32) == 88, "");

struct s_14157df20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157df20_33) == 36, "");

struct s_14157df20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157df20_34) == 36, "");

// 0x14157df20 class_142029a58__vf25 (167 bytes)
// likely: that there is no result (heuristic)
void class_142029a58__vf25(struct class_142029a58 *this, struct s_141374ba0_0 *a2, int32_t a3)
{
    struct s_14157df20_32 *v1;
    struct s_14157df20_33 *v2;
    struct s_14157df20_34 *v3;

    v1 = (struct s_14157df20_32 *)sub_14163b090(this->f0x28_64);
    if ((int32_t)v1->f0x54_32 >= 0 && v1->f0x53_8 != 0) {
        if (a3 >= 1) {
            sub_141560b90(a2, (uint32_t)a3);
        }
    }
    sub_141374e20(a2, "<\?", 2);
    v2 = (struct s_14157df20_33 *)this->f0x40_64;
    sub_141374e20(a2, v2->f0x0_64, v2->f0x20_32);
    sub_141374ba0(a2, 32);
    v3 = (struct s_14157df20_34 *)this->f0x50_64;
    sub_141374e20(a2, v3->f0x0_64, v3->f0x20_32);
    sub_141374e20(a2, "\?>", 2); return;
}
