/* class_141d8aed0::vf83 @ 0x140c2e3b0
 * name: class_141d8aed0::vf83 (vtable); C name class_141d8aed0__vf83
 * 400 bytes, 9 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2e3f4 (indirect)
 *   0x140c2e40e ordinal_15 (import)
 *   0x140c2e435 sub_140398300
 *   0x140c2e45c sub_1403c4d50
 *   0x140c2e486 sub_140396550
 *   0x140c2e49b sub_140324820
 *   0x140c2e4b4 sub_140324820
 *   0x140c2e4ec sub_140bde6e0
 *   0x140c2e4fc sub_140c11370
 *   0x140c2e50f sub_140324820
 *   0x140c2e520 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d76e50 u"Beacon (%s) received cancellation request from (%s)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8aed0 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: void class_141d8aed0__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8aed0::vf80 at 0x140c21137, through class_141d8aed0::vf83
 */
struct s_140c2e3b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e3b0_2) == 88, "");

struct s_140bde6e0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d8aed0; /* likely: a class, its layout is in types.h */

struct s_140c2e3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e3b0_32) == 8, "");

struct s_140c2e3b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2e3b0_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2e3b0 class_141d8aed0__vf83 (400 bytes)
// likely: that there is no result (heuristic)
void class_141d8aed0__vf83(struct class_141d8aed0 *this, struct s_140bde6e0_0 *a2, struct s_140c2e3b0_2 *a3)
{
    void *v1;
    struct s_140c2e3b0_32 *v2;
    uint8_t v3, v4, v5, v6;
    uint32_t v7;
    uint64_t v8, v10, v11, v12, v13;
    struct s_140c2e3b0_33 *v9;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_58[16];

    v1 = (void *)a3->f0x50_64;
    v2 = (struct s_140c2e3b0_32 *)VCALL(v1, 17)(v1, local_58) /* likely */;
    v3 = v2->f0x4_8;
    v4 = v2->f0x5_8;
    v5 = v2->f0x6_8;
    v6 = v2->f0x7_8;
    v7 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v2->f0x2_16) /* likely */;
    sub_140398300(&local_d8, u"%i.%i.%i.%i:%i", v3, v4, v5, v6, v7) /* likely */;
    v8 = *(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0;
    v9 = (struct s_140c2e3b0_33 *)sub_1403c4d50((void *)this + 132, &local_c8);
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) received cancellation request from (%s)", v10, v8) /* likely */;
    local_c0 = 0;
    v11 = local_c8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_c8 = 0;
    }
    *(uint64_u *)local_d0 = 0;
    v12 = local_d8;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    sub_140bde6e0(a2, &local_a8);
    sub_140c11370(this, &local_a8, a3);
    v13 = *(uint64_u *)local_78;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
