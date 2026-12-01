/* class_1420296e8::vf51 @ 0x141577740
 * name: class_1420296e8::vf51 (vtable); C name class_1420296e8__vf51
 * 166 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141577768 sub_141641ca0
 *   0x141577780 sub_141577430
 *   0x1415777b0 sub_141613380
 *   0x1415777bb sub_14165b0e0
 *   0x1415777cb sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 51, introduced)
 * vtable slots:
 *   slot 51 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf51(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141577430_3; /* likely: accessed elsewhere (types.h) */

struct s_141577740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577740_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141577740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577740_33) == 28, "");

// 0x141577740 class_1420296e8__vf51 (166 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf51(struct class_1420296e8 *this, void *a2, struct s_141641ca0_1 *a3, struct s_141577430_3 *a4)
{
    struct s_141613380_2 *v1;
    struct s_141577740_33 *v2;
    uint32_t v3;
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[8];
    uint64_t local_18;

    if (*(uint8_t *)sub_141641ca0(local_28, a3, &local_24) != 0) {
        sub_141577430(this, a2, local_24, a4);
        return a2;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b0e0(v1, sub_141613380(local_20, 1087, v1));
    v2 = (struct s_141577740_33 *)local_18;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
