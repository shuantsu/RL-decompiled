/* class_141b91990::vf95 @ 0x140ba66f0
 * name: class_141b91990::vf95 (vtable); C name class_141b91990__vf95
 * 271 bytes, 15 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba6734 sub_140828cb0
 *   0x140ba6740 sub_140829170
 *   0x140ba674e sub_1403378d0
 *   0x140ba6797 sub_140828cb0
 *   0x140ba67a3 sub_140829170
 *   0x140ba67b1 sub_1403378d0
 *   0x140ba67e7 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424feba0 g_1424feba0 read|write 8
 * class: class_141b91990 (slot 95, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 95 of 0x141b91990 vtable_141b91990 [code]
 *   slot 95 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 95 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 95 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141b91990__vf95(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba66f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba66f0_1) == 280, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0xc0_64, f0xc8_32, f0x130_64, f0x18c_64, f0x310_32 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ba66f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba66f0_32) == 136, "");

struct s_140ba66f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba66f0_33) == 140, "");

// 0x140ba66f0 class_141b91990__vf95 (271 bytes)
// likely: that there is no result (heuristic)
void class_141b91990__vf95(struct class_141b91990 *this, struct s_140ba66f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v11;
    int32_t v2, v4, v6, v8, v9, v10, v12;
    struct s_1403378d0_0 *v3;
    struct s_1403378d0_0 *v7;

    v1 = a5;
    this->f0xc0_64 = (uint64_t)a2;
    this->f0x18c_64 = 512;
    this->f0xc8_32 = a3;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_1424feba0;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424feba0 = sub_140828cb0(u"Engine");
            sub_140829170();
            v3 = *(ptr_u *)&g_1424feba0;
        }
        v2 = *(uint32_u *)(sub_1403378d0(v3, 0) + 132);
    }
    this->f0x80_32 = v2;
    if (v2 <= 0) {
        v2 = a2->f0x108_32;
    }
    v4 = a2->f0x100_32;
    if (v2 < v4) {
        v5 = v4;
    } else {
        v6 = a2->f0x104_32;
        v5 = v2 < v6 ? v2 : v6;
    }
    this->f0x80_32 = v5;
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
    v10 = a2->f0x10c_32;
    if (v9 < v10) {
        v11 = v10;
    } else {
        v12 = a2->f0x110_32;
        v11 = v9 < v12 ? v9 : v12;
    }
    this->f0x310_32 = v11;
    this->f0x130_64 = this->vt->vf99(this) /* likely */;
    return;
}
