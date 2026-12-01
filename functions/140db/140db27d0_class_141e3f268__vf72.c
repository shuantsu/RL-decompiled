/* class_141e3f268::vf72 @ 0x140db27d0
 * name: class_141e3f268::vf72 (vtable); C name class_141e3f268__vf72
 * 223 bytes, 12 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5210
 * calls:
 *   0x140db2804 (indirect)
 *   0x140db281a sub_14038f5c0
 *   0x140db2855 (indirect)
 *   0x140db287e (indirect)
 *   0x140db2892 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f050 g_141e3f050 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 72, overrides _purecall) [likely]
 * vtable slots:
 *   slot 72 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf72(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3f050; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x28_32 */

// 0x140db27d0 class_141e3f268__vf72 (223 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf72(struct class_141e3f268 *this, void *a2)
{
    void *v1, *v2, *v4, *v5, *v6, *v7;
    struct class_141e3f050 *v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    shadow_2 = 1;
    v1 = (void *)this->f0xa0_64;
    v2 = *(ptr_u *)v1;
    shadow_0 = 0;
    VTCALL(v2, 24)(v1, &shadow_2, &shadow_0) /* likely */;
    if (shadow_0 == 0) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    v3 = (struct class_141e3f050 *)sub_14038f5c0(48) /* likely */;
    shadow_3 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (void *)shadow_0;
        v3->f0x8_32 = 0;
        v3->vt = (void *)&g_141e3f050;
        v3->f0x10_64 = (uint64_t)&g_141b5d378;
        v3->f0x18_64 = (uint64_t)v4;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4) /* likely */;
        }
        v3->f0x28_32 = v3->f0x28_32 & 0xfffffffe;
    }
    v5 = v3 == NULL ? NULL : (void *)v3 + 16;
    *(ptr_u *)a2 = v5;
    if (v5 != NULL) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 192)(v6, v5) /* likely */;
    }
    v7 = (void *)shadow_0;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7) /* likely */;
    }
    return a2;
}
