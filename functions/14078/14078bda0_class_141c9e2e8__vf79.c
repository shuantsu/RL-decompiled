/* class_141c9e2e8::vf79 @ 0x14078bda0
 * name: class_141c9e2e8::vf79 (vtable); C name class_141c9e2e8__vf79
 * 102 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078bdb0 class_141c9dd98::vf79
 *   0x14078bddc sub_14094ce20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9e2e8 (slot 79, overrides class_141c9dd98::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 * interface:
 *   signature: i32@rax class_141c9e2e8__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078bda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[176];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078bda0_1) == 296, "");

struct class_141c9e2e8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_14078be20_2; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14078bda0 class_141c9e2e8__vf79 (102 bytes)
// likely: the result (heuristic)
int32_t class_141c9e2e8__vf79(struct class_141c9e2e8 *this, struct s_14078bda0_1 *a2, struct s_14078be20_2 *a3)
{
    uint64_t v1;
    struct s_14094ce20_0 *v2;

    if ((uint32_t)class_141c9dd98__vf79((struct class_141c9dd98 *)this, a2, a3) == 0) {
        return 0;
    }
    v1 = a2->f0x68_64;
    this->f0xe0_64 = v1;
    if (v1 != 0) {
        return 1;
    }
    a2->f0x120_8 = 2;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 != NULL) {
        a2->f0x124_32 = (uint32_t)sub_14094ce20(v2);
    }
    return 0;
}
