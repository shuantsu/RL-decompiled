/* class_142072ed0::vf7 @ 0x141771360
 * name: class_142072ed0::vf7 (vtable); C name class_142072ed0__vf7
 * 692 bytes, 27 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb9c0
 * calls:
 *   0x141771391 class_142072d70::vf7
 *   0x1417713a7 sub_141747170
 *   0x1417713b6 (indirect)
 *   0x1417713dd void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1417713e3 sub_141747170
 *   0x1417713f1 (indirect)
 *   0x141771408 (indirect)
 *   0x141771414 (indirect)
 *   0x141771421 (indirect)
 *   0x14177142e (indirect)
 *   0x14177145a (indirect)
 *   0x141771463 (indirect)
 *   0x1417714b9 sub_141747170
 *   0x1417714cd (indirect)
 *   0x1417714f7 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141771510 (indirect)
 *   0x14177154a sub_141792300
 *   0x141771555 (indirect)
 *   0x141771585 sub_141747170
 *   0x14177159d (indirect)
 *   0x1417715af (indirect)
 *   0x1417715e9 sub_141792300
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072ed0 (slot 7, overrides class_142072d70::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: i8@rax class_142072ed0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142072ed0::vf1 at 0x1417711c8, through class_142072ed0::vf7
 */
struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x30_64, f0x38_32, f0x40_64 */

// 0x141771360 class_142072ed0__vf7 (692 bytes)
// likely: the result (heuristic)
int8_t class_142072ed0__vf7(struct class_142072ed0 *this, void *a2)
{
    uint64_t v1, v7, v8, v10, v13, v14, v17, v19, v22;
    void *v2, *v3, *v4, *v5, *v15, *v16, *v21;
    uint8_t v6, v12, v18, v20, v23;
    bool v9, v11;
    uint64_t local_48;
    uint64_t local_38;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_38 = 0xfffffffffffffffe;
    v1 = class_142072d70__vf7((struct class_142072d70 *)this, a2);
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (this->f0x40_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, this->f0x40_64) /* likely */;
        this->f0x40_64 = 0;
    }
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        v4 = v3 - 8;
        eh_vector_destructor_iterator(v3, 4, *(uint64_u *)v4, AK__TempAlloc__DumpTempAllocsToFile);
        v5 = (void *)sub_141747170();
        VCALL(v5, 3)(v5, v4) /* likely */;
        this->f0x30_64 = 0;
    }
    this->f0x28_32 = 0;
    this->f0x38_32 = 0;
    v6 = (uint8_t)VCALL(a2, 1)(a2) /* likely */;
    v7 = VCALL(a2, 1)(a2) /* likely */;
    v8 = VCALL(a2, 1)(a2) /* likely */;
    v1 = VCALL(a2, 1)(a2) /* likely */;
    if (v6 != 72 || (uint8_t)v7 != 66 || (uint8_t)v8 != 77) {
        return 0;
    }
    v9 = (uint8_t)v1 != 1;
    VCALL(a2, 3)(a2) /* likely */;
    v10 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_2 = v10;
    v11 = (uint8_t)v1 == 1;
    if (!v11) {
        *(uint8_t *)shadow_2 = *(uint8_t *)&shadow_2[3];
        *(uint8_t *)&shadow_2[3] = v10;
        v12 = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)&shadow_2[1] = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_2[2] = v12;
        v10 = *(uint32_u *)shadow_2;
    }
    this->f0x28_32 = v10;
    if ((uint32_t)v10 >= 2) {
        v13 = (uint32_t)v10;
        v14 = mulhi_u64(v13, 4) != 0 ? 0xffffffffffffffff : v13 << 2;
        v15 = (void *)sub_141747170();
        v1 = VCALL(v15, 0)(v15, v14 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v14 + 8, 39) /* likely */;
        *(uint64_u *)shadow_2 = v1;
        if (v1 == 0) {
            v16 = NULL;
        } else {
            *(uint64_u *)v1 = v13;
            v16 = (void *)(v1 + 8);
            local_48 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(v16, 4, v13, sub_1402d4060, /*out rax*/ &v1);
        }
        this->f0x30_64 = (uint64_t)v16;
        if (v16 == NULL) {
            return 0;
        }
        v17 = VCALL(a2, 3)(a2) /* likely */;
        *(uint32_u *)shadow_2 = v17;
        if (!v11) {
            *(uint8_t *)shadow_2 = *(uint8_t *)&shadow_2[3];
            *(uint8_t *)&shadow_2[3] = v17;
            v18 = *(uint8_t *)&shadow_2[1];
            *(uint8_t *)&shadow_2[1] = *(uint8_t *)&shadow_2[2];
            *(uint8_t *)&shadow_2[2] = v18;
            v17 = *(uint32_u *)shadow_2;
        }
        sub_141792300((uint32_t)v17, this->f0x28_32, this->f0x30_64, a2, v9);
    }
    v19 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_2 = v19;
    if (!v11) {
        *(uint8_t *)shadow_2 = *(uint8_t *)&shadow_2[3];
        *(uint8_t *)&shadow_2[3] = v19;
        v20 = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)&shadow_2[1] = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_2[2] = v20;
        v19 = *(uint32_u *)shadow_2;
    }
    this->f0x38_32 = v19;
    if ((uint32_t)v19 == 0) {
        return 1;
    }
    v21 = (void *)sub_141747170();
    v1 = VCALL(v21, 0)(v21, (uint64_t)this->f0x38_32 << 2, 62) /* likely */;
    this->f0x40_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    v22 = VCALL(a2, 3)(a2) /* likely */;
    *(uint32_u *)shadow_2 = v22;
    if (!v11) {
        *(uint8_t *)shadow_2 = *(uint8_t *)&shadow_2[3];
        *(uint8_t *)&shadow_2[3] = v22;
        v23 = *(uint8_t *)&shadow_2[1];
        *(uint8_t *)&shadow_2[1] = *(uint8_t *)&shadow_2[2];
        *(uint8_t *)&shadow_2[2] = v23;
        v22 = *(uint32_u *)shadow_2;
    }
    sub_141792300((uint32_t)v22, this->f0x38_32, this->f0x40_64, a2, v9, /*out rax*/ &v19);
    return 1;
}
