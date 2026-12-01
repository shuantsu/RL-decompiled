/* class_141bbf540::vf81 @ 0x1404dc2f0
 * name: class_141bbf540::vf81 (vtable); C name class_141bbf540__vf81
 * 193 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dc325 sub_1402e3790
 *   0x1404dc34b sub_1402e3790
 *   0x1404dc371 sub_1402e3790
 *   0x1404dc395 sub_1402e3790
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bbf540 (slot 81, overrides sub_1404dc2e0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141bbf540 vtable_141bbf540 [code]
 *   slot 81 of 0x141bbf860 vtable_141bbf860 [code]
 * interface:
 *   signature: i64@rax class_141bbf540__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbf540; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xc0_64 */

struct s_1404dc2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc2f0_32) == 60, "");

struct s_1402e3790_0; /* likely: accessed elsewhere (types.h) */

// 0x1404dc2f0 class_141bbf540__vf81 (193 bytes)
// likely: the result (heuristic)
void *class_141bbf540__vf81(struct class_141bbf540 *this)
{
    struct s_1404dc2f0_32 *v1, *v3, *v5, *v7;
    void *v2, *v4, *v6, *v8;

    v1 = (struct s_1404dc2f0_32 *)this->f0xc0_64;
    if (v1->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)v1->f0x0_64;
    }
    sub_1402e3790(this->f0xb0_64, v2);
    v3 = (struct s_1404dc2f0_32 *)this->f0xc0_64;
    if (v3->f0x18_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)v3->f0x10_64;
    }
    sub_1402e3790(this->f0xb0_64 + 40, v4);
    v5 = (struct s_1404dc2f0_32 *)this->f0xc0_64;
    if (v5->f0x28_32 == 0) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)v5->f0x20_64;
    }
    sub_1402e3790(this->f0xb0_64 + 80, v6);
    v7 = (struct s_1404dc2f0_32 *)this->f0xc0_64;
    if (v7->f0x38_32 == 0) {
        v8 = (void *)&g_141a682c0;
    } else {
        v8 = (void *)v7->f0x30_64;
    }
    sub_1402e3790(this->f0xb0_64 + 120, v8);
    return (void *)this + 176;
}
