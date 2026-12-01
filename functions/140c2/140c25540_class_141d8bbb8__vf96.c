/* class_141d8bbb8::vf96 @ 0x140c25540
 * name: class_141d8bbb8::vf96 (vtable); C name class_141d8bbb8__vf96
 * 756 bytes, 22 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c255ff sub_1402d3fe0
 *   0x140c2560c sub_1402d3fe0
 *   0x140c2561f sub_1402d3fe0
 *   0x140c2562c sub_1402d2910
 *   0x140c25639 sub_1402d3fe0
 *   0x140c2568b sub_140398300
 *   0x140c256aa sub_140324820
 *   0x140c256df sub_140324820
 *   0x140c2574c class_141b91990::vf96
 *   0x140c25757 (indirect)
 *   0x140c2576b ordinal_14 (import)
 *   0x140c2579a sub_140c3cc10
 *   0x140c257c9 sub_1402d2af0
 *   0x140c257dd (indirect)
 *   0x140c2580b sub_14038f780
 *   0x140c2581b __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d839d8 u"%i.%i.%i.%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141d8bbb8 (slot 96, overrides class_141b91990::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 * interface:
 *   signature: void class_141d8bbb8__vf96(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c25540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25540_1) == 236, "");

struct class_141d8bbb8; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32, f0xe0_64, f0xe8_32, f0xec_32, f0xf0_32, f0x128_32, f0x1f0_64, f0x1f8_64, f0x200_64, f0x210_32, f0x214_32, f0x318_64, f0xb1fc_8, f0xb1fc_32, f0xb1fd_8, … (21 in all) */

struct s_140c25540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25540_32) == 92, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c25540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25540_33) == 88, "");

struct s_140c25540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c25540_34) == 144, "");

// 0x140c25540 class_141d8bbb8__vf96 (756 bytes)
// likely: that there is no result (heuristic)
void class_141d8bbb8__vf96(struct class_141d8bbb8 *this, struct s_140c25540_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140c25540_32 *v1;
    void *v2, *v15;
    uint32_t v3, v7, v8, v9, v10;
    uint64_t v4, v5, v6, v11, v12, v13;
    struct s_140c25540_34 *v14;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_e8[4];
    uint8_t local_e4[132];
    uint64_t local_60;

    local_110 = (uint64_t)a4;
    v1 = (struct s_140c25540_32 *)a7;
    this->f0xc0_64 = (uint64_t)a2;
    this->f0x318_64 = v_fconvert32to64x2((uint64_t)a2->f0xe8_32);
    this->f0x1f0_64 = v_fconvert32to64x2((uint64_t)a2->f0xe8_32);
    this->f0x1f8_64 = v_fconvert32to64x2((uint64_t)a2->f0xe8_32);
    this->f0x200_64 = v_fconvert32to64x2((uint64_t)a2->f0xe8_32);
    this->f0x210_32 = a2->f0xe8_32;
    this->f0x214_32 = a2->f0xe8_32;
    v2 = (void *)this + 0xb1f8;
    *(uint128_u *)v2 = *(uint128_u *)a4;
    sub_1402d3fe0((void *)this + 208, v1);
    sub_1402d3fe0((void *)this + 224, (void *)v1 + 16);
    this->f0xf0_32 = v1->f0x20_32;
    sub_1402d3fe0((void *)this + 248, (void *)v1 + 40);
    sub_1402d2910((void *)this + 264, (void *)v1 + 56);
    sub_1402d3fe0((void *)this + 280, (void *)v1 + 72);
    this->f0x128_32 = v1->f0x58_32;
    v3 = a6;
    this->f0xb210_32 = v3;
    if (v3 != 0) {
        v4 = 0;
    } else {
        sub_140398300(&local_120, u"%i.%i.%i.%i", this->f0xb1fc_8, this->f0xb1fd_8, this->f0xb1fe_8, this->f0xb1ff_8) /* likely */;
        if ((void *)&this->f0xe0_64 == &local_120) {
            v5 = local_120;
        } else {
            v6 = this->f0xe0_64;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            this->f0xe0_64 = local_120;
            local_120 = 0;
            this->f0xe8_32 = *(uint32_u *)local_118;
            this->f0xec_32 = *(uint32_u *)&local_118[4];
            v5 = 0;
        }
        *(uint64_u *)local_118 = 0;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v4 = 0;
    }
    this->f0xb208_64 = a3;
    this->f0xb218_64 = v4;
    v7 = a5;
    this->f0xc8_32 = v7;
    v8 = a9;
    v9 = a8;
    class_141b91990__vf96((struct class_141b91990 *)this, a2, a3, local_110, v7, v3, v1, v9 == 0 ? 512 : v9, v8 == 0 ? 46 : v8);
    this->vt->vf82(this) /* likely */;
    if (v3 == 0) {
        return;
    }
    v10 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be58)(this->f0xb1fc_32) /* likely */;
    if (v10 != 0) {
        return;
    }
    if (v1->f0x18_32 == v10) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = v1->f0x10_64;
    }
    sub_140c3cc10(v2, v11, &local_128);
    if (local_128 != 0) {
        return;
    }
    v12 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250ade0 + 80);
    if (v1->f0x18_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v1->f0x10_64;
    }
    v14 = (struct s_140c25540_34 *)sub_1402d2af0(local_e8, v13);
    this->f0xb218_64 = ((fn_t)v12)(*(uint64_u *)&g_14250ade0, v14->f0x88_64) /* likely */;
    v15 = (void *)local_60;
    if (v15 != NULL) {
        *(uint8_t *)v15 = 0;
        if (local_60 != (uint64_t)local_e4) {
            sub_14038f780();
        }
    }
    return;
}
