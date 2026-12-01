/* class_141caafe8::vf8 @ 0x14084c820
 * name: class_141caafe8::vf8 (vtable); C name class_141caafe8__vf8
 * 681 bytes, 24 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084c94c (indirect)
 *   0x14084c955 (indirect)
 *   0x14084c975 (indirect)
 *   0x14084ca56 (indirect)
 *   0x14084ca69 sub_140324820
 *   0x14084ca76 sub_1402d3ad0
 *   0x14084ca96 sub_140324820
 *   0x14084ca9f class_141caac48::vf8
 *   0x14084caab __security_check_cookie
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b5f048 g_141b5f048 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141caafe8 (slot 8, overrides class_141caac48::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141caafe8 vtable_141caafe8 [code]
 * interface:
 *   signature: i64@rax class_141caafe8__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caafe8; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x10_32, f0x10_64 */

struct s_14084c820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c820_32) == 24, "");

struct s_14084c820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084c820_33) == 24, "");

// 0x14084c820 class_141caafe8__vf8 (681 bytes)
// likely: the result (heuristic)
uint64_t class_141caafe8__vf8(struct class_141caafe8 *this)
{
    uint64_t v1, v4, v7, v8, v12, v16, v17, v19, v20;
    uint32_t v2, v15;
    int32_t v3, v5, v6, v9, v11, v13, v14, v18;
    bool v10;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint64_t local_d4;
    uint64_t local_cc;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    if (*(uint32_u *)&g_1423c1728 != 0) {
        return class_141caac48__vf8((struct class_141caac48 *)this);
    }
    if ((this->f0x10_8 & 8) != 0) {
        return class_141caac48__vf8((struct class_141caac48 *)this);
    }
    local_138 = 0;
    *(uint64_u *)local_130 = 0;
    local_110 = *(uint32_u *)&g_1422b5170;
    local_10c = 0;
    local_108 = *(uint32_u *)&g_1422b5178;
    local_104 = *(uint32_u *)&g_1424f20d8;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_dc = 0;
    local_e8 = 1;
    local_e4 = 1;
    local_e0 = 1;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 0;
    local_bc = 0;
    local_b4 = 1;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = (uint64_t)&local_138;
    local_128 = (uint64_t)&local_80;
    local_80 = 0;
    local_78 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = (uint64_t)this;
    local_28 = 0;
    local_ac = 1;
    local_ec = 1;
    local_c0 = 1;
    local_24 = this != NULL;
    local_118 = (uint64_t)&g_141b5f048;
    this->vt->vf13(this, &local_118) /* likely */;
    if ((uint32_t)this->vt->vf48(this) /* likely */ == 0) {
        if (!((this->f0x10_32 >> 10) & 1)) {
            if ((uint32_t)this->vt->vf47(this, 0) /* likely */ == 0) goto L_b11;
        }
        v1 = this->f0x10_64;
        v2 = (v1 & 0x400000400) != 0x400000400;
        this->f0x10_64 = v1 | 0x400000400;
        v3 = *(uint32_u *)local_130;
        if (v3 >= 1) {
            v4 = 0;
            v5 = 0;
            v6 = v3;
            do {
                v7 = *(uint64_u *)(v4 + local_138) + 16;
                v8 = *(uint64_u *)v7;
                if ((v8 & 0x400000400) != 0x400000400) {
                    *(uint64_u *)v7 = v8 | 0x400000400;
                    v6 = *(uint32_u *)local_130;
                    v2 = 1;
                }
                v9 = v5 + 1;
                v4 = v4 + 8;
                v5 = v9;
            } while (v5 < v6);
        }
        v10 = v2 == 0;
        goto L_b17;
    }
L_b11:
    v11 = *(uint32_u *)local_130;
    if (v11 >= 1) {
        v12 = 0;
        v13 = 0;
        v14 = v11;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(v12 + local_138) + 16;
            v17 = *(uint64_u *)v16;
            if ((v17 >> 10) & 1) {
                *(uint64_u *)v16 = v17 & 0xfffffffffffffbff;
                v14 = *(uint32_u *)local_130;
                v15 = 1;
            }
            v18 = v13 + 1;
            v12 = v12 + 8;
            v13 = v18;
        } while (v13 < v14);
        v10 = v15 == 0;
    L_b17:
        if (!v10) {
            this->vt->vf58(this, 1, 0) /* likely */;
        }
    }
    local_38 = 0;
    v19 = local_40;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_40 = 0;
    }
    sub_1402d3ad0(&local_80);
    local_118 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_130 = 0;
    v20 = local_138;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return class_141caac48__vf8((struct class_141caac48 *)this);
}
