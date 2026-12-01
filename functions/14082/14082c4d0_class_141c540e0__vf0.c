/* class_141c540e0::vf0 @ 0x14082c4d0
 * name: class_141c540e0::vf0 (vtable); C name class_141c540e0__vf0
 * 583 bytes, 30 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082c4f7 sub_1402d50b0
 *   0x14082c50d sub_1402d50b0
 *   0x14082c538 sub_1402d7bd0
 *   0x14082c556 sub_140324c10
 *   0x14082c599 sub_1402d7bd0
 *   0x14082c5b7 sub_140324c10
 *   0x14082c5ee (indirect)
 *   0x14082c60b wcslen (import)
 *   0x14082c637 sub_140324c10
 *   0x14082c654 memcpy (import)
 *   0x14082c67b sub_140324c10
 *   0x14082c6a3 memcpy (import)
 *   0x14082c6bf sub_1403a9c70
 *   0x14082c6d2 (indirect)
 *   0x14082c6e8 sub_140324820
 *   0x14082c6f6 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b514a0 u"\r\n"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc2d0 g_1424fc2d0 read 8
 * class: class_141c540e0 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x141c540e0 vtable_141c540e0 [code]
 * interface:
 *   signature: void class_141c540e0__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c540e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_32, f0x24_32, f0x28_64 */

struct s_14082c4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082c4d0_32) == 8, "");

// 0x14082c4d0 class_141c540e0__vf0 (583 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141c540e0__vf0(struct class_141c540e0 *this, void *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v6, v7, v8, v19;
    uint64_t v4, v5, v9, v10, v11, v14, v17, v18, v20, v21, v22;
    void *v12;
    struct s_14082c4d0_32 *v13;
    uint32_t v15;
    bool v16;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    sub_1402d50b0((void *)this + 24, a2);
    if (this->f0x10_32 != 0) {
        sub_1402d50b0((void *)this + 24, u"\r\n");
    }
    v1 = this->f0x20_32;
    v2 = -(int32_t)(v1 != 0) + (v1 + 2);
    this->f0x20_32 = v2;
    v3 = this->f0x24_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 2);
        this->f0x24_32 = v4;
        v5 = this->f0x18_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x18_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(this->f0x18_64 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1)) = 10;
    if (this->f0x10_32 != 0) {
        v6 = this->f0x20_32;
        v7 = -(int32_t)(v6 != 0) + (v6 + 3);
        this->f0x20_32 = v7;
        v8 = this->f0x24_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            this->f0x24_32 = v9;
            v10 = this->f0x18_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                this->f0x18_64 = sub_140324c10(v10, (uint32_t)(v9 << 1), 8) /* likely */;
            }
        }
        v11 = this->f0x18_64 + ((int64_t)(v6 == 0 ? v6 : v6 - 1) << 1);
        *(uint32_u *)v11 = 0xa000d;
        *(uint16_u *)(v11 + 4) = 0;
    }
    v12 = *(ptr_u *)&g_1422b1420;
    VCALL(v12, 0)(v12, a2, a3) /* likely */;
    v13 = (struct s_14082c4d0_32 *)this->f0x28_64;
    if (v13 == NULL) {
        return;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v14 = 0;
    } else {
        v14 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v14;
    local_c = v14;
    v15 = v14 << 1;
    v16 = (int32_t)v14 < 1;
    if (v16) {
        v17 = 0;
        v18 = 0;
    } else {
        v17 = sub_140324c10(0, v15, 8) /* likely */;
        local_18 = v17;
        v18 = v17;
    }
    if ((uint32_t)v14 != 0) {
        memcpy(v17, a2, (int64_t)(int32_t)v14 << 1) /* likely */;
    }
    local_28 = 0;
    *(uint32_u *)&local_20[4] = v14;
    *(uint32_u *)local_20 = v14;
    if (v16) {
        v19 = v14;
        v20 = 0;
    } else {
        v20 = sub_140324c10(0, v15, 8) /* likely */;
        local_28 = v20;
        v19 = *(uint32_u *)local_20;
    }
    if (v19 != 0) {
        memcpy(v20, (uint32_t)v14 != 0 ? v18 : (uint64_t)&g_141a682c0, (int64_t)v19 << 1) /* likely */;
    }
    v21 = *(uint64_u *)(v13->f0x0_64 + 536);
    ((fn_t)v21)(v13, sub_1403a9c70(v13, *(uint64_u *)&g_1424fc2d0, 0), &local_28, 0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v22 = local_28;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    return;
}
