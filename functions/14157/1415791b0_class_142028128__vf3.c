/* class_142028128::vf3 @ 0x1415791b0
 * name: class_142028128::vf3 (vtable); C name class_142028128__vf3
 * 231 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415791e5 sub_14163a8f0
 *   0x1415791fa sub_141578a70
 *   0x141579220 sub_141625540
 *   0x141579249 sub_141613380
 *   0x141579254 sub_14165b0c0
 *   0x141579264 sub_1413c5580
 *   0x14157927a sub_1416558d0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i64@rax class_142028128__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415791b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415791b0_2) == 20, "");

struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415791b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415791b0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415791b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415791b0_33) == 28, "");

// 0x1415791b0 class_142028128__vf3 (231 bytes)
// likely: the result (heuristic)
void *class_142028128__vf3(struct class_142028128 *this, void *a2, struct s_1415791b0_2 *a3, struct s_141576ad0_1 *a4)
{
    struct s_141613380_2 *v1;
    struct s_1415791b0_33 *v2;
    uint32_t v3;
    uint8_t local_28[4];
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_18[8];
    uint64_t local_10;

    local_20 = 0;
    if (*(uint8_t *)sub_14163a8f0(local_28, a3, &local_24) == 0) {
        if ((a3->f0x10_32 & 0x1f) - 2 > 2) {
            sub_1416558d0(this, a2, a3, a4);
        } else {
            if (*(uint8_t *)sub_141625540((void *)a3 + 16, local_28, &local_20) != 0) {
                if ((int32_t)local_20 <= -1) {
                    v1 = *(ptr_u *)(this->f0x28_64 + 128);
                    sub_14165b0c0(v1, sub_141613380(local_18, 1005, v1));
                    v2 = (struct s_1415791b0_33 *)local_10;
                    v3 = v2->f0x18_32;
                    v2->f0x18_32 = v3 - 1;
                    if (v3 == 1) {
                        sub_1413c5580(v2);
                    }
                }
            }
            *(uint8_t *)a2 = 0;
        }
    } else {
        sub_141578a70((void *)this + 64, local_24, a4);
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
