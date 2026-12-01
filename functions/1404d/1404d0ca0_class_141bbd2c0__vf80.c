/* class_141bbd2c0::vf80 @ 0x1404d0ca0
 * name: class_141bbd2c0::vf80 (vtable); C name class_141bbd2c0__vf80
 * 249 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0ccd (indirect)
 *   0x1404d0ce3 (indirect)
 *   0x1404d0cf1 (indirect)
 * tail calls:
 *   sub_1404f1820
 *   sub_1404fbb90
 *   sub_1404fbb90
 *   sub_1404fbb90
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3490 u"%s> Missing input texture"
 *   0x141bb34d0 u"CustomTexture> Missing input texture"
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * class: class_141bbd2c0 (slot 80, overrides sub_14044f570) [likely]
 * vtable slots:
 *   slot 80 of 0x141bbd2c0 vtable_141bbd2c0 [code]
 * interface:
 *   signature: i64@rax class_141bbd2c0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbd2c0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32, f0xc0_64 */

struct s_1404d0ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0ca0_32) == 225, "");

// 0x1404d0ca0 class_141bbd2c0__vf80 (249 bytes)
// likely: the result (heuristic)
uint64_t class_141bbd2c0__vf80(struct class_141bbd2c0 *this, void *a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    struct s_1404d0ca0_32 *v6;
    uint32_t v7;
    bool v8;

    v1 = this->f0xc0_64;
    if (v1 != 0) {
        v2 = VCALL(a2, 39)(a2, v1) /* likely */;
        v3 = *(ptr_u *)a2;
        v4 = VTCALL(v3, 37)(a2, 0, 0, 0) /* likely */;
        v5 = VTCALL(v3, 38)(a2, (uint32_t)v2, (uint32_t)v4) /* likely */;
        v6 = (struct s_1404d0ca0_32 *)this->f0xc0_64;
        return sub_1404f1820(a2, (uint32_t)v5, v6, v6->f0xe0_8);
    }
    v7 = this->f0x90_32;
    v8 = v7 == 0;
    if ((int32_t)(v8 ? 0 : v7 - 1) < 1) {
        return sub_1404fbb90(a2, u"CustomTexture> Missing input texture") /* likely */;
    }
    if (v8) {
        return sub_1404fbb90(a2, u"%s> Missing input texture", &g_141a682c0) /* likely */;
    }
    return sub_1404fbb90(a2, u"%s> Missing input texture", this->f0x88_64) /* likely */;
}
