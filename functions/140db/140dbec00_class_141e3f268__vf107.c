/* class_141e3f268::vf107 @ 0x140dbec00
 * name: class_141e3f268::vf107 (vtable); C name class_141e3f268__vf107
 * 336 bytes, 14 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbec6c (indirect)
 *   0x140dbec7d sub_140db7820
 *   0x140dbec9f (indirect)
 *   0x140dbed08 sub_1402d7bd0
 *   0x140dbed29 sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 107, overrides _purecall) [likely]
 * vtable slots:
 *   slot 107 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf107(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbec00 class_141e3f268__vf107 (336 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_141e3f268__vf107(struct class_141e3f268 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v6, *v8, *v10, *v12, *v15;
    uint64_t v3, v7, v9, v18, v19;
    bool v4;
    int32_t v11, v13, v14, v16, v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = v1 == NULL ? 0 : (uint64_t)v1 - 16;
    v4 = v2 == NULL;
    v5 = (void *)this->f0xa8_64;
    shadow_1 = *(uint64_u *)(v4 ? 24 : (uint64_t)v2 + 8);
    VCALL(v5, 8)(v5, a3, 1, &shadow_1) /* likely */;
    if (v3 != 0) {
        v6 = (void *)(v3 + 16);
    } else {
        v6 = NULL;
    }
    v7 = sub_140db7820(this, v6);
    v8 = (void *)this->f0xa8_64;
    a5 = v7;
    VCALL(v8, 10)(v8, a4, 1, &a5) /* likely */;
    if (*(uint64_u *)(v4 ? 40 : (uint64_t)v2 + 24) == 0) {
        if (*(uint64_u *)(v4 ? 48 : (uint64_t)v2 + 32) == 0) {
            return;
        }
    }
    v9 = v4 ? 104 : (uint64_t)v2 + 88;
    v10 = (void *)(v9 + 8);
    v11 = *(uint32_u *)v10;
    if (v11 >= 1) {
        v12 = *(ptr_u *)v9;
        v13 = 0;
        do {
            if (*(uint32_u *)v12 == a3) {
                return;
            }
            v14 = v13 + 1;
            v12 = v12 + 4;
            v13 = v14;
        } while (v13 < v11);
    }
    v15 = (void *)(v9 + 12);
    v16 = *(uint32_u *)v15;
    v17 = v11 + 1;
    *(uint32_u *)v10 = v17;
    if (v17 > v16) {
        v18 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v16, 4);
        *(uint32_u *)v15 = v18;
        v19 = *(uint64_u *)v9;
        if (v19 != 0 || (int32_t)v18 >= 1) {
            *(uint64_u *)v9 = sub_140324c10(v19, (uint32_t)(v18 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(*(uint64_u *)v9 + ((int64_t)v11 << 2)) = a3;
    return;
}
