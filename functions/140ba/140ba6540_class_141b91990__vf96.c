/* class_141b91990::vf96 @ 0x140ba6540
 * name: class_141b91990::vf96 (vtable); C name class_141b91990__vf96
 * 419 bytes, 18 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba657d sub_140828cb0
 *   0x140ba6589 sub_140829170
 *   0x140ba6597 sub_1403378d0
 *   0x140ba65dc sub_140828cb0
 *   0x140ba65e8 sub_140829170
 *   0x140ba65f6 sub_1403378d0
 *   0x140ba662e (indirect)
 *   0x140ba664c sub_140ba0680
 *   0x140ba6681 sub_140395e40
 *   0x140ba66a7 (indirect)
 *   0x140ba66b9 sub_140324820
 *   0x140ba66d2 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d64c40 u"Engine"
 *   0x141d64c50 u"PeerConnecting"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424feba0 g_1424feba0 read|write 8
 * class: class_141b91990 (slot 96, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 96 of 0x141b91990 vtable_141b91990 [code]
 *   slot 96 of 0x141b92158 vtable_141b92158 [code]
 *   slot 96 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: void class_141b91990__vf96(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba6540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[20];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6540_1) == 304, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x130_64, f0x18c_32, f0x190_32, f0x310_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ba6540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6540_32) == 136, "");

struct s_140ba6540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6540_33) == 140, "");

struct s_140ba6540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba6540_34) == 672, "");

struct s_140395780_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba6540 class_141b91990__vf96 (419 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf96(struct class_141b91990 *this, struct s_140ba6540_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1403378d0_0 *v1;
    int32_t v2, v3, v4, v5, v8, v9, v10, v11;
    uint32_t v6, v12;
    struct s_1403378d0_0 *v7;
    uint64_t v13, v15, v16;
    struct s_140395780_0 *v14;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    this->f0x18c_32 = a8;
    this->f0x190_32 = a9;
    v1 = *(ptr_u *)&g_1424feba0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424feba0 = sub_140828cb0(u"Engine");
        sub_140829170();
        v1 = *(ptr_u *)&g_1424feba0;
    }
    v2 = *(uint32_u *)(sub_1403378d0(v1, 0) + 132);
    if (v2 > 0) {
        v3 = v2;
    } else {
        v3 = a2->f0x108_32;
    }
    v4 = a2->f0x104_32;
    v5 = a2->f0x100_32;
    if (v3 < v5) {
        v6 = v5;
    } else {
        v6 = v3 < v4 ? v3 : v4;
    }
    this->f0x80_32 = v6;
    v7 = *(ptr_u *)&g_1424feba0;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424feba0 = sub_140828cb0(u"Engine");
        sub_140829170();
        v7 = *(ptr_u *)&g_1424feba0;
    }
    v8 = *(uint32_u *)(sub_1403378d0(v7, 0) + 136);
    if (v8 > 0) {
        v9 = v8;
    } else {
        v9 = a2->f0x114_32;
    }
    v10 = a2->f0x110_32;
    v11 = a2->f0x10c_32;
    if (v9 < v11) {
        v12 = v11;
    } else {
        v12 = v9 < v10 ? v9 : v10;
    }
    this->f0x310_32 = v12;
    this->f0x130_64 = this->vt->vf99(this) /* likely */;
    sub_140ba0680(this, 4, 1, 1);
    if (a2->f0x12c_32 == 0) {
        return;
    }
    v13 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1424fb810 + 664);
    v14 = (struct s_140395780_0 *)sub_140395e40(&local_18, u"PeerConnecting", u"Engine", 0);
    local_28 = 0;
    local_20 = 0;
    ((fn_t)v13)(*(uint64_u *)&g_1424fb810, 1, &local_28, v14) /* likely */;
    local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v16 = local_18;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
