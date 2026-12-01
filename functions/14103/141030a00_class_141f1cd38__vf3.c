/* class_141f1cd38::vf3 @ 0x141030a00
 * name: class_141f1cd38::vf3 (vtable); C name class_141f1cd38__vf3
 * 202 bytes, 3 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141030a30 sub_1410680c0
 *   0x141030a61 sub_14100a1a0
 *   0x141030a84 sub_1410683e0
 *   0x141030aae sub_140ff76c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517bf0 g_142517bf0 read 8
 * class: class_141f1cd38 (slot 3, overrides class_141f1d9b0::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: i32@rax class_141f1cd38__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x2c_32 */

struct s_141030a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030a00_32) == 12, "");

struct s_141030a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[604];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030a00_33) == 620, "");

struct s_1410683e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ff76c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141030a00 class_141f1cd38__vf3 (202 bytes)
// likely: the result (heuristic)
int32_t class_141f1cd38__vf3(struct class_141f1cd38 *this, void *a2)
{
    uint32_t v1;
    void *v2;
    struct s_141030a00_32 *v3;
    uint64_t v4, v6;
    struct s_141030a00_33 *v5, *v8;
    struct s_1410683e0_0 *v7;
    struct s_140ff76c0_0 *v9;
    uint64_t local_28;
    uint8_t local_18[16];

    v1 = this->f0x2c_32;
    v2 = (void *)this + 40;
    v3 = (struct s_141030a00_32 *)sub_1410680c0(local_18, (void *)this + 136, *(uint32_u *)a2, v2);
    v4 = v3->f0x0_64;
    *(uint32_u *)a2 = v3->f0x8_32;
    v5 = (struct s_141030a00_33 *)this->f0x18_64;
    local_28 = v4;
    v6 = local_28;
    sub_14100a1a0((void *)this + 152, v5, v1, (uint32_t)(v6 >> 32) + v1);
    if ((*(uint32_u *)(this->f0x18_64 + 8) & 0x100000) != 0) {
        v7 = (struct s_1410683e0_0 *)sub_1410683e0(&local_28, v2, 1.0f);
        v8 = (struct s_141030a00_33 *)this->f0x18_64;
        v9 = *(ptr_u *)&g_142517bf0;
        *(uint128_u *)local_18 = *(uint128_u *)v7;
        *(uint32_u *)local_18 = v1;
        sub_140ff76c0(v9, v8->f0x268_32, local_18, this);
    }
    return v6;
}
