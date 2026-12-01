/* class_142073888::vf5 @ 0x141776240
 * name: class_142073888::vf5 (vtable); C name class_142073888__vf5
 * 268 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776277 ordinal_9 (import)
 *   0x141776284 ordinal_52 (import)
 *   0x141776291 ordinal_10 (import)
 *   0x1417762a5 ordinal_51 (import)
 *   0x1417762c0 memcpy (import)
 *   0x1417762ce ordinal_23 (import)
 *   0x1417762ee ordinal_4 (import)
 *   0x1417762ff ordinal_3 (import)
 *   0x141776329 ordinal_12 (import)
 *   0x14177633f __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142073888 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142073888 vtable_142073888 [code]
 * interface:
 *   signature: i8@rax class_142073888__vf5(i64 a0@rcx, i64 a1@rdx (likely), i16 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x24_8, f0x8068_64, f0x8070_8 */

struct s_141776240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141776240_32) == 32, "");

// 0x141776240 class_142073888__vf5 (268 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int8_t class_142073888__vf5(struct class_142073888 *this, uint64_t a2, uint16_t a3)
{
    struct s_141776240_32 *v1;
    uint64_t v2, v3;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];
    uint64_t local_28;

    *(uint64_u *)local_30 = 0;
    *(uint16_u *)local_30 = 2;
    local_28 = 0;
    *(uint16_u *)&local_30[2] = (uint16_t)sub_14135afde(a3) /* likely */;
    v1 = (struct s_141776240_32 *)sub_14135affc(a2) /* likely */;
    if (v1 == NULL) {
        local_38 = (uint32_t)sub_14135afe4(a2) /* likely */;
        v1 = (struct s_141776240_32 *)sub_14135b00e(&local_38, 4, 2) /* likely */;
        if (v1 == NULL) {
            return 0;
        }
    }
    memcpy(&local_30[4], *(uint64_u *)v1->f0x18_64, (int64_t)(int16_t)v1->f0x12_16) /* likely */;
    v1 = (struct s_141776240_32 *)sub_14135aff6(2, 1, 0) /* likely */;
    this->f0x8068_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xffffffffffffffff) {
        return 0;
    }
    v2 = sub_14135afd2(v1, local_30, 16) /* likely */;
    v3 = this->f0x8068_64;
    if ((uint32_t)v2 != -1) {
        local_34 = this->f0x24_8 == 0;
        sub_14135afd8(v3, 0x8004667e, &local_34) /* likely */;
        this->f0x8070_8 = 1;
        return 1;
    }
    sub_14135afcc(v3, /*out rax*/ &v1) /* likely */;
    this->f0x8068_64 = 0xffffffffffffffff;
    return 0;
}
