/* class_141d66858::vf79 @ 0x140ba88c0
 * name: class_141d66858::vf79 (vtable); C name class_141d66858__vf79
 * 390 bytes, 11 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba8904 sub_140ba0680
 *   0x140ba896d class_141d66210::class_141d66210
 *   0x140ba8980 sub_14037a890
 *   0x140ba899f (indirect)
 *   0x140ba89bd sub_140324820
 *   0x140ba89f4 sub_140395de0
 *   0x140ba8a0f (indirect)
 *   0x140ba8a23 sub_140324820
 *   0x140ba8a2f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d62208 u"Engine"
 *   0x141d62218 u"ChAllocate"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d66858 (slot 79, overrides class_141d665b8::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141d66858 vtable_141d66858 [code]
 * interface:
 *   signature: i64@rax class_141d66858__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba88c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140ba88c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba88c0_1) == 312, "");

struct class_141d66858; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x70_64, f0xab0_64 */

struct s_140ba88c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba88c0_32) == 108, "");

struct s_140ba88c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct class_2320 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba88c0_33) == 168, "");

struct s_140ba88c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba88c0_34) == 12, "");

// 0x140ba88c0 class_141d66858__vf79 (390 bytes)
// likely: the result (heuristic)
uint64_t class_141d66858__vf79(struct class_141d66858 *this, struct s_140ba88c0_1 *a2, int32_t a3)
{
    struct s_140ba88c0_33 *v1, *v2;
    uint64_t v3, v4, v5, v7, v8;
    struct s_140ba88c0_34 *v6;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[144];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;

    this->f0x60_64 = (uint64_t)a2;
    this->f0x68_32 = a3;
    this->f0x70_64 = (int64_t)a3 * 88 + *(uint64_u *)(a2->f0x130_64 + 96);
    v1 = (struct s_140ba88c0_33 *)sub_140ba0680(a2, 3, 1, 0xffffffff);
    this->f0xab0_64 = (uint64_t)v1;
    if (v1 != NULL && a3 < *(int32_u *)(*(uint64_u *)(this->f0x60_64 + 304) + 104)) {
        v1->f0xa0_64 = (uint64_t)this;
        *(uint128_u *)(this->f0xab0_64 + 688) = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x60_64 + 304) + 96) + (int64_t)(int32_t)this->f0x68_32 * 88 + 16);
        class_141d66210__ctor((struct class_141d66210 *)local_e8, this->f0xab0_64, 0);
        sub_14037a890(local_e8, this->f0x70_64 + 16) /* likely */;
        local_18 = local_18 | 8;
        v2 = (struct s_140ba88c0_33 *)this->f0xab0_64;
        VCALL(v2, 85)(v2, local_e8, 0) /* likely */;
        local_50 = 0;
        v3 = local_58;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = sub_140324820(v3) /* likely */;
        }
        return v4;
    }
    v5 = (uint64_t)this->vt->vf82_wcscpy_s;
    v6 = (struct s_140ba88c0_34 *)sub_140395de0(&local_f8, u"ChAllocate", u"Engine", 0);
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    ((fn_t)v5)(this, v7) /* likely */;
    local_f0 = 0;
    v8 = local_f8;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return this->vt->vf83(this) /* likely */;
}
