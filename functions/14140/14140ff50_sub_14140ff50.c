/* sub_14140ff50 @ 0x14140ff50
 * 215 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140ff8c sub_1413617f0
 *   0x14140ffe4 (indirect)
 *   0x14140fff9 sub_14135f700
 *   0x141410011 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d6d8 slot 9, class_14200d798 slot 9, class_142016bc0 slot 9, class_142016c20 slot 9, class_142016c80 slot 9
 * vtable slots:
 *   slot 9 of 0x14200d6d8 vtable_14200d6d8 [code]
 *   slot 9 of 0x14200d798 vtable_14200d798 [code]
 *   slot 9 of 0x142016bc0 vtable_142016bc0 [code]
 *   slot 9 of 0x142016c20 vtable_142016c20 [code]
 *   slot 9 of 0x142016c80 vtable_142016c80 [code]
 * interface:
 *   signature: i64@rax sub_14140ff50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140ff50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint64_t f0x9_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140ff50_0) == 17, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140ff50 sub_14140ff50 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_14140ff50(struct s_14140ff50_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14135f700_0 *v3;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint16_t local_44;
    uint64_t local_38;

    if ((int8_t)a1->f0x8_8 > -1) {
        v1 = 0;
    } else {
        v1 = a1->f0x9_64;
        if (v1 == 0) {
            sub_1413617f0(local_a8);
            v2 = (void *)a1->f0x0_64;
            local_88 = 0x3f800000;
            local_60 = 0;
            local_78 = 0x3f80000000000000;
            local_68 = 0;
            local_58 = 0x40000;
            local_48 = 0;
            local_5c = 0;
            local_44 = 256;
            local_50 = 0;
            VTCALL(v2, 8)(a1, local_a8) /* likely */;
            v3 = (struct s_14135f700_0 *)local_68;
            v1 = local_38;
            if (v3 != NULL) {
                sub_14135f700(v3);
            }
        }
    }
    return v1;
}
