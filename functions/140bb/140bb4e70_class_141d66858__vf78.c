/* class_141d66858::vf78 @ 0x140bb4e70
 * name: class_141d66858::vf78 (vtable); C name class_141d66858__vf78
 * 305 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb4ec1 class_141d66210::class_141d66210
 *   0x140bb4eeb sub_140324c10
 *   0x140bb4f0e memcpy (import)
 *   0x140bb4f1e sub_14038f7b0
 *   0x140bb4f3d (indirect)
 *   0x140bb4f53 sub_140324820
 *   0x140bb4f72 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d621f8 u"SKIP"
 * class: class_141d66858 (slot 78, overrides class_141d665b8::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141d66858 vtable_141d66858 [code]
 * interface:
 *   signature: i32@rax class_141d66858__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66858; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x90_64, f0xaa0_32, f0xab0_64 */

struct s_140bb4e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4e70_32) == 8, "");

struct s_140bb4e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb4e70_33) == 49, "");

// 0x140bb4e70 class_141d66858__vf78 (305 bytes)
// likely: the result (heuristic)
int32_t class_141d66858__vf78(struct class_141d66858 *this)
{
    struct s_140bb4e70_32 *v1, *v4;
    uint64_t v2, v5, v6;
    int32_t v3;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[144];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_18;

    v1 = (struct s_140bb4e70_32 *)this->f0xab0_64;
    if (v1 == NULL || this->f0x90_64 == 0 || (*(uint8_t *)(this->f0x70_64 + 48) & 2) == 0) {
        return 0;
    }
    this->f0xaa0_32 = 1;
    class_141d66210__ctor((struct class_141d66210 *)local_e8, v1, 1);
    local_f8 = 0;
    *(uint32_u *)local_f0 = 5;
    *(uint32_u *)&local_f0[4] = 5;
    v2 = sub_140324c10(0, 10, 8) /* likely */;
    local_f8 = v2;
    v3 = *(uint32_u *)local_f0;
    if (v3 != 0) {
        memcpy(v2, u"SKIP", (int64_t)v3 << 1) /* likely */;
    }
    sub_14038f7b0(local_e8, &local_f8);
    local_18 = local_18 | 8;
    v4 = (struct s_140bb4e70_32 *)this->f0xab0_64;
    VCALL(v4, 85)(v4, local_e8, 0) /* likely */;
    *(uint64_u *)local_f0 = 0;
    v5 = local_f8;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_f8 = 0;
    }
    local_50 = 0;
    v6 = local_58;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return 1;
}
