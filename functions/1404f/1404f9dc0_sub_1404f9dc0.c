/* sub_1404f9dc0 @ 0x1404f9dc0
 * 224 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9e10 sub_1402d86e0
 *   0x1404f9e46 sub_1403c7b60
 *   0x1404f9e7b sub_1403c7b60
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404f9dc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x60_32 */

struct s_1402e5da0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f9dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9dc0_32) == 28, "");

struct s_1403c7b60_1; /* likely: accessed elsewhere (types.h) */

// 0x1404f9dc0 sub_1404f9dc0 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1404f9dc0(struct class_141b8ba20 *a1, struct s_1402e5da0_0 *a2)
{
    int32_t v1, v3, v4;
    uint64_t v2;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    local_2c = 1;
    local_28 = (uint64_t)a1 + 72;
    local_38 = (uint64_t)a1 + 56;
    local_30 = 0;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x60_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_28 + 24)) break;
        sub_1403c7b60(a2, *(uint64_u *)(*(uint64_u *)local_38 + (int64_t)v1 * 24));
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v1 = *(uint32_u *)local_1c;
    }
    if ((int32_t)a1->f0x10_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1403c7b60(a2, *(uint64_u *)(a1->f0x8_64 + v2));
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x10_32);
    }
    return;
}
