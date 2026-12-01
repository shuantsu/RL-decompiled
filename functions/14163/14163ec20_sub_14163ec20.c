/* sub_14163ec20 @ 0x14163ec20
 * 146 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163ec38 class_142053880::vf20_off272
 *   0x14163ec52 (indirect)
 *   0x14163ec65 sub_1413e40a0
 *   0x14163ec8c sub_1416439a0
 *   0x14163ec99 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 20, class_142052988 slot 20
 * vtable slots:
 *   slot 20 of 0x142051230 vtable_142051230 [code]
 *   slot 20 of 0x142052988 vtable_142052988 [code]
 * interface:
 *   signature: i64@rax sub_14163ec20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e40a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14163e830_1; /* likely: accessed elsewhere (types.h) */

struct class_142052988; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_14163ec20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[284];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163ec20_32) == 304, "");

struct s_1413e40a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14163ec20 sub_14163ec20 (146 bytes)
// likely: the result (heuristic)
uint64_t sub_14163ec20(struct class_142052988 *this, struct s_14163e830_1 *a2, struct s_1413e40a0_1 *a3)
{
    uint64_t v1;
    struct s_14163ec20_32 *v2, *v5;
    struct s_1413e40a0_0 *v3;
    uint8_t v4;
    bool v6;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = class_142053880__vf20_off272((struct class_142051fa8 *)this, a2, a3);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_14163ec20_32 *)this->f0x18_64;
    if (v2->f0x128_64 == 0) {
        return v1;
    }
    v3 = (struct s_1413e40a0_0 *)VCALL(v2, 84)(v2) /* likely */;
    v4 = (uint8_t)sub_1413e40a0(v3, a3, 1, this->f0x18_64) /* likely */;
    if (v4 == 0) {
        return v4;
    }
    v5 = (struct s_14163ec20_32 *)this->f0x18_64;
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    shadow_3 = (uint64_t)v5;
    sub_1416439a0(a2, 0, &shadow_3);
    if (!v6) {
        sub_14135f720(v5);
    }
    return v4;
}
