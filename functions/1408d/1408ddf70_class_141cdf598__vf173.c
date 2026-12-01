/* class_141cdf598::vf173 @ 0x1408ddf70
 * name: class_141cdf598::vf173 (vtable); C name class_141cdf598__vf173
 * 163 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408ddfb6 sub_140737860
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cdf598 (slot 173, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 173 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 173 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 173 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 173 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 173 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 173 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 173 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 173 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i32@rax class_141cdf598__vf173(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_1408ddf70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ddf70_3) == 12, "");

struct s_140737860_3; /* likely: accessed elsewhere (types.h) */

struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ddf70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408ddf70_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_1408ddf70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ddf70_32) == 72, "");

struct s_1408ddf70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ddf70_33) == 404, "");

struct s_1408ddf70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ddf70_34) == 12, "");

// 0x1408ddf70 class_141cdf598__vf173 (163 bytes)
// likely: the result (heuristic)
int32_t class_141cdf598__vf173(struct class_141cdf598 *this, struct s_140737860_3 *a2, struct s_140737860_2 *a3, struct s_1408ddf70_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1408ddf70_34 *v1;
    uint64_t v2, v3;
    struct s_1408ddf70_32 *v4;
    struct s_1408ddf70_33 *v5;

    v1 = (struct s_1408ddf70_34 *)a5;
    v2 = a6;
    v3 = this->f0x90_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1408ddf70_32 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, a3, a2, v2, 0xa20df, v3, 0);
    for (; v4 != NULL; v4 = v4->f0x0_64) {
        v5 = (struct s_1408ddf70_33 *)v4->f0x40_64;
        if (v5 == NULL || (v5->f0x190_32 & 0x200) != 0) {
            a4->f0x0_64 = v4->f0x10_64;
            a4->f0x8_32 = v4->f0x18_32;
            v1->f0x0_64 = v4->f0x1c_64;
            v1->f0x8_32 = v4->f0x24_32;
            return 1;
        }
    }
    return 0;
}
