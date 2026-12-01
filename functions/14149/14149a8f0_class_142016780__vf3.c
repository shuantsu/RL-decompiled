/* class_142016780::vf3 @ 0x14149a8f0
 * name: class_142016780::vf3 (vtable); C name class_142016780__vf3
 * 112 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a908 sub_141466500
 *   0x14149a91d sub_1414993f0
 *   0x14149a93b sub_14149aeb0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016780 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142016780 vtable_142016780 [code]
 * interface:
 *   signature: i64@rax class_142016780__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a8f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a8f0_1) == 64, "");

struct class_142016780; /* likely: a class, its layout is in types.h */

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149a8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a8f0_32) == 160, "");

// 0x14149a8f0 class_142016780__vf3 (112 bytes)
// likely: the result (heuristic)
uint64_t class_142016780__vf3(struct class_142016780 *this, struct s_14149a8f0_1 *a2)
{
    struct s_14149a8f0_32 *v1;
    struct s_1414993f0_0 *v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_14149a8f0_32 *)sub_141466500(this, shadow_2, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1414993f0_0 *)a2->f0x38_64;
    v1 = (struct s_14149a8f0_32 *)sub_1414993f0(v2);
    if (v1 != NULL) {
        if (v1->f0x90_64 != 0) {
            sub_14149aeb0(this, (void *)v2 + 112);
            v1->f0x90_64 = 0;
            v1->f0x98_64 = 0;
            v1 = NULL;
        }
    }
    return (uint64_t)v1;
}
