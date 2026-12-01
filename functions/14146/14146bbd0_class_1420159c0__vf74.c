/* class_1420159c0::vf74 @ 0x14146bbd0
 * name: class_1420159c0::vf74 (vtable); C name class_1420159c0__vf74
 * 241 bytes, 6 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146bbf9 sub_141375930
 *   0x14146bc33 sub_14146f230
 *   0x14146bc3f sub_14148ead0
 *   0x14146bc47 class_142010d80::vf74
 *   0x14146bca3 sub_141470340
 *   0x14146bcb3 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * class: class_1420159c0 (slot 74, overrides class_142010d80::vf74) [likely]
 * vtable slots:
 *   slot 74 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf74(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xd8_64, f0xe0_64, f0xfc_32 */

struct s_14146bbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146bbd0_32) == 120, "");

struct s_14148ead0_0; /* likely: accessed elsewhere (types.h) */

struct s_141470340_1; /* likely: accessed elsewhere (types.h) */

// 0x14146bbd0 class_1420159c0__vf74 (241 bytes)
// likely: the result (heuristic)
uint64_t class_1420159c0__vf74(struct class_1420159c0 *this)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    struct s_141470340_1 *v4;
    uint64_t local_78;
    uint128_t local_70;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_141375930(this->f0xd8_64 + 112);
    v2 = (uint8_t)(this->f0xfc_32 >> 1) & 1;
    if (v1 == 0) {
        v3 = (void *)&g_141f45ceb;
    } else {
        v3 = (void *)((*(uint64_u *)(this->f0xd8_64 + 112) & 0xfffffffffffffffc) + 12);
    }
    sub_14146f230(this, v3, v2, 0);
    sub_14148ead0(this->f0xe0_64);
    v4 = (struct s_141470340_1 *)class_142010a78__vf74((struct class_142010d80 *)this);
    if (this->f0x50_64 == 0) {
        local_58 = 0x3f800000;
        local_70 = u128(0x4059000000000000, 0x4059000000000000);
        local_78 = 0;
        local_48 = 0x3f80000000000000;
        local_38 = u128(0x4059000000000000, 0x0);
        local_60 = 0;
        local_28 = 0;
        v4 = (struct s_141470340_1 *)sub_141470340(this, &local_78, 1);
    }
    return (uint64_t)v4;
}
