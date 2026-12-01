/* class_141e6da20::vf79 @ 0x140e3aed0
 * name: class_141e6da20::vf79 (vtable); C name class_141e6da20__vf79
 * 507 bytes, 30 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3af1c sub_1403a9c70
 *   0x140e3af2e (indirect)
 *   0x140e3af53 sub_140324c10
 *   0x140e3af73 memcpy (import)
 *   0x140e3af8c sub_140324820
 *   0x140e3afa6 sub_140324820
 *   0x140e3afe1 sub_1403a9c70
 *   0x140e3aff3 (indirect)
 *   0x140e3b018 sub_140324c10
 *   0x140e3b038 memcpy (import)
 *   0x140e3b051 sub_140324820
 *   0x140e3b06b sub_140324820
 *   0x140e3b084 sub_140324820
 *   0x140e3b0a0 sub_1402d3fe0
 *   0x140e3b0ac class_141d57408::vf79
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512e48 g_142512e48 read 8
 *   0x142513218 g_142513218 read 8
 * class: class_141e6da20 (slot 79, overrides class_141d57408::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e6da20 vtable_141e6da20 [code]
 * interface:
 *   signature: i32@rax class_141e6da20__vf79(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3aed0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3aed0_2) == 16, "");

struct class_141e6da20; /* likely: a class, its layout is in types.h */

// 0x140e3aed0 class_141e6da20__vf79 (507 bytes)
// likely: the result (heuristic)
int32_t class_141e6da20__vf79(struct class_141e6da20 *this, uint32_t a2, struct s_140e3aed0_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v12;
    int32_t v3, v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    if (a2 != 0) {
        if (a2 != 1) {
            if (a2 != 2) {
                v1 = class_141d57408__vf79((struct class_141d57408 *)this, a2, a3);
                return v1;
            }
            sub_1402d3fe0(a3, (void *)this + 376);
            return 1;
        }
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v2 = (uint64_t)this->vt->vf67;
        ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512e48, 0), &local_48, 0) /* likely */;
        v3 = *(uint32_u *)local_40;
        local_28 = 0;
        local_20 = v3;
        local_1c = v3;
        if (v3 < 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_28 = v4;
            v5 = v4;
        }
        if (v3 != 0) {
            memcpy(v4, local_48, (int64_t)v3 << 1) /* likely */;
        }
        shadow_1 = 2;
        *(uint64_u *)local_40 = 0;
        v6 = local_48;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_48 = 0;
        }
        if ((void *)a3 != &local_28) {
            v7 = a3->f0x0_64;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
            a3->f0x0_64 = v5;
            a3->f0x8_32 = v3;
            a3->f0xc_32 = v3;
            v4 = 0;
        }
    } else {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v8 = (uint64_t)this->vt->vf67;
        ((fn_t)v8)(this, sub_1403a9c70(this, *(uint64_u *)&g_142513218, 0), &local_48, 0) /* likely */;
        v9 = *(uint32_u *)local_40;
        local_38 = 0;
        local_30 = v9;
        local_2c = v9;
        if (v9 < 1) {
            v4 = 0;
            v10 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_38 = v4;
            v10 = v4;
        }
        if (v9 != 0) {
            memcpy(v4, local_48, (int64_t)v9 << 1) /* likely */;
        }
        shadow_1 = 1;
        *(uint64_u *)local_40 = 0;
        v11 = local_48;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_48 = 0;
        }
        if ((void *)a3 != &local_38) {
            v12 = a3->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            a3->f0x0_64 = v10;
            a3->f0x8_32 = v9;
            a3->f0xc_32 = v9;
            v4 = 0;
        }
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return 1;
}
