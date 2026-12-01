/* class_141e5e920::vf1 @ 0x140e5e750
 * name: class_141e5e920::vf1 (vtable); C name class_141e5e920__vf1
 * 303 bytes, 8 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5e784 sub_14039d920
 *   0x140e5e799 sub_14039d920
 *   0x140e5e7bd ordinal_15 (import)
 *   0x140e5e7e4 sub_140398300
 *   0x140e5e80c (indirect)
 *   0x140e5e842 sub_140396550
 *   0x140e5e85b sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e5e790 u"%s recvfrom error: %i (%s) from %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e5e920 (slot 1, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 1 of 0x141e5e920 vtable_141e5e920 [code]
 *   slot 1 of 0x141e7b208 vtable_141e7b208 [code]
 *   slot 1 of 0x141e7b2b8 vtable_141e7b2b8 [code]
 * interface:
 *   signature: void class_141e5e920__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e5e920::vf0 at 0x140e69ab8, through class_141e5e920::vf1
 */
struct s_140e5e750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e750_1) == 8, "");

struct class_141e5e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x20_64, f0x28_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5e750 class_141e5e920__vf1 (303 bytes)
// likely: that there is no result (heuristic)
void class_141e5e920__vf1(struct class_141e5e920 *this, struct s_140e5e750_1 *a2, uint32_t a3)
{
    double v1;
    uint128_t v2;
    uint8_t v3, v4, v5, v6;
    uint32_t v7;
    uint64_t v8, v10, v11, v12;
    void *v9;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = this->f0x28_f64;
    if (f64_unordered(v1, 0.0) || f64_lessgreater(v1, 0.0)) {
        v2 = sub_14039d920();
        if (!(as_f64((uint64_t)v2) - v1 >= this->f0x20_f64)) {
            return;
        }
    }
    this->f0x28_64 = (uint64_t)sub_14039d920();
    v3 = a2->f0x4_8;
    v4 = a2->f0x5_8;
    v5 = a2->f0x6_8;
    v6 = a2->f0x7_8;
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(a2->f0x2_16) /* likely */;
    sub_140398300(&local_48, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
    v8 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
    v9 = *(ptr_u *)&g_14250ade0;
    v10 = VCALL(v9, 18)(v9, a3) /* likely */;
    if (this->f0x10_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = this->f0x8_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"%s recvfrom error: %i (%s) from %s", v11, a3, v10, v8) /* likely */;
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 == 0) {
        return;
    }
    sub_140324820(v12) /* likely */;
    return;
}
