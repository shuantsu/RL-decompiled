/* class_1420a3848::vf38 @ 0x1419368f0
 * name: class_1420a3848::vf38 (vtable); C name class_1420a3848__vf38
 * 160 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141936938 (indirect)
 *   0x14193695a (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a3848 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i8@rax class_1420a3848__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x22c8_64, f0x22d4_32 */

// 0x1419368f0 class_1420a3848__vf38 (160 bytes)
// likely: the result (heuristic)
int8_t class_1420a3848__vf38(struct class_1420a3848 *this, void *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5, *v6;
    uint32_t v8;

    if (this->f0x22d4_32 == 0) {
        return 1;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)(uint32_t)v1 << 4;
        v3 = *(ptr_u *)(this->f0x22c8_64 + v2);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = VCALL(v3, 24)(v3) /* likely */;
        }
        v5 = a2 + (v1 << 3);
        *(uint32_u *)v5 = v4;
        v6 = *(ptr_u *)(this->f0x22c8_64 + v2 + 8);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = VCALL(v6, 24)(v6) /* likely */;
        }
        *(uint32_u *)(v5 + 4) = v7;
        v8 = (uint32_t)v1 + 1;
        v1 = v8;
    } while (v8 < this->f0x22d4_32);
    return 1;
}
