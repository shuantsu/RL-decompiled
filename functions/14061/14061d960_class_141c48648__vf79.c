/* class_141c48648::vf79 @ 0x14061d960
 * name: class_141c48648::vf79 (vtable); C name class_141c48648__vf79
 * 160 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061d987 sub_140520bc0
 *   0x14061d9a0 sub_1402e6280
 *   0x14061d9c1 sub_14060cf80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48648 (slot 79, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 79 of 0x141c48648 vtable_141c48648 [code]
 * interface:
 *   signature: i32@rax class_141c48648__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061d960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061d960_1) == 232, "");

struct class_141c48648; /* likely: a class, its layout is in types.h; fields used here: f0x78_8 */

// 0x14061d960 class_141c48648__vf79 (160 bytes)
// likely: the result (heuristic)
int32_t class_141c48648__vf79(struct class_141c48648 *this, struct s_14061d960_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v5;
    int32_t v4;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a2 + 240;
    v2 = sub_140520bc0(v1, this);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
    } else {
        v4 = (uint32_t)sub_1402e6280((void *)a2 + 224, 12);
        local_10 = v4;
        local_18 = (uint64_t)this;
        sub_14060cf80(v1, shadow_0, &local_18, 0);
        *(uint32_u *)(v4 + a2->f0xe0_64) = 1;
        v3 = v4;
    }
    if ((this->f0x78_8 & 1) != 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)((int32_t)(v3 + 4) + a2->f0xe0_64) == 0;
    }
    return v5;
}
