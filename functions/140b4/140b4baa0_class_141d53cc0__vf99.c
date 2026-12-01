/* class_141d53cc0::vf99 @ 0x140b4baa0
 * name: class_141d53cc0::vf99 (vtable); C name class_141d53cc0__vf99
 * 688 bytes, 35 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc810, unwind sub_1419dc840
 * calls:
 *   0x140b4baf3 (indirect)
 *   0x140b4bb17 sub_14038f5c0
 *   0x140b4bb35 class_141d55c68::class_141d55c68
 *   0x140b4bb73 sub_1402d7bd0
 *   0x140b4bb95 sub_140324c10
 *   0x140b4bbec (indirect)
 *   0x140b4bbf3 sub_14038f5c0
 *   0x140b4bc67 class_141c94568::class_141c94568
 *   0x140b4bcc5 sub_1402d7bd0
 *   0x140b4bce7 sub_140324c10
 *   0x140b4bd34 (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141ce8ff0 g_141ce8ff0 stored
 *   0x141d55c00 g_141d55c00 stored
 *   0x141d55c40 g_141d55c40 stored
 * class: class_141d53cc0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf99(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4baa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4baa0_1) == 40, "");

struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

struct class_141d55c68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b4baa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4baa0_32) == 8, "");

struct class_141d55c00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_64, f0x48_32 */

struct s_140b4baa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4baa0_33) == 8, "");

// 0x140b4baa0 class_141d53cc0__vf99 (688 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf99(struct class_141d53cc0 *this, struct s_140b4baa0_1 *a2, uint64_t a3)
{
    int32_t v1, v6, v7, v8, v20, v21, v22;
    struct class_141d55c68 *v2;
    struct class_141d55c68 *v3;
    bool v4, v18;
    uint64_t v5, v9, v10, v11, v19, v23, v24, v25;
    void *v12, *v13, *v26, *v27;
    uint32_t v14, v16, v17, v28;
    struct class_141d55c00 *v15;
    uint32_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)local_30 = 0;
    v1 = this->f0x18c_32;
    if (v1 > -1 || !(((uint32_t)v1 >> 28) & 1)) {
        return;
    }
    local_38 = 0;
    shadow_0 = 0;
    this->vt->vf95(this, &local_38, &shadow_0) /* likely */;
    if ((int32_t)local_38 < 1 || (int32_t)shadow_0 < 1) {
        return;
    }
    v2 = (struct class_141d55c68 *)sub_14038f5c0(368) /* likely */;
    *(ptr_u *)local_30 = v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141d55c68 *)class_141d55c68__ctor(v2, this, a3, 1);
    }
    *(ptr_u *)local_30 = v3;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = *(int32_u *)(v3->f0x8_64 + 4) + (uint64_t)v3 + 16;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    }
    v6 = a2->f0x10_32;
    v7 = v6 + 1;
    a2->f0x10_32 = v7;
    v8 = a2->f0x14_32;
    if (v7 > v8) {
        v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 8);
        a2->f0x14_32 = v9;
        v10 = a2->f0x8_64;
        if (v10 != 0 || (int32_t)v9 >= 1) {
            a2->f0x8_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x8_64 + ((int64_t)v6 << 3)) = v3;
    if (!v4) {
        v11 = *(int32_u *)(v3->f0x8_64 + 4) + (uint64_t)v3 + 16;
        *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    }
    if (!v4) {
        v12 = (void *)v3 + ((int64_t)*(int32_u *)(v3->f0x8_64 + 4) + 8);
        v13 = v12 + 8;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v14 - 1;
        if (v14 == 1 && v12 != NULL) {
            VCALL(v12, 0)(v12, 1) /* likely */;
        }
    }
    v15 = (struct class_141d55c00 *)sub_14038f5c0(80) /* likely */;
    local_28 = (uint64_t)v15;
    if (v15 != NULL) {
        v16 = shadow_0;
        v17 = local_38;
        v15->f0x8_64 = (uint64_t)&g_141d55c40;
        v15->f0x40_64 = (uint64_t)&g_141ba3a68;
        v15->f0x48_32 = 0;
        *(uint32_u *)local_30 = 1;
        class_141c94568__ctor((struct class_141c94568 *)v15, v3, this, v17, v16, 0, (this->f0x18c_32 >> 20) & 1, 1, 0) /* likely */;
        v15->vt = (void *)&g_141d55c00;
        *(ptr_u *)((void *)v15 + *(int32_u *)(v15->f0x8_64 + 4) + 8) = (void *)&g_141ce8ff0;
        v15->f0x38_64 = (uint64_t)this;
    }
    local_28 = (uint64_t)v15;
    v18 = v15 == NULL;
    if (!v18) {
        v19 = *(int32_u *)(v15->f0x8_64 + 4) + (uint64_t)v15 + 16;
        *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
    }
    v20 = a2->f0x20_32;
    v21 = v20 + 1;
    a2->f0x20_32 = v21;
    v22 = a2->f0x24_32;
    if (v21 > v22) {
        v23 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
        a2->f0x24_32 = v23;
        v24 = a2->f0x18_64;
        if (v24 != 0 || (int32_t)v23 >= 1) {
            a2->f0x18_64 = sub_140324c10(v24, (uint32_t)(v23 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x18_64 + ((int64_t)v20 << 3)) = v15;
    if (!v18) {
        v25 = *(int32_u *)(v15->f0x8_64 + 4) + (uint64_t)v15 + 16;
        *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    }
    if (!v18) {
        v26 = (void *)v15 + ((int64_t)*(int32_u *)(v15->f0x8_64 + 4) + 8);
        v27 = v26 + 8;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 - 1;
        if (v28 == 1 && v26 != NULL) {
            VCALL(v26, 0)(v26, v28) /* likely */;
        }
    }
    return;
}
