/* class_141d5bca0::vf13 @ 0x140b6c3f0
 * name: class_141d5bca0::vf13 (vtable); C name class_141d5bca0__vf13
 * 385 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c400 sub_1403b6a50
 *   0x140b6c426 sub_140b69170
 *   0x140b6c443 sub_140324c10
 *   0x140b6c45b sub_1408fe890
 *   0x140b6c46d sub_140b69170
 *   0x140b6c488 sub_140324c10
 *   0x140b6c4a0 sub_1408fe890
 *   0x140b6c4b2 sub_140b69500
 *   0x140b6c4cd sub_140324c10
 *   0x140b6c4e5 sub_140b69e90
 *   0x140b6c4f4 sub_140b686e0
 *   0x140b6c503 sub_140b686e0
 *   0x140b6c515 sub_1408f5e40
 *   0x140b6c530 sub_140324c10
 *   0x140b6c548 sub_1408fe890
 *   0x140b6c557 sub_140b686e0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5bca0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d5bca0 vtable_141d5bca0 [code]
 * interface:
 *   signature: i64@rax class_141d5bca0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b6c3f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c3f0_1) == 36, "");

struct class_141d5bca0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xfc_32, f0x108_64, f0x110_32, f0x120_32, f0x14c_32, f0x158_64, f0x160_32, f0x178_32, f0x1a4_32, f0x1b0_64, f0x1b8_32, f0x308_32, f0x334_32, f0x340_64, f0x348_32 */

struct s_140b686e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b6c3f0 class_141d5bca0__vf13 (385 bytes)
// likely: the result (heuristic)
uint64_t class_141d5bca0__vf13(struct class_141d5bca0 *this, struct s_140b6c3f0_1 *a2)
{
    struct s_140b686e0_0 *v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7, v9;

    v1 = (struct s_140b686e0_0 *)sub_1403b6a50(this, a2);
    if (a2->f0x20_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = (void *)this + 200;
    sub_140b69170(a2, v2);
    if (a2->f0x18_32 != 0) {
        v3 = this->f0x108_64;
        if (v3 != 0) {
            this->f0x108_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
        this->f0x110_32 = 0;
        sub_1408fe890(v2, this->f0xd0_32 - this->f0xfc_32, 0);
    }
    v4 = (void *)this + 280;
    sub_140b69170(a2, v4);
    if (a2->f0x18_32 != 0) {
        v5 = this->f0x158_64;
        if (v5 != 0) {
            this->f0x158_64 = sub_140324c10(v5, 0, 8) /* likely */;
        }
        this->f0x160_32 = 0;
        sub_1408fe890(v4, this->f0x120_32 - this->f0x14c_32, 0);
    }
    v6 = (void *)this + 368;
    sub_140b69500(a2, v6);
    if (a2->f0x18_32 != 0) {
        v7 = this->f0x1b0_64;
        if (v7 != 0) {
            this->f0x1b0_64 = sub_140324c10(v7, 0, 8) /* likely */;
        }
        this->f0x1b8_32 = 0;
        sub_140b69e90(v6, this->f0x178_32 - this->f0x1a4_32, 0);
    }
    sub_140b686e0(a2, (void *)this + 528);
    sub_140b686e0(a2, (void *)this + 608);
    v8 = (void *)this + 768;
    sub_1408f5e40(a2, v8);
    if (a2->f0x18_32 != 0) {
        v9 = this->f0x340_64;
        if (v9 != 0) {
            this->f0x340_64 = sub_140324c10(v9, 0, 8) /* likely */;
        }
        this->f0x348_32 = 0;
        sub_1408fe890(v8, this->f0x308_32 - this->f0x334_32, 0);
    }
    v1 = (struct s_140b686e0_0 *)sub_140b686e0(a2, (void *)this + 688);
    return (uint64_t)v1;
}
