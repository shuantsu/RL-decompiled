/* class_142070668::vf1 @ 0x14173c5a0
 * name: class_142070668::vf1 (vtable); C name class_142070668__vf1
 * 514 bytes, 18 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173c5af class_141f1f8d8::vf1
 *   0x14173c5bb sub_141092a70
 *   0x14173c5cf (indirect)
 *   0x14173c5e5 sub_141001ec0
 *   0x14173c61f (indirect)
 *   0x14173c635 (indirect)
 *   0x14173c647 sub_140fa4890
 *   0x14173c697 sub_14173c1d0
 *   0x14173c6ae sub_14105ad40
 *   0x14173c711 sub_140fb96e0
 *   0x14173c754 (indirect)
 *   0x14173c75d sub_14173c190
 *   0x14173c77b void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070668 (slot 1, overrides class_141f1f8d8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142070668 vtable_142070668 [code]
 * interface:
 *   signature: i32@rax class_142070668__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14173b7f0 at 0x14173b8b3, through class_142070668::vf1
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x2c_32, f0x50_8, f0x68_64, f0xd8_64, f0xe0_64, f0x1a0_64 */

struct s_14173c5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64; /* struct class_4510 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c5a0_32) == 328, "");

struct s_14173c5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173c5a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c5a0_33) == 24, "");

struct s_14173c5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173c5a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c5a0_34) == 24, "");

struct s_14173c5a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14173c5a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c5a0_35) == 112, "");

struct s_14173c5a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c5a0_36) == 90, "");

struct s_14105ad40_0; /* likely: accessed elsewhere (types.h) */

// 0x14173c5a0 class_142070668__vf1 (514 bytes)
// likely: the result (heuristic)
int32_t class_142070668__vf1(struct class_142070668 *this)
{
    uint64_t v1, v5, v10, v11, v13, v14;
    struct s_14173c5a0_32 *v2, *v4, *v12;
    void *v3;
    struct s_14173c5a0_33 *v6;
    struct s_14173c5a0_34 *v7;
    struct s_14173c5a0_35 *v8;
    struct s_14173c5a0_36 *v9;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint8_t local_e0;
    uint8_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[104];
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = class_141f1f8d8__vf1((struct class_141f1f8d8 *)this);
    sub_141092a70((void *)this + 88);
    v2 = (struct s_14173c5a0_32 *)this->f0xe0_64;
    if ((uint8_t)VCALL(v2, 35)(v2, 1) /* likely */ == 0) {
        return 2;
    }
    if ((uint32_t)sub_141001ec0(this->f0xe0_64) != 1) {
        return 52;
    }
    v3 = (void *)this + 112;
    v4 = (struct s_14173c5a0_32 *)this->f0xe0_64;
    v5 = VCALL(v3, 7)(v3) /* likely */;
    sub_140fa4890(v3, v4, VCALL(v3, 6)(v3, shadow_0) /* likely */, (uint8_t)v5);
    v6 = (struct s_14173c5a0_33 *)this->f0x68_64;
    if (v6 != NULL) {
        v7 = (struct s_14173c5a0_34 *)v6->f0x10_64;
        if (v7 != NULL) {
            v8 = (struct s_14173c5a0_35 *)v7->f0x10_64;
            if (v8 != NULL) {
                v9 = (struct s_14173c5a0_36 *)v8->f0x68_64;
                if (v9 != NULL) {
                    v9->f0x58_16 = 0;
                }
            }
        }
    }
    if ((uint32_t)v1 != 1) {
        return 2;
    }
    if ((uint8_t)sub_14173c1d0(this, (uint8_t)v1) == 0) {
        return 2;
    }
    sub_14105ad40(this->f0xd8_64, this);
    v10 = this->f0xe0_64 + 320;
    v11 = *(uint64_u *)v10;
    if (v11 != 0) {
        this->f0x1a0_64 = v11;
        *(ptr_u *)v10 = this;
    } else {
        *(ptr_u *)v10 = this;
        this->f0x1a0_64 = 0;
    }
    local_f8 = this->f0x10_64;
    local_f0 = this->f0x2c_32;
    local_e8 = 0;
    local_e0 = 255;
    local_d8 = 255;
    local_d0 = 0;
    sub_140fb96e0(local_c8);
    v12 = (struct s_14173c5a0_32 *)this->f0xe0_64;
    local_38 = 0;
    VCALL(v12, 40)(v12, local_c8, (void *)this + 384, &local_f8, 0, 0, 0, 0, 0) /* likely */;
    v13 = sub_14173c190(this);
    v14 = local_60;
    this->f0x50_8 = v13;
    if (v14 != 0) {
        local_58 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return 1;
}
