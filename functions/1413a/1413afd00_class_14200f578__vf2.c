/* class_14200f578::vf2 @ 0x1413afd00
 * name: class_14200f578::vf2 (vtable); C name class_14200f578__vf2
 * 733 bytes, 34 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413afd5b sub_1413759f0
 *   0x1413afd9f isdigit (import)
 *   0x1413afdb8 sub_1413b0710
 *   0x1413afdf9 sub_1413b0710
 *   0x1413afe13 strncmp (import)
 *   0x1413afe2a sub_1413b0660
 *   0x1413afe51 sub_1413759f0
 *   0x1413afe5d sub_1413b0710
 *   0x1413afe93 strncmp (import)
 *   0x1413afea7 sub_1413759f0
 *   0x1413aff00 (indirect)
 *   0x1413aff22 sub_1413acd80
 *   0x1413affa1 (indirect)
 *   0x1413affb1 sub_1413b09a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f578 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x14200f578 vtable_14200f578 [code]
 * interface:
 *   signature: void class_14200f578__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413afd00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413afd00_1) == 16, "");

struct class_14200f578; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413759f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413afd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413afd00_32) == 40, "");

// 0x1413afd00 class_14200f578__vf2 (733 bytes)
// likely: that there is no result (heuristic)
void class_14200f578__vf2(struct class_14200f578 *this, struct s_1413afd00_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v11;
    void *v2, *v9;
    uint128_t v3;
    struct s_1413afd00_32 *v8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_58[48];

    local_c8 = a2->f0x0_64;
    v1 = a2->f0x8_64;
    local_c0 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = NULL;
    for (;;) {
        v3 = *(uint128_u *)sub_1413759f0(&local_c8, local_58, 58);
        *(uint128_u *)local_70 = v3;
        if ((uint64_t)v3 == 0) break;
        v4 = *(uint64_u *)&local_70[8];
        if (v4 == 0) break;
        v5 = local_c0;
        v6 = v4 + 1;
        v7 = v5 < v6 ? v5 : v6;
        local_c8 = local_c8 + v7;
        local_c0 = v5 - v7;
        if ((uint32_t)isdigit((uint32_t)*(int8_t *)(uint64_t)v3, local_58, 58) /* likely */ == 0) {
            if ((uint32_t)((int32_t)*(int8_t *)(uint64_t)v3 - 32) <= 88) {
                __unreachable();
            }
            v8 = (struct s_1413afd00_32 *)this->f0x8_64;
            v9 = (void *)v8->f0x20_64;
            if (v9 != NULL) {
                local_88 = (uint64_t)v8;
                local_80 = (uint64_t)&local_c8;
                local_78 = (uint64_t)local_70;
                v2 = (void *)VCALL(v9, 1)(v9, &local_88) /* likely */;
            }
        } else {
            local_a8 = v3;
            local_a0 = v4;
            sub_1413b0710((void *)this + 32, &local_a8);
        }
        if (local_c0 == 0) {
            if (v2 == NULL) break;
            v10 = a2->f0x8_64;
            v11 = v10 < v6 ? v10 : v6;
            local_b8 = a2->f0x0_64 + v11;
            local_b0 = v10 - v11;
            if (v10 != v11) {
                VCALL(v2, 2)(v2, &local_b8, v11) /* likely */;
            }
            sub_1413b09a0(this->f0x8_64, this, v2, 1);
            return;
        }
    }
    return;
}
