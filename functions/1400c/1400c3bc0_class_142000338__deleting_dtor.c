/* class_142000338::~class_142000338 (deleting) @ 0x1400c3bc0
 * name: class_142000338::~class_142000338 (deleting) (vtable); C name class_142000338__deleting_dtor
 * 140 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c3c50
 * calls:
 *   0x1400c3c19 sub_1417096b8
 *   0x1400c3c33 sub_14038f780
 *   0x1400c3c44 _invalid_parameter_noinfo_noreturn (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142000338 g_142000338 stored
 * class: class_142000338 (slot 0 * destructor of class_142000338 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x142000338 vtable_142000338 [code]
 * interface:
 *   signature: i64@rax class_142000338__deleting_dtor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142000338; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64 */

// 0x1400c3bc0 class_142000338__deleting_dtor (140 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142000338 *class_142000338__deleting_dtor(struct class_142000338 *this, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3, *v4;

    this->vt = (void *)&g_142000338;
    v1 = this->f0x8_64;
    if (v1 != 0) {
        v2 = this->f0x18_64 - v1;
        if (v2 >= 4096) {
            v3 = (void *)(v1 - 8);
            v4 = v3 - *(uint64_u *)v3;
            if ((uint64_t)v4 > 31) {
                _invalid_parameter_noinfo_noreturn(v4, v2, a3, a4, 0xfffffffffffffffe) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)&this->f0x8_64 = 0;
        this->f0x18_64 = 0;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return this;
}
