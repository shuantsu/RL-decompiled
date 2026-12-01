/* class_141d69868::vf80 @ 0x140bba760
 * name: class_141d69868::vf80 (vtable); C name class_141d69868__vf80
 * 584 bytes, 21 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bba7b2 class_141d66400::class_141d66400
 *   0x140bba7ce (indirect)
 *   0x140bba7e5 (indirect)
 *   0x140bba7f9 sub_140324820
 *   0x140bba814 sub_140944470
 *   0x140bba853 class_141d66400::class_141d66400
 *   0x140bba86f (indirect)
 *   0x140bba88b (indirect)
 *   0x140bba8a1 (indirect)
 *   0x140bba8b7 (indirect)
 *   0x140bba8d5 (indirect)
 *   0x140bba8ec (indirect)
 *   0x140bba900 sub_140324820
 *   0x140bba915 sub_140324820
 *   0x140bba924 sub_1402d35a0
 *   0x140bba938 sub_140324820
 *   0x140bba951 sub_140324820
 *   0x140bba96a sub_140324820
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffca8 g_1424ffca8 read 4
 * class: class_141d69868 (slot 80, overrides class_141b91da8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d69868 vtable_141d69868 [code]
 * interface:
 *   signature: void class_141d69868__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d69868; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xf0_64, f0xfc_32 */

struct s_140bba760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140bba760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba760_32) == 216, "");

struct s_140bba760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4288];
    uint64_t f0x10c8_64; /* struct s_140bba760_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba760_33) == 4304, "");

struct s_140bba760_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba760_34) == 105, "");

// 0x140bba760 class_141d69868__vf80 (584 bytes)
// likely: that there is no result (heuristic)
void class_141d69868__vf80(struct class_141d69868 *this)
{
    uint64_t v1, v4, v6, v9, v11, v12, v13, v14, v15;
    struct s_140bba760_34 *v2, *v3, *v7, *v10;
    struct s_140bba760_33 *v5;
    void *v8;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[4];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_98;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0xfc_32 = 1;
    v1 = *(uint64_u *)(this->f0xe0_64 + 208) + 4296;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL && (v2->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_e8, v2, 0);
        shadow_0 = 9;
        VCALL(&local_e8, 1)(&local_e8, &shadow_0, 1) /* likely */;
        v3 = *(ptr_u *)v1;
        VCALL(v3, 85)(v3, &local_e8, 1) /* likely */;
        local_50 = 0;
        v4 = local_58;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    if (this->f0xf0_64 == 0) {
        v5 = *(ptr_u *)(this->f0xe0_64 + 208);
        VCALL(v5, 85)(v5, 1, 0) /* likely */; return;
    }
    sub_140944470(&local_148, 0);
    *(uint32_u *)local_128 = *(uint32_u *)&g_1424ffca8;
    v6 = *(uint64_u *)(this->f0xe0_64 + 208) + 4296;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL && (v7->f0x68_8 & 2) == 0) {
        class_141d66400__ctor((struct class_141d66400 *)&local_e8, v7, 0);
        shadow_0 = 18;
        VCALL(&local_e8, 1)(&local_e8, &shadow_0, 1) /* likely */;
        v8 = (void *)local_e8;
        if (local_98 == 0) {
            v9 = 4;
        } else {
            VTCALL(v8, 1)(&local_e8, &local_128[3], 1) /* likely */;
            VCALL(&local_e8, 1)(&local_e8, &local_128[2], 1) /* likely */;
            VCALL(&local_e8, 1)(&local_e8, &local_128[1], 1) /* likely */;
            v8 = (void *)local_e8;
            v9 = 1;
        }
        ((fn_t)*(uint64_u *)(v8 + 8))(&local_e8, local_128, v9) /* likely */;
        v10 = *(ptr_u *)v6;
        VCALL(v10, 85)(v10, &local_e8, 1) /* likely */;
        local_50 = 0;
        v11 = local_58;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    local_f8 = 0;
    v12 = local_100;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_100 = 0;
    }
    sub_1402d35a0(local_110);
    local_118 = 0;
    v13 = local_120;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_120 = 0;
    }
    local_130 = 0;
    v14 = local_138;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_138 = 0;
    }
    local_140 = 0;
    v15 = local_148;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    v5 = *(ptr_u *)(this->f0xe0_64 + 208);
    VCALL(v5, 85)(v5, 1, 0) /* likely */; return;
}
