/* class_141ce4200::vf20 @ 0x1409091c0
 * name: class_141ce4200::vf20 (vtable); C name class_141ce4200__vf20
 * 482 bytes, 24 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090927f (indirect)
 *   0x1409092b6 sub_140439840
 *   0x14090930b memmove (import)
 *   0x140909328 sub_1402d7bd0
 *   0x140909357 sub_140324c10
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bd78 g_141b8bd78 stored
 * class: class_141ce4200 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 20 of 0x141ce4200 vtable_141ce4200 [code]
 * interface:
 *   signature: void class_141ce4200__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

// 0x1409091c0 class_141ce4200__vf20 (482 bytes)
// likely: that there is no result (heuristic)
void class_141ce4200__vf20(struct class_141ce4200 *this, uint64_t a2)
{
    uint64_t v1, v3, v8, v12, v13, v16, v19;
    int32_t v2, v5, v15, v18, v20;
    void *v4, *v6, *v7, *v10, *v14, *v17;
    int64_t v9, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    if ((int32_t)this->f0x90_32 < 1) {
        return;
    }
    shadow_2 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x88_64 + v1;
        v4 = (void *)(v3 + 976);
        v5 = *(uint32_u *)v4;
        if (v5 < 1) goto continue_b21;
        v6 = (void *)(v3 + 968);
        v7 = *(ptr_u *)v6;
        v8 = 0;
        v9 = 0;
        while (*(uint64_u *)v7 != a2) {
            v9 = v9 + 1;
            if (v9 >= v5) goto continue_b21;
            v7 = v7 + 960;
            v8 = (uint32_t)v8 + 1;
        }
        if ((int32_t)v8 < 0 || (int32_t)v8 >= v5) goto continue_b21;
        if (*(uint32_u *)(v3 + 984) != 0) {
            v10 = (void *)(v9 * 960 + (*(uint64_u *)v6 + 16));
            VCALL(v10, 7)(v10, (int64_t)v5) /* likely */;
        }
        v11 = (int32_t)(v8 + 1);
        if (v9 < v11) {
            v12 = v9 * 960;
            v13 = v11 - v9;
            do {
                v14 = (void *)(*(uint64_u *)v6 + 16 + v12);
                *(ptr_u *)(v14 + 800) = (void *)&g_141b8bd78;
                sub_140439840(v14);
                v12 = v12 + 960;
                v13 = v13 - 1;
            } while (v13 != 0);
            v1 = shadow_2;
            this = (struct class_141ce4200 *)shadow_0;
            a2 = shadow_1;
        }
        v15 = ~(uint32_t)v8 + *(uint32_u *)v4;
        if (v15 != 0) {
            v16 = *(uint64_u *)v6;
            memmove((int64_t)(int32_t)v8 * 960 + v16, v11 * 960 + v16, (int64_t)v15 * 960, v16) /* likely */;
        }
        *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
        v17 = (void *)(v3 + 980);
        v18 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v4, *(uint32_u *)v17, 960);
        if ((uint32_t)v18 == *(uint32_u *)v17) goto continue_b21;
        *(uint32_u *)v17 = v18;
        v19 = *(uint64_u *)v6;
        if (v19 != 0 || v18 >= 1) {
            *(uint64_u *)v6 = sub_140324c10(v19, (uint32_t)(v18 * 960), 8) /* likely */;
        }
    continue_b21:
        v1 = v1 + 992;
        v20 = v2 + 1;
        shadow_2 = v1;
        v2 = v20;
    } while (v2 < (int32_t)this->f0x90_32);
    return;
}
