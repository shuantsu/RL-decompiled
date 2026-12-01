/* class_141d0bb08::vf13 @ 0x1409e0580
 * name: class_141d0bb08::vf13 (vtable); C name class_141d0bb08__vf13
 * 253 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0595 sub_1403b6a50
 *   0x1409e05e3 sub_1402d86e0
 *   0x1409e062b (indirect)
 *   0x1409e063d sub_1402d86e0
 *   0x1409e0667 sub_1402e9ed0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d0bb08 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d0bb08 vtable_141d0bb08 [code]
 * interface:
 *   signature: i64@rax class_141d0bb08__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e0580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0580_1) == 48, "");

struct class_141d0bb08; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

struct s_1409e0580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0580_32) == 28, "");

struct s_1409e0580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0580_33) == 56, "");

// 0x1409e0580 class_141d0bb08__vf13 (253 bytes)
// likely: the result (heuristic)
uint64_t class_141d0bb08__vf13(struct class_141d0bb08 *this, struct s_1409e0580_1 *a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    struct s_1409e0580_33 *v4;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = sub_1403b6a50(this, a2);
    if (a2->f0x2c_32 != 0) {
        return v1;
    }
    v2 = (void *)this + 200;
    local_48 = (uint64_t)v2;
    local_40 = 0;
    local_3c = 1;
    v1 = (uint64_t)this + 216;
    local_38 = v1;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0xf0_32 == 0) {
        v3 = 0;
    } else {
        v1 = sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v2;
    local_18 = (uint64_t)v2;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0) break;
        v1 = local_38;
        if (v3 >= *(int32_u *)(v1 + 24)) break;
        VCALL(a2, 7)(a2, *(uint64_u *)local_48 + (((int64_t)v3 * 3 + 1) << 3)) /* likely */;
        local_30 = local_30 & ~local_3c;
        v1 = sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_1409e0580_33 *)local_18;
        v1 = sub_1402e9ed0(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    return v1;
}
