/* class_141b7eaa0::vf125 @ 0x140837300
 * name: class_141b7eaa0::vf125 (vtable); C name class_141b7eaa0__vf125
 * 552 bytes, 22 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083731e sub_1405ad9e0
 *   0x140837406 sub_1403a9c70
 *   0x140837418 (indirect)
 *   0x140837456 (indirect)
 *   0x1408374d9 (indirect)
 *   0x140837507 sub_140735830
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fbf58 g_1424fbf58 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 125, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 125 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 125 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 125 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 125 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 125 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 125 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 125 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 125 of 0x141b99500 vtable_141b99500 [code]
 *   slot 125 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 125 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 125 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 125 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 125 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 125 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 125 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 125 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf125(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408316d0, through class_141b7eaa0::vf125
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408316e9, through class_141b7eaa0::vf125
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140831790, through class_141b7eaa0::vf125
 */
struct s_140837300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837300_1) == 12, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xc9_8, f0xf8_8, f0xf8_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32 */

struct s_140837300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    uint32_t f0x2b0_32;
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837300_32) == 693, "");

struct s_140837300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140837300_33) == 92, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140837300 class_141b7eaa0__vf125 (552 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf125(struct class_141b7eaa0 *this, struct s_140837300_1 *a2, uint64_t a3)
{
    struct s_140837300_32 *v1;
    uint8_t v2;
    uint32_t v3;
    float v4, v5, v6;
    struct s_140837300_33 *v7;
    uint64_t v8, v9, v11, v12;
    void *v10, *v13, *v14;
    struct s_140737860_0 *v15;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    sub_1405ad9e0(this);
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    v1 = (struct s_140837300_32 *)this->f0x1a0_64;
    v2 = v1->f0x2b4_8 & 8;
    v3 = v1->f0x2b0_32;
    *(uint64_u *)local_b8 = v1->f0x2a8_64;
    local_b0 = v3;
    if (v2 != 0) {
        v4 = *(float_u *)local_b8;
        v5 = as_f32(local_b0);
        v6 = *(float_u *)&local_b8[4];
        if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f) && !f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) goto L_b9;
        }
        this->f0x1a8_f32 = v4 + 0.0f;
        this->f0x1ac_f32 = v6 + 0.0f;
        this->f0x1b0_f32 = v5 + 70.0f;
        return;
    }
L_b9:
    v7 = (struct s_140837300_33 *)this->f0x20_64;
    if (v7 != NULL) {
        if (!((v7->f0x58_32 >> 5) & 1)) goto L_b12;
    }
    v8 = a2->f0x0_64;
    v9 = *(uint64_u *)&g_1424fbf58;
    local_a0 = a2->f0x8_32;
    v10 = (void *)(uint64_t)this->vt;
    local_a8 = v8;
    local_98 = a3;
    v11 = *(uint64_u *)(v10 + 536);
    ((fn_t)v11)(this, sub_1403a9c70(this, v9, 0), &local_a8, 0) /* likely */;
L_b12:
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if (this->f0xc9_8 == 2) {
        v12 = a2->f0x0_64;
        local_b0 = a2->f0x8_32;
        v13 = (void *)(uint64_t)this->vt;
        *(uint64_u *)local_b8 = v12;
        ((struct class_141b7eaa0_vtbl *)v13)->vf120(this, 0, a3, local_b8) /* likely */;
        this->f0x1a8_64 = 0;
        this->f0x1b0_32 = 0;
    }
    if ((this->f0xf8_32 & 0x400) != 0 && this->f0xc9_8 == 0) {
        v14 = (void *)(uint64_t)this->vt;
        local_68 = 0;
        local_88 = 0;
        local_78 = 0;
        local_60 = 0x3f800000;
        local_5c = 0xffffffff;
        local_58 = 0;
        local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        local_28 = 0xffffffff;
        local_24 = 0;
        ((struct class_141b7eaa0_vtbl *)v14)->vf131(this, &local_a8, a2, (void *)this + 156) /* likely */;
        v15 = *(ptr_u *)&g_1424ffc98;
        *(uint64_u *)local_b8 = 0;
        local_b0 = 0;
        sub_140735830(v15, this, local_b8, &local_a8, 0, &local_88);
    }
    return;
}
