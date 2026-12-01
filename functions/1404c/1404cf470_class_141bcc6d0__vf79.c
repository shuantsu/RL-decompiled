/* class_141bcc6d0::vf79 @ 0x1404cf470
 * name: class_141bcc6d0::vf79 (vtable); C name class_141bcc6d0__vf79
 * 102 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf48c sub_1404fb520
 *   0x1404cf49d sub_1404fb520
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bcc6d0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcc6d0 vtable_141bcc6d0 [code]
 * interface:
 *   signature: i32@rax class_141bcc6d0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcc6d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x140_8 */

struct s_1404cf470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf470_32) == 32, "");

// 0x1404cf470 class_141bcc6d0__vf79 (102 bytes)
// likely: the result (heuristic)
int32_t class_141bcc6d0__vf79(struct class_141bcc6d0 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1404cf470_32 *v3;
    bool v4;

    v1 = (uint32_t)sub_1404fb520((void *)this + 256, a2);
    v2 = sub_1404fb520((void *)this + 200, a2);
    v3 = (struct s_1404cf470_32 *)this->f0xc0_64;
    if (v3 == NULL) {
        v4 = (this->f0x140_8 & 1) == 0;
    } else {
        if (v3->f0x8_32 == 0) {
            return v1;
        }
        v4 = v3->f0x1c_32 == -1;
    }
    return v4 ? v1 : (uint32_t)v2;
}
