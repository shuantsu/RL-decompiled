/* class_141c07340::vf8 @ 0x140595be0
 * name: class_141c07340::vf8 (vtable); C name class_141c07340__vf8
 * 147 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595be9 sub_1403b2430
 *   0x140595c42 sub_14058a3a0
 *   0x140595c51 sub_1404c2720
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3f74 g_1422c3f74 arg
 * class: class_141c07340 (slot 8, overrides sub_1403b2430; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141c07340 vtable_141c07340 [code]
 *   slot 8 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 8 of 0x141c08038 vtable_141c08038 [code]
 *   slot 8 of 0x141c08968 vtable_141c08968 [code]
 * interface:
 *   signature: i64@rax class_141c07340__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x60_32, f0xe0_8, f0xe4_8, f0xec_32 */

struct s_1404c2720_0; /* likely: accessed elsewhere (types.h) */

// 0x140595be0 class_141c07340__vf8 (147 bytes)
// likely: the result (heuristic)
uint64_t class_141c07340__vf8(struct class_141c07340 *this)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct class_141c07340 *v5;

    sub_1403b2430(this);
    v1 = this->f0x60_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        this->f0xe4_8 = 13;
    }
    this->f0x60_32 = (this->f0xe0_8 == 5 ? (uint32_t)2 : 0) | (v1 & 0xfffffffd);
    v2 = this->f0x10_32;
    if ((v2 >> 25) & 1) {
        return v2;
    }
    v3 = (void *)this;
    do {
        if (((uint64_t)*(uint32_u *)(v3 + 16) & 0x600) != 0) {
            return (uint64_t)v3;
        }
        v3 = *(ptr_u *)(v3 + 64);
    } while (v3 != NULL);
    sub_14058a3a0(&g_1422c3f74, this, /*out rax*/ &v4);
    v5 = (struct class_141c07340 *)this->f0x40_64;
    this->f0xec_32 = v4;
    v3 = (void *)sub_1404c2720(v5);
    if (v3 == NULL) {
        return this->vt->vf82(this) /* likely */;
    }
    return (uint64_t)v3;
}
