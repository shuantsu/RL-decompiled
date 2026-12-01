/* class_142055c50::vf4 @ 0x14167fb50
 * name: class_142055c50::vf4 (vtable); C name class_142055c50__vf4
 * 187 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167fb7d sub_141641ca0
 *   0x14167fb9b sub_141622730
 *   0x14167fbbd sub_141613380
 *   0x14167fbc8 sub_14165b0c0
 *   0x14167fbd8 sub_1413c5580
 *   0x14167fbee sub_14163f0c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055c50 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x142055c50 vtable_142055c50 [code]
 * interface:
 *   signature: i64@rax class_142055c50__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0x60_32 */

struct s_141622730_0; /* likely: accessed elsewhere (types.h) */

struct s_141622730_1; /* likely: accessed elsewhere (types.h) */

struct s_14167fb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167fb50_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14167fb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14167fb50_33) == 28, "");

// 0x14167fb50 class_142055c50__vf4 (187 bytes)
// likely: the result (heuristic)
void *class_142055c50__vf4(struct class_142055c50 *this, void *a2, struct s_141625370_0 *a3, struct s_141622730_0 *a4)
{
    uint32_t v1, v4;
    struct s_141613380_2 *v2;
    struct s_14167fb50_33 *v3;
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[8];
    uint64_t local_18;

    if (*(uint8_t *)sub_141641ca0(local_28, a3, &local_24) == 0) {
        sub_14163f0c0(this, a2, a3, a4);
    } else {
        v1 = local_24;
        if (v1 >= this->f0x60_32) {
            v2 = *(ptr_u *)(this->f0x28_64 + 128);
            sub_14165b0c0(v2, sub_141613380(local_20, 1125, v2));
            v3 = (struct s_14167fb50_33 *)local_18;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
            }
            *(uint8_t *)a2 = 0;
        } else {
            sub_141622730(a4, *(uint64_u *)(this->f0x58_64 + ((uint64_t)v1 << 3)));
            *(uint8_t *)a2 = 1;
        }
    }
    return a2;
}
