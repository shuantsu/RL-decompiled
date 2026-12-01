/* class_141f228a0::vf77 @ 0x1410984f0
 * name: class_141f228a0::vf77 (vtable); C name class_141f228a0__vf77
 * 126 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141098517 sub_141097910
 *   0x141098538 sub_14108e840
 *   0x141098549 sub_14108d8d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f228a0 (slot 77, overrides _purecall) [likely]
 * vtable slots:
 *   slot 77 of 0x141f228a0 vtable_141f228a0 [code]
 * interface:
 *   signature: i32@rax class_141f228a0__vf77(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410984f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fe3150_3 * */
    uint64_t f0x18_64; /* struct s_1410984f0_32 * */
    uint8_t _pad_0x20[720];
    uint8_t f0x2f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410984f0_1) == 753, "");

struct class_141f228a0; /* likely: a class, its layout is in types.h */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_14108d8d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410984f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410984f0_32) == 8, "");

// 0x1410984f0 class_141f228a0__vf77 (126 bytes)
// likely: the result (heuristic)
int32_t class_141f228a0__vf77(struct class_141f228a0 *this, struct s_1410984f0_1 *a2)
{
    struct s_14108d8d0_0 *v1;
    struct s_1410984f0_32 *v2;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (struct s_14108d8d0_0 *)sub_141097910(this, 0, a2->f0x10_64, (void *)a2 + 32, (a2->f0x2f0_8 >> 2) & 1);
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct s_1410984f0_32 *)a2->f0x18_64;
    local_18 = v2->f0x0_32;
    local_14 = v2->f0x4_32;
    local_10 = (uint32_t)sub_14108e840(v1);
    sub_14108d8d0(v1, &local_18);
    return 1;
}
