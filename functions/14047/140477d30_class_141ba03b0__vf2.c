/* class_141ba03b0::vf2 @ 0x140477d30
 * name: class_141ba03b0::vf2 (vtable); C name class_141ba03b0__vf2
 * 220 bytes, 15 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477da8 sub_1403ac8f0
 *   0x140477dc8 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * class: class_141ba03b0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141ba03b0 vtable_141ba03b0 [code]
 * interface:
 *   signature: i32@rax class_141ba03b0__vf2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba03b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_140477d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477d30_32) == 12, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140477d30 class_141ba03b0__vf2 (220 bytes)
// likely: the result (heuristic)
int32_t class_141ba03b0__vf2(struct class_141ba03b0 *this)
{
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v5, v7, v8, v9;
    int32_t v4, v11;
    uint64_t local_38;
    uint8_t local_30[8];

    if ((int32_t)this->f0x10_32 < 1) {
        v1 = 2;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = this->f0x8_64 + v2;
            v6 = *(uint32_u *)(v5 + 24);
            if (v6 == 0 || v6 == 1 || v6 == 2) {
                v7 = *(uint32_u *)(v5 + 16);
            } else if (v6 == 3) {
                v7 = (uint32_t)(((uint64_t)*(uint32_u *)(*(uint64_u *)(v5 + 8) + 8) << 1) + 4);
            } else {
                v7 = 0;
            }
            sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)*(int32_u *)v5 << 3)), &local_38);
            v8 = (uint32_t)(((uint64_t)*(uint32_u *)local_30 << 1) + 4);
            *(uint64_u *)local_30 = 0;
            v9 = local_38;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                local_38 = 0;
            }
            v10 = v3 + 6 + (uint32_t)(v8 + v7);
            v11 = v4 + 1;
            v2 = v2 + 32;
            v3 = v10;
            v4 = v11;
        } while (v4 < (int32_t)this->f0x10_32);
        v1 = v10 + 2;
    }
    return v1;
}
