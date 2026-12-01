/* class_141e3f268::vf98 @ 0x140dbf610
 * name: class_141e3f268::vf98 (vtable); C name class_141e3f268__vf98
 * 224 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbf64f (indirect)
 *   0x140dbf6b1 sub_1402d7bd0
 *   0x140dbf6d2 sub_140324c10
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 98, overrides _purecall) [likely]
 * vtable slots:
 *   slot 98 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf98(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbf610 class_141e3f268__vf98 (224 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf98(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v4, *v6, *v9;
    bool v2;
    uint64_t v3, v12, v13;
    int32_t v5, v7, v8, v10, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0xa8_64;
    v2 = a4 == NULL;
    shadow_0 = *(uint64_u *)(v2 ? 24 : (uint64_t)a4 + 8);
    VCALL(v1, 8)(v1, a3, 1, &shadow_0) /* likely */;
    if (*(uint64_u *)(v2 ? 40 : (uint64_t)a4 + 24) == 0) {
        return;
    }
    v3 = v2 ? 136 : (uint64_t)a4 + 120;
    v4 = (void *)(v3 + 8);
    v5 = *(uint32_u *)v4;
    if (v5 >= 1) {
        v6 = *(ptr_u *)v3;
        v7 = 0;
        do {
            if (*(uint32_u *)v6 == a3) {
                return;
            }
            v8 = v7 + 1;
            v6 = v6 + 4;
            v7 = v8;
        } while (v7 < v5);
    }
    v9 = (void *)(v3 + 12);
    v10 = *(uint32_u *)v9;
    v11 = v5 + 1;
    *(uint32_u *)v4 = v11;
    if (v11 > v10) {
        v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 4);
        *(uint32_u *)v9 = v12;
        v13 = *(uint64_u *)v3;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            *(uint64_u *)v3 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(*(uint64_u *)v3 + ((int64_t)v5 << 2)) = a3;
    return;
}
