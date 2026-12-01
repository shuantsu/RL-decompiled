/* class_141d8ac00::vf83 @ 0x140c31910
 * name: class_141d8ac00::vf83 (vtable); C name class_141d8ac00__vf83
 * 415 bytes, 10 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c31992 (indirect)
 *   0x140c319ac ordinal_15 (import)
 *   0x140c319d3 sub_140398300
 *   0x140c319fa sub_1403c4d50
 *   0x140c31a29 sub_140396550
 *   0x140c31a3e sub_140324820
 *   0x140c31a57 sub_140324820
 *   0x140c31a80 (indirect)
 *   0x140c31a8e __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77d70 u"Beacon (%s) host (%s) reservations remaining is (%d)"
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b278 g_14250b278 read 8
 * class: class_141d8ac00 (slot 83, introduced)
 * vtable slots:
 *   slot 83 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: void class_141d8ac00__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8ac00::vf81 at 0x140c211d9, through class_141d8ac00::vf83
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140c31910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31910_1) == 28, "");

struct s_140c31910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31910_32) == 8, "");

struct s_140c31910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c31910_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c31910 class_141d8ac00__vf83 (415 bytes)
// likely: that there is no result (heuristic)
void class_141d8ac00__vf83(struct class_141d8ac00 *this, struct s_140c31910_1 *a2)
{
    uint64_t v1, v4, v12, v14, v15, v16;
    int64_t v2;
    uint32_t v3, v11;
    void *v5;
    struct s_140c31910_32 *v6;
    uint8_t v7, v8, v9, v10;
    struct s_140c31910_33 *v13;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = a2->f0x10_64;
    v2 = v1 + 4;
    if (v2 > (int32_t)a2->f0x8_32) {
        a2->f0x18_32 = 1;
        v3 = 0;
    } else {
        v4 = v1 + a2->f0x0_64;
        v3 = ((((*(uint8_t *)(v4 + 1) | ((uint32_t)*(uint8_t *)v4 << 8)) << 8) | *(uint8_t *)(v4 + 2)) << 8) | *(uint8_t *)(v4 + 3);
        a2->f0x10_64 = v2;
    }
    v5 = (void *)this->f0x70_64;
    v6 = (struct s_140c31910_32 *)VCALL(v5, 17)(v5, local_40, v2) /* likely */;
    v7 = v6->f0x4_8;
    v8 = v6->f0x5_8;
    v9 = v6->f0x6_8;
    v10 = v6->f0x7_8;
    v11 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v6->f0x2_16) /* likely */;
    sub_140398300(&local_60, u"%i.%i.%i.%i:%i", v7, v8, v9, v10, v11) /* likely */;
    v12 = *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0;
    v13 = (struct s_140c31910_33 *)sub_1403c4d50((void *)this + 132, &local_50);
    if (v13->f0x8_32 == 0) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = v13->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) host (%s) reservations remaining is (%d)", v14, v12, v3) /* likely */;
    local_48 = 0;
    v15 = local_50;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v16 = local_60;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    local_68 = v3;
    this->vt->vf69(this, *(uint64_u *)&g_14250b278, (void *)this + 368, &local_68, 0) /* likely */;
    return;
}
