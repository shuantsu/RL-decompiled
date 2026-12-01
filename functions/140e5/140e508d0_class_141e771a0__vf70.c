/* class_141e771a0::vf70 @ 0x140e508d0
 * name: class_141e771a0::vf70 (vtable); C name class_141e771a0__vf70
 * 677 bytes, 19 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e50919 (indirect)
 *   0x140e50943 (indirect)
 *   0x140e50a02 sub_1408532b0
 *   0x140e50a5b (indirect)
 *   0x140e50b1e sub_1408532b0
 *   0x140e50b4d class_141b72eb8::~class_141b72eb8
 *   0x140e50b59 __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a68160 g_141a68160 stored
 *   0x141b62628 g_141b62628 stored
 *   0x141b72eb8 g_141b72eb8 stored
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * class: class_141e771a0 (slot 70, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 70 of 0x141e771a0 vtable_141e771a0 [code]
 * interface:
 *   signature: void class_141e771a0__vf70(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e771a0::vf79 at 0x140e48afa, through class_141e771a0::vf70 (vf70_DumpTempAllocsToFile)
 */
struct class_141e771a0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140e508d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e508d0_32) == 124, "");

// 0x140e508d0 class_141e771a0__vf70 (677 bytes)
// likely: that there is no result (heuristic)
void class_141e771a0__vf70(struct class_141e771a0 *this, float a2)
{
    struct s_140e508d0_32 *v1, *v2, *v4, *v6, *v10, *v12;
    uint16_t v3;
    uint32_t v5;
    uint64_t v7, v9;
    void *v8;
    int32_t v11, v13;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint16_t local_ec;
    uint8_t local_ea;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    local_c8 = as_u32(a2);
    v1 = (struct s_140e508d0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x28_64 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf14(this) /* likely */ != 0) {
        return;
    }
    v2 = (struct s_140e508d0_32 *)this->f0x20_64;
    v3 = v2->f0x5c_16;
    if (v3 != 0) {
        ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(this, v2, &local_c8) /* likely */;
    }
    v4 = (struct s_140e508d0_32 *)this->f0x20_64;
    if (v4->f0x5c_16 != 0) {
        return;
    }
    local_148 = (uint64_t)&g_141a68160;
    local_140 = v4->f0x8_32;
    local_13c = v4->f0xc_32;
    local_138 = v4->f0x10_32;
    local_148 = (uint64_t)&g_141b62628;
    local_130 = v4->f0x18_64;
    local_128 = v4->f0x20_64;
    local_120 = v4->f0x28_64;
    local_118 = v4->f0x30_64;
    local_110 = v4->f0x38_32;
    local_108 = v4->f0x40_64;
    local_100 = v4->f0x48_64;
    local_148 = (uint64_t)&g_141b72eb8;
    local_f8 = v4->f0x50_64;
    local_f0 = v4->f0x58_32;
    local_ec = 0;
    local_ea = v4->f0x5e_8;
    local_c0 = (uint64_t)&local_e8;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    sub_1408532b0(&local_e8, (void *)v4 + 96);
    local_d8 = v4->f0x70_64;
    local_d0 = v4->f0x78_32;
    v5 = 0;
    while (local_120 != 0) {
        v6 = (struct s_140e508d0_32 *)this->f0x20_64;
        if (v6->f0x5c_16 != 0) break;
        v7 = v6->f0x28_64 + 1;
        v6->f0x28_64 = v7;
        v8 = (void *)local_120;
        v9 = *(uint8_t *)v8;
        local_120 = (uint64_t)v8 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(this, &local_148, local_b8) /* likely */;
        v10 = (struct s_140e508d0_32 *)this->f0x20_64;
        v11 = *(uint32_u *)local_e0;
        if ((int32_t)v10->f0x68_32 > v11) {
            *(uint64_u *)(v10->f0x60_64 + (int64_t)v11 * 24 + 16) = local_120;
        }
        v12 = (struct s_140e508d0_32 *)this->f0x20_64;
        if (v12->f0x18_64 == local_130) {
            if (v12->f0x28_64 == v7) {
                v12->f0x28_64 = local_120;
                continue;
            }
        } else {
            v13 = v5 + 1;
            if (v13 > 4) break;
            v5 = v13;
        }
        local_140 = v12->f0x8_32;
        local_13c = v12->f0xc_32;
        local_138 = v12->f0x10_32;
        local_130 = v12->f0x18_64;
        local_128 = v12->f0x20_64;
        local_120 = v12->f0x28_64;
        local_118 = v12->f0x30_64;
        local_110 = v12->f0x38_32;
        local_108 = v12->f0x40_64;
        local_100 = v12->f0x48_64;
        local_f8 = v12->f0x50_64;
        local_f0 = v12->f0x58_32;
        local_ec = v12->f0x5c_16;
        local_ea = v12->f0x5e_8;
        sub_1408532b0(&local_e8, (void *)v12 + 96);
        local_d8 = v12->f0x70_64;
        local_d0 = v12->f0x78_32;
    }
    class_141b72eb8__dtor((struct class_141b72eb8 *)&local_148);
    return;
}
