/* class_142080fc0::vf2 @ 0x14180c430
 * name: class_142080fc0::vf2 (vtable); C name class_142080fc0__vf2
 * 76 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180c443 sub_14180ca30
 *   0x14180c453 (indirect)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080fc0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142080fc0 vtable_142080fc0 [code]
 * interface:
 *   signature: i32@rax class_142080fc0__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080fc0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

// 0x14180c430 class_142080fc0__vf2 (76 bytes)
// likely: the result (heuristic)
int32_t class_142080fc0__vf2(struct class_142080fc0 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint32_t v2, v4, v5;
    bool v3, v6;

    for (;;) {
        v1 = (void *)sub_14180ca30(this, rdx, r8, r9) /* likely */;
        if (v1 == NULL) break;
        VCALL(v1, 1)(v1) /* likely */;
        this->f0x48_32 = this->f0x48_32 - 1;
        rdx = __clobbered_rdx;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
    }
    v2 = this->f0x48_32;
    v3 = v2 == 0;
    this->f0x48_32 = v3 ? 0 : v2;
    if (-v2 == 0) {
        v4 = v3 ? 0 : (uint64_t)v2;
    } else {
        do {
            v5 = this->f0x48_32;
            v6 = v5 == 0;
            this->f0x48_32 = v6 ? 0 : v5;
        } while (-v5 != 0);
        v4 = v6 ? 0 : (uint64_t)v5;
    }
    return v4;
}
