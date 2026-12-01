/* class_141c4b858::vf11 @ 0x14062fe40
 * name: class_141c4b858::vf11 (vtable); C name class_141c4b858__vf11
 * 521 bytes, 32 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062fe9b sub_1402d7bd0
 *   0x14062fec3 sub_140324c10
 *   0x14062ff24 sub_1402d86e0
 *   0x14062ff69 (indirect)
 *   0x14062ff8c sub_140324c10
 *   0x14062ffa4 sub_1402d86e0
 *   0x14063002b sub_1402daf70
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062fe40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062fe40_1) == 380, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_64, f0x1a8_32, f0x1ac_32, f0x1c4_32 */

struct s_14062fe40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062fe40_32) == 28, "");

struct s_14062fe40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062fe40_33) == 76, "");

// 0x14062fe40 class_141c4b858__vf11 (521 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf11(struct class_141c4b858 *this, struct s_14062fe40_1 *a2)
{
    int32_t v1, v3, v4, v5, v6, v10, v17, v19;
    void *v2, *v9, *v12, *v13;
    uint64_t v7, v8, v11, v14;
    struct s_14062fe40_33 *v15;
    uint32_t v16, v18;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = this->f0x1a8_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x1a0_64;
        v3 = 0;
        do {
            if (*(uint64_u *)v2 == (uint64_t)a2) goto L_b9;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = v1 + 1;
    this->f0x1a8_32 = v5;
    v6 = this->f0x1ac_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        this->f0x1ac_32 = v7;
        v8 = this->f0x1a0_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x1a0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x1a0_64 + ((int64_t)v1 << 3)) = a2;
L_b9:
    if (this->f0x1c4_32 == 0) {
        return;
    }
    v9 = (void *)a2 + 336;
    local_48 = (uint64_t)v9;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a2 + 352;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a2->f0x178_32 == 0) {
        v10 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v10 = local_2c;
    }
    local_20 = (uint64_t)v9;
    local_18 = (uint64_t)v9;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v10 < 0) break;
        if (v10 >= *(int32_u *)(local_38 + 24)) break;
        v11 = ((int64_t)v10 << 5) + *(uint64_u *)local_48;
        this->vt->vf17_DumpTempAllocsToFile(this, *(uint64_u *)v11, 0) /* likely */;
        *(uint32_u *)(v11 + 16) = 0;
        v12 = (void *)(v11 + 20);
        if (*(uint32_u *)v12 == 0) goto continue_b18;
        *(uint32_u *)v12 = 0;
        v13 = (void *)(v11 + 8);
        v14 = *(uint64_u *)v13;
        if (v14 != 0) {
            *(uint64_u *)v13 = sub_140324c10(v14, 0, 8) /* likely */;
        }
    continue_b18:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v10 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        return;
    }
    v15 = (struct s_14062fe40_33 *)local_18;
    v16 = v15->f0x8_32 - v15->f0x34_32;
    if (v16 < 4) {
        v17 = 1;
    } else {
        v18 = v16 >> 1;
        v17 = (uint32_t)1 << ((uint8_t)((32 - clz32(v18 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v18 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v16 < 1) {
        return;
    }
    v19 = v15->f0x48_32;
    if (v19 != 0) {
        if (v19 >= v17 && v19 <= v17) {
            return;
        }
    }
    v15->f0x48_32 = v17;
    sub_1402daf70(v15);
    return;
}
