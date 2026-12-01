/* class_1420533e0::vf45 @ 0x141641560
 * name: class_1420533e0::vf45 (vtable); C name class_1420533e0__vf45
 * 194 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164159d (indirect)
 *   0x1416415b2 sub_141639970
 *   0x1416415c6 sub_14161bd80
 *   0x1416415fa (indirect)
 *   0x141641605 sub_141650390
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (slot 45, introduced)
 * vtable slots:
 *   slot 45 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf45(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141641560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141641560_1) == 40, "");

struct class_1420533e0; /* likely: a class, its layout is in types.h */

// 0x141641560 class_1420533e0__vf45 (194 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf45(struct class_1420533e0 *this, struct s_141641560_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5, *v7;
    uint8_t v3;
    uint32_t v4, v6;
    uint32_t local_28;
    uint64_t local_20;

    v1 = a2->f0x18_32;
    local_28 = 0;
    local_20 = 0;
    if (((uint8_t)(v1 >> 6) & 1) != 0) {
        v2 = (void *)a2->f0x10_64;
        VCALL(v2, 2)(v2, a2, a2->f0x20_64) /* likely */;
        a2->f0x10_64 = 0;
    }
    a2->f0x18_32 = 0;
    if ((uint8_t)sub_141639970(this, &local_28, a3) == 0) {
        v3 = 0;
    } else {
        sub_14161bd80(this, &local_28, a2);
        v3 = 1;
    }
    v4 = local_28;
    if ((uint8_t)(v4 & 0x1f) < 10) {
        return v3;
    }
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
    return v3;
}
