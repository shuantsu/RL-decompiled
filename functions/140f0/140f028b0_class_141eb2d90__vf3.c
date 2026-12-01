/* class_141eb2d90::vf3 @ 0x140f028b0
 * name: class_141eb2d90::vf3 (vtable); C name class_141eb2d90__vf3
 * 192 bytes, 8 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f028cb sub_14038f5c0
 *   0x140f02916 (indirect)
 *   0x140f02925 sub_14038f5c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb2d40 g_141eb2d40 stored
 *   0x141eb2de8 g_141eb2de8 stored
 * class: class_141eb2d90 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: i64@rax class_141eb2d90__vf3(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140f028b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[2064];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f028b0_32) == 2073, "");

struct class_141eb2d40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_32 */

struct class_141eb2de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_32, f0x48_32 */

// 0x140f028b0 class_141eb2d90__vf3 (192 bytes)
// likely: the result (heuristic)
uint64_t class_141eb2d90__vf3(struct class_141eb2d90 *this)
{
    struct s_140f028b0_32 *v1;
    struct class_141eb2de8 *v2;
    uint64_t v3;
    struct class_141eb2d40 *v4;

    v1 = (struct s_140f028b0_32 *)this->f0x18_64;
    if ((v1->f0x818_8 & 1) != 0) {
        if ((uint32_t)VCALL(v1, 263)(v1) /* likely */ != 0) {
            return (uint64_t)this;
        }
        v2 = (struct class_141eb2de8 *)sub_14038f5c0(80) /* likely */;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            *(uint128_u *)((void *)v2 + 32) = 0;
            *(uint128_u *)((void *)v2 + 48) = 0;
            v2->f0x40_32 = v2->f0x40_32 & 0xfffffffe;
            v2->vt = (void *)&g_141eb2de8;
            v2->f0x48_32 = 0;
            return (uint64_t)v2;
        }
        v3 = 0;
    } else {
        v4 = (struct class_141eb2d40 *)sub_14038f5c0(72) /* likely */;
        if (v4 != NULL) {
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x18_64 = 0;
            *(uint128_u *)((void *)v4 + 32) = 0;
            *(uint128_u *)((void *)v4 + 48) = 0;
            v4->f0x40_32 = v4->f0x40_32 & 0xfffffffe;
            v4->vt = (void *)&g_141eb2d40;
            return (uint64_t)v4;
        }
        v3 = 0;
    }
    return v3;
}
