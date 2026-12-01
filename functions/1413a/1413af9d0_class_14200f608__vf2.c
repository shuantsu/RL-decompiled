/* class_14200f608::vf2 @ 0x1413af9d0
 * name: class_14200f608::vf2 (vtable); C name class_14200f608__vf2
 * 695 bytes, 36 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413afa2b sub_1413759f0
 *   0x1413afa6f isdigit (import)
 *   0x1413afa88 sub_1413b0710
 *   0x1413afac9 sub_1413b0710
 *   0x1413afae2 sub_1413759f0
 *   0x1413afaee sub_1413b0710
 *   0x1413afb30 strncmp (import)
 *   0x1413afb44 sub_1413759f0
 *   0x1413afb89 (indirect)
 *   0x1413afbab sub_1413acd80
 *   0x1413afc4b (indirect)
 *   0x1413afc5b sub_1413b09a0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_14200f608 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x14200f608 vtable_14200f608 [code]
 * interface:
 *   signature: void class_14200f608__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413af9d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af9d0_1) == 16, "");

struct class_14200f608; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413759f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413af9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413af9d0_32) == 40, "");

// 0x1413af9d0 class_14200f608__vf2 (695 bytes)
// likely: that there is no result (heuristic)
void class_14200f608__vf2(struct class_14200f608 *this, struct s_1413af9d0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v10, v11;
    void *v2, *v9;
    uint128_t v3;
    struct s_1413af9d0_32 *v8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_68[64];

    local_d8 = a2->f0x0_64;
    v1 = a2->f0x8_64;
    local_d0 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = NULL;
    for (;;) {
        v3 = *(uint128_u *)sub_1413759f0(&local_d8, local_68, 58);
        *(uint128_u *)local_80 = v3;
        if ((uint64_t)v3 == 0) break;
        v4 = *(uint64_u *)&local_80[8];
        if (v4 == 0) break;
        v5 = local_d0;
        v6 = v4 + 1;
        v7 = v5 < v6 ? v5 : v6;
        local_d8 = local_d8 + v7;
        local_d0 = v5 - v7;
        if ((uint32_t)isdigit((uint32_t)*(int8_t *)(uint64_t)v3, local_68, 58) /* likely */ == 0) {
            if ((uint32_t)((int32_t)*(int8_t *)(uint64_t)v3 - 32) <= 83) {
                __unreachable();
            }
            v8 = (struct s_1413af9d0_32 *)this->f0x8_64;
            v9 = (void *)v8->f0x20_64;
            if (v9 != NULL) {
                local_98 = (uint64_t)v8;
                local_90 = (uint64_t)&local_d8;
                local_88 = (uint64_t)local_80;
                v2 = (void *)VCALL(v9, 1)(v9, &local_98) /* likely */;
            }
        } else {
            local_b8 = v3;
            local_b0 = v4;
            sub_1413b0710((void *)this + 32, &local_b8);
        }
        if (local_d0 == 0) {
            if (v2 == NULL) break;
            v10 = a2->f0x8_64;
            v11 = v10 < v6 ? v10 : v6;
            local_c8 = a2->f0x0_64 + v11;
            local_c0 = v10 - v11;
            if (v10 != v11) {
                VCALL(v2, 2)(v2, &local_c8, v11) /* likely */;
            }
            sub_1413b09a0(this->f0x8_64, this, v2, 1);
            return;
        }
    }
    return;
}
