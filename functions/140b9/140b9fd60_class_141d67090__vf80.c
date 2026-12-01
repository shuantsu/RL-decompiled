/* class_141d67090::vf80 @ 0x140b9fd60
 * name: class_141d67090::vf80 (vtable); C name class_141d67090__vf80
 * 125 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9fd94 class_141d66210::class_141d66210
 *   0x140b9fdb0 (indirect)
 *   0x140b9fdce sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67090 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141d67090 vtable_141d67090 [code]
 *   slot 80 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 80 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67090__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_8 */

struct s_140b9fd60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fd60_32) == 204, "");

// 0x140b9fd60 class_141d67090__vf80 (125 bytes)
// likely: that there is no result (heuristic)
void class_141d67090__vf80(struct class_141d67090 *this)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_e8[144];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;

    if ((this->f0x68_8 & 2) != 0) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x60_64 + 200);
    if (v1 == 3 || v1 == 2) {
        class_141d66210__ctor((struct class_141d66210 *)local_e8, this, 1);
        local_18 = local_18 | 8;
        this->vt->vf85(this, local_e8, 0) /* likely */;
        local_50 = 0;
        v2 = local_58;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    }
    return;
}
