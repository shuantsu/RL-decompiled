/* class_141c40228::vf95 @ 0x140612a70
 * name: class_141c40228::vf95 (vtable); C name class_141c40228__vf95
 * 569 bytes, 19 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140612b56 sub_140607c80
 *   0x140612bef sub_140607c80
 *   0x140612c8e class_141c3ff10::vf95
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141c40228 (slot 95, overrides class_141c3ff10::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: i64@rax class_141c40228__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf94 at 0x14062a3de, through class_141c2eb30::vf95
 * virtual caller (likely): class_141c40228::vf94 at 0x14062ab68, through class_141c40228::vf95
 */
struct s_140612a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612a70_1) == 12, "");

struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0x318_32, f0x31c_32, f0x328_32, f0x330_64, f0x338_32, f0x340_32 */

struct s_140612a70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140612a70_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612a70_2) == 12, "");

struct s_140612a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612a70_32) == 20, "");

struct s_140607c80_1; /* likely: accessed elsewhere (types.h) */

// 0x140612a70 class_141c40228__vf95 (569 bytes)
// likely: the result (heuristic)
uint64_t class_141c40228__vf95(struct class_141c40228 *this, struct s_140612a70_1 *a2, struct s_140612a70_2 *a3, void *a4)
{
    float v1, v12, v17;
    bool v2;
    int32_t v3, v13, v18;
    uint64_t v4, v7, v9, v11, v16;
    void *v5, *v15;
    struct s_140612a70_32 *v6, *v14;
    uint32_t v8;
    struct s_140607c80_1 *v10;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((int32_t)this->f0x328_32 < 2) {
        class_141c3ff10__vf95((struct class_141c3ff10 *)this, a2, a3, a4);
        return (uint64_t)a2;
    }
    v1 = this->f0x318_f32;
    v2 = 0.0f >= v1;
    if (v2) {
        class_141c3ff10__vf95((struct class_141c3ff10 *)this, a2, a3, a4);
        return (uint64_t)a2;
    }
    if ((int32_t)a3->f0x8_32 < 1) {
        class_141c3ff10__vf95((struct class_141c3ff10 *)this, a2, a3, a4);
        return (uint64_t)a2;
    }
    v3 = this->f0x340_32;
    if (v3 < 0 || v3 > (int32_t)this->f0x338_32) {
        class_141c3ff10__vf95((struct class_141c3ff10 *)this, a2, a3, a4);
        return (uint64_t)a2;
    }
    v4 = (int64_t)v3 * 56 + this->f0x330_64;
    v5 = (void *)this + 800;
    *(ptr_u *)local_98 = v5;
    if (v2) {
        a2->f0x0_64 = *(uint64_u *)&g_1423e7980;
        a2->f0x8_32 = *(uint32_u *)&g_1423e7988;
    } else {
        this->f0x31c_32 = 0xffffffff;
        v6 = (struct s_140612a70_32 *)a3->f0x0_64;
        v7 = v6->f0x8_64;
        local_70 = v6->f0x10_32;
        local_78 = v7;
        sub_140607c80(&local_90, v5, &local_78, v1, v4, &shadow_0, (void *)this + 796);
        v8 = local_88;
        v9 = local_90;
        if ((int32_t)a3->f0x8_32 >= 2) {
            v10 = *(ptr_u *)local_98;
            v11 = 72;
            v12 = as_f32(shadow_0);
            v13 = 1;
            do {
                v14 = (struct s_140612a70_32 *)a3->f0x0_64;
                shadow_0 = 0xffffffff;
                v15 = (void *)v14 + v11;
                v16 = *(uint64_u *)(v15 + 8);
                local_70 = *(uint32_u *)(v15 + 16);
                local_78 = v16;
                sub_140607c80(&local_90, v10, &local_78, v1, v4, local_98, &shadow_0);
                v17 = *(float_u *)local_98;
                if (v12 > v17) {
                    v9 = local_90;
                    v8 = local_88;
                    this->f0x31c_32 = shadow_0;
                    v12 = v17;
                }
                v18 = v13 + 1;
                v11 = v11 + 72;
                v13 = v18;
            } while (v13 < (int32_t)a3->f0x8_32);
            a2 = (struct s_140612a70_1 *)shadow_1;
        }
        *(uint32_u *)a4 = 0;
        a2->f0x0_64 = v9;
        a2->f0x8_32 = v8;
    }
    return (uint64_t)a2;
}
