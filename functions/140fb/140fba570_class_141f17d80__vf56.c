/* class_141f17d80::vf56 @ 0x140fba570
 * name: class_141f17d80::vf56 (vtable); C name class_141f17d80__vf56
 * 130 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba58d sub_140fbca30
 *   0x140fba59e sub_141001de0
 *   0x140fba5ad sub_140fbca30
 *   0x140fba5d6 sub_140fd9050
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 56, overrides sub_141001de0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 56 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 56 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf56(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbe9ff, through class_141f17d80::vf56
 */
struct s_141001de0_1; /* likely: accessed elsewhere (types.h) */

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140fba570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba570_32) == 214, "");

// 0x140fba570 class_141f17d80__vf56 (130 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf56(struct class_141f17d80 *this, struct s_141001de0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_140fba570_32 *v3;

    v1 = sub_140fbca30(this);
    v2 = sub_141001de0(this, a2, a3);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if ((uint8_t)v1 == (uint8_t)sub_140fbca30(this)) {
        return (uint64_t)(uint32_t)v2;
    }
    v3 = (struct s_140fba570_32 *)this->f0x68_64;
    if (v3 != NULL && ((int16_t)v3->f0xd0_16 > 0 || (int16_t)v3->f0xd4_16 >= 1)) {
        sub_140fd9050(1);
    }
    return (uint64_t)(uint32_t)v2;
}
