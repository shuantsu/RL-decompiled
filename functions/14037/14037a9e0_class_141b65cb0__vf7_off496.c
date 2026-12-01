/* class_141b65cb0::vf7_off496 @ 0x14037a9e0
 * name: class_141b65cb0::vf7_off496 (vtable); C name class_141b65cb0__vf7_off496
 * 247 bytes, 10 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037aa1f (indirect)
 *   0x14037aa44 (indirect)
 *   0x14037aa82 sub_140387cc0
 *   0x14037aac0 sub_140385310
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65cb0 (slot 7 of its table at +0x1f0, overrides sub_1402d4060)
 * vtable slots:
 *   slot 7 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: i64@rax class_141b65cb0__vf7_off496(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037a9e0 class_141b65cb0__vf7_off496 (247 bytes)
// likely: the result (heuristic)
struct class_141a681c8 *class_141b65cb0__vf7_off496(struct class_141a681c8 *this, void *a2)
{
    uint64_t v1, v8;
    int32_t v2, v3;
    void *v4, *v7;
    struct s_1403ab3f0_0 *v5;
    uint32_t v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_0, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_0[3];
        v2 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    v4 = (void *)this + 1560;
    v5 = *(ptr_u *)v4;
    v6 = *(uint32_u *)shadow_0;
    if (v5 != NULL) {
        if ((v6 & 0xff000000) == 0xf0000000) {
            v7 = (void *)this + 1568;
            v8 = sub_140387cc0((void *)this - 496, (uint8_t)(v6 >> 16), (uint16_t)v6, v5, *(uint64_u *)v7);
            *(uint64_u *)v4 = 0;
            *(uint64_u *)v7 = 0;
            *(uint64_u *)a2 = v8;
            return this;
        }
        *(uint64_u *)v4 = 0;
        *(uint64_u *)((void *)this + 1568) = 0;
    }
    *(uint64_u *)a2 = sub_140385310((void *)this - 496, v6);
    return this;
}
