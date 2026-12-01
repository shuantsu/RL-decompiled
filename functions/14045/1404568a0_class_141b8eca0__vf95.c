/* class_141b8eca0::vf95 @ 0x1404568a0
 * name: class_141b8eca0::vf95 (vtable); C name class_141b8eca0__vf95
 * 122 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404568a9 class_141b7eaa0::vf95
 *   0x1404568bf sub_140434480
 *   0x14045690f sub_140438e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8eca0 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 95 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 95 of 0x141b8f358 vtable_141b8f358 [code]
 * interface:
 *   signature: void class_141b8eca0__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8eca0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x9c_64, f0xa4_32, f0x270_64 */

struct s_1404568a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
    uint64_t f0x29c_64;
    uint32_t f0x2a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404568a0_32) == 680, "");

// 0x1404568a0 class_141b8eca0__vf95 (122 bytes)
// likely: that there is no result (heuristic)
void class_141b8eca0__vf95(struct class_141b8eca0 *this, uint32_t a2)
{
    struct s_1404568a0_32 *v1, *v2, *v3;
    uint8_t local_28[32];

    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2);
    v1 = (struct s_1404568a0_32 *)this->f0x270_64;
    if (v1 != NULL) {
        sub_140434480(local_28, v1);
        v2 = (struct s_1404568a0_32 *)this->f0x270_64;
        v2->f0x290_64 = this->f0x90_64;
        v2->f0x298_32 = this->f0x98_32;
        v3 = (struct s_1404568a0_32 *)this->f0x270_64;
        v3->f0x29c_64 = this->f0x9c_64;
        v3->f0x2a4_32 = this->f0xa4_32;
        sub_140438e40(local_28);
    }
    return;
}
