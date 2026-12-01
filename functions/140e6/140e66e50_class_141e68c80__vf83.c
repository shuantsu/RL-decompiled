/* class_141e68c80::vf83 @ 0x140e66e50
 * name: class_141e68c80::vf83 (vtable); C name class_141e68c80__vf83
 * 264 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e66e61 sub_140ce8a10
 *   0x140e66e7c sub_140e34020
 *   0x140e66f05 sub_1403a9c70
 *   0x140e66f18 (indirect)
 * tail calls:
 *   sub_140e6d3c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512d80 g_142512d80 read 8
 * class: class_141e68c80 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141e68c80 vtable_141e68c80 [code]
 *   slot 83 of 0x141ebdab0 vtable_141ebdab0 [code]
 * interface:
 *   signature: void class_141e68c80__vf83(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_140e66e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_140e66e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66e50_32) == 40, "");

struct s_140e66e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66e50_33) == 92, "");

// 0x140e66e50 class_141e68c80__vf83 (264 bytes)
// likely: that there is no result (heuristic)
void class_141e68c80__vf83(struct class_141e68c80 *this, float a2)
{
    uint64_t v1, v6, v7;
    int32_t v2, v8;
    struct s_140e66e50_32 *v3;
    struct s_140e66e50_33 *v4;
    void *v5;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (sub_140ce8a10() == 0) {
        sub_140e6d3c0(this); return;
    }
    sub_140e34020(this);
    if ((int32_t)this->f0x138_32 < 1) {
        sub_140e6d3c0(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x130_64);
        if (v3 == NULL) goto continue_b7;
        v4 = (struct s_140e66e50_33 *)v3->f0x20_64;
        if (v4 == NULL || (v4->f0x58_32 >> 17) & 1) {
            v5 = (void *)v3->f0x0_64;
            v6 = *(uint64_u *)&g_142512d80;
            shadow_2 = as_u32(a2);
            v7 = *(uint64_u *)(v5 + 536);
            ((fn_t)v7)(v3, sub_1403a9c70(v3, v6, 0), &shadow_2, 0) /* likely */;
        }
    continue_b7:
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)this->f0x138_32);
    sub_140e6d3c0(this); return;
}
