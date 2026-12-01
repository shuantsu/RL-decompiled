/* class_141b66028::vf8_off496 @ 0x14037b2d0
 * name: class_141b66028::vf8_off496 (vtable); C name class_141b66028__vf8_off496
 * 196 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037b2ef sub_1403ac980
 *   0x14037b31f (indirect)
 *   0x14037b342 (indirect)
 *   0x14037b35f (indirect)
 *   0x14037b386 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b66028 (slot 8 of its table at +0x1f0, overrides sub_1402d4060)
 * vtable slots:
 *   slot 8 of 0x141b662a8 vtable_141b662a8 [code]
 * interface:
 *   signature: i64@rax class_141b66028__vf8_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_14037b2d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037b2d0_1) == 4, "");

// 0x14037b2d0 class_141b66028__vf8_off496 (196 bytes)
// likely: the result (heuristic)
struct class_141a681c8 *class_141b66028__vf8_off496(struct class_141a681c8 *this, struct s_14037b2d0_1 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    int32_t v4, v5, v7, v8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = *(uint32_u *)(*(uint64_u *)((void *)this + 168) + ((int64_t)(int32_t)a2->f0x0_32 << 2));
    v1 = sub_1403ac980(a2);
    v2 = this->f0x50_32;
    *(uint32_u *)shadow_1 = v1;
    if (v2 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_0, 4) /* likely */;
    } else {
        v3 = (uint64_t)&shadow_0[3];
        v4 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v3, 1) /* likely */;
            v5 = v4 - 1;
            v3 = v3 - 1;
            v4 = v5;
        } while (v4 > -1);
    }
    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_1, 4) /* likely */;
        return this;
    }
    v6 = (uint64_t)&shadow_1[3];
    v7 = 3;
    do {
        this->vt->vf1_DumpTempAllocsToFile(this, v6, 1) /* likely */;
        v8 = v7 - 1;
        v6 = v6 - 1;
        v7 = v8;
    } while (v7 > -1);
    return this;
}
