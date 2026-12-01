/* class_142055e38::vf3 @ 0x141682a50
 * name: class_142055e38::vf3 (vtable); C name class_142055e38__vf3
 * 192 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682a78 sub_141641ca0
 *   0x141682a86 sub_14163b090
 *   0x141682aaa sub_141682770
 *   0x141682ada sub_141613380
 *   0x141682ae5 sub_14165b0d0
 *   0x141682af5 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142055e38 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x142055e38 vtable_142055e38 [code]
 * interface:
 *   signature: i64@rax class_142055e38__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641ca0_1; /* likely: accessed elsewhere (types.h) */

struct class_142055e38; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141682a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682a50_32) == 136, "");

struct s_141682a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141682a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682a50_33) == 48, "");

struct s_141682a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682a50_34) == 216, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141682a50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682a50_35) == 28, "");

// 0x141682a50 class_142055e38__vf3 (192 bytes)
// likely: the result; parameter a4 (heuristic)
void *class_142055e38__vf3(struct class_142055e38 *this, void *a2, struct s_141641ca0_1 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_141613380_2 *v2;
    struct s_141682a50_35 *v3;
    uint32_t v4;
    uint8_t local_28[4];
    uint32_t local_24;
    uint8_t local_20[8];
    uint64_t local_18;

    if (*(uint8_t *)sub_141641ca0(local_28, a3, &local_24) != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)(sub_14163b090(this->f0x28_64) + 40) + 208);
        sub_141682770((void *)this + 64, a2, local_24, a4, v1) /* likely */;
        return a2;
    }
    v2 = *(ptr_u *)(this->f0x28_64 + 128);
    sub_14165b0d0(v2, sub_141613380(local_20, 1056, v2));
    v3 = (struct s_141682a50_35 *)local_18;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
