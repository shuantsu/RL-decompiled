/* class_141f23b68::vf9 @ 0x1410a4600
 * name: class_141f23b68::vf9 (vtable); C name class_141f23b68__vf9
 * 433 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a4682 (indirect)
 *   0x1410a469f (indirect)
 *   0x1410a46c2 (indirect)
 *   0x1410a470c (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142519c50 g_142519c50 read 8
 * class: class_141f23b68 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: i32@rax class_141f23b68__vf9(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1410a4600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4600_32) == 152, "");

struct s_1410a4600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4600_33) == 28, "");

struct s_1410a4600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a4600_34) == 1092, "");

// 0x1410a4600 class_141f23b68__vf9 (433 bytes)
// likely: the result (heuristic)
int32_t class_141f23b68__vf9(struct class_141f23b68 *this, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2, *v4, *v6;
    uint64_t v3, v7, v10, v11;
    struct s_1410a4600_32 *v5;
    uint32_t v8, v9, v14;
    struct s_1410a4600_33 *v12;
    struct s_1410a4600_34 *v13;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v1 = (void *)this->f0x8_64;
    v2 = v1 + (uint64_t)this->f0x10_32 * 24;
    if (v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 24;
            if (v1 == v2) break;
        }
    }
    v3 = v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 2;
    }
    v4 = *(ptr_u *)(v3 + 8);
    v5 = *(ptr_u *)v4;
    if (v4 == NULL) {
        return 2;
    }
    shadow_0 = 0;
    v6 = (void *)(*(uint64_u *)v4 + 144);
    v7 = VCALL(v6, 9)(v6, &shadow_0, 0) /* likely */;
    v8 = v7;
    if ((uint32_t)v7 == 2) {
        return v8;
    }
    v9 = (uint32_t)VCALL(v5, 9)(v5) /* likely */;
    if (v9 == 0) {
        return v8;
    }
    VCALL(&v5->f0x90_64, 2)((void *)v5 + 144, local_38) /* likely */;
    v10 = local_28;
    if (v10 == 0) {
        v11 = v9;
    } else {
        v11 = v9 < v10 ? v9 : (uint32_t)v10;
        v10 = v11;
    }
    *(float_u *)a3 = (float)(int64_t)(uint64_t)shadow_0 / (float)(int64_t)(uint64_t)(uint32_t)v11 * 100.0f;
    v12 = (struct s_1410a4600_33 *)VCALL(&v5->f0x90_64, 3)((void *)v5 + 144, v10) /* likely */;
    if (v12 != NULL) {
        v13 = *(ptr_u *)(*(uint64_u *)&g_142519c50 + ((uint64_t)v12->f0x18_32 << 3));
        v14 = shadow_0;
        if (v14 >= (uint32_t)v11 || (uint32_t)v11 - v14 <= v13->f0x43c_32 - v13->f0x440_32) {
            *(uint8_t *)a4 = 0;
            return v7;
        }
        *(uint8_t *)a4 = 1;
        return v7;
    }
    return 2;
}
