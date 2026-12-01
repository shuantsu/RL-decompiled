/* class_1420533e0::vf40 @ 0x141628ef0
 * name: class_1420533e0::vf40 (vtable); C name class_1420533e0__vf40
 * 220 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628f16 sub_1413c50e0
 *   0x141628f71 sub_14161bd80
 *   0x141628f9f (indirect)
 *   0x141628fa9 sub_141650390
 *   0x141628fb7 sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x358_64 */

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141628ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628ef0_32) == 28, "");

// 0x141628ef0 class_1420533e0__vf40 (220 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf40(struct class_1420533e0 *this, struct s_14161bd80_2 *a2, void *a3)
{
    struct s_141628ef0_32 *v1;
    uint32_t v2, v4, v6, v8;
    uint128_t v3;
    void *v5, *v7;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = (struct s_141628ef0_32 *)sub_1413c50e0(this->f0x358_64, a3, 0xffffffffffffffff);
    *(ptr_u *)local_18 = v1;
    local_28 = 10;
    local_20 = 0;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = v1->f0x18_32;
    if ((uint64_t)v1 != v1->f0x8_64 + 104) {
        v1->f0x18_32 = v2 + 1;
    } else {
        *(uint64_u *)local_38 = 0;
        v3 = *(uint128_u *)local_38;
        local_28 = 12;
        *(uint128_u *)local_18 = v3;
    }
    sub_14161bd80(this, &local_28, a2);
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            v5 = (void *)local_20;
            v6 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v6 - 1;
            if (v6 == 1) {
                v7 = *(ptr_u *)&g_14251f348;
                VCALL(v7, 12)(v7, v5) /* likely */;
            }
        }
    }
    v8 = v1->f0x18_32;
    v1->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v1);
    }
    return;
}
