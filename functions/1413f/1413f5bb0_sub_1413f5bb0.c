/* sub_1413f5bb0 @ 0x1413f5bb0
 * 210 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5c04 sub_14135f720
 *   0x1413f5c0f (indirect)
 *   0x1413f5c20 sub_141469a70
 *   0x1413f5c2b sub_14135f720
 *   0x1413f5c33 sub_14135f720
 *   0x1413f5c46 sub_14135f720
 *   0x1413f5c67 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 22, class_14205a480 slot 22
 * vtable slots:
 *   slot 22 of 0x142012460 vtable_142012460 [code]
 *   slot 22 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i64@rax sub_1413f5bb0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1413f5bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5bb0_32) == 17173, "");

struct s_1413f5bb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413f5bb0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5bb0_33) == 16, "");

struct s_1413f5bb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5bb0_34) == 12, "");

// 0x1413f5bb0 sub_1413f5bb0 (210 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f5bb0(struct class_142012460 *this)
{
    struct s_1413f5bb0_32 *v1;
    uint64_t v2, v8;
    struct s_1413f5bb0_33 *v3;
    struct s_1413f5bb0_34 *v4;
    uint32_t v5, v7;
    void *v6;

    v1 = (struct s_1413f5bb0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)v1->f0x4314_8 * 96 + (uint64_t)v1 + 0x3d38;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1413f5bb0_34 *)v3->f0x8_64;
    if (v4 == NULL) {
        v5 = v3->f0x0_32;
        v3->f0x0_32 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        }
        *(uint64_u *)v2 = 0;
    } else {
        v7 = v4->f0x8_32;
        if (v7 != 0) {
            v4->f0x8_32 = v7 + 1;
            v4->f0x8_32 = v4->f0x8_32 + 1;
            sub_14135f720(v4);
            if ((uint32_t)VCALL(v4, 82)(v4) /* likely */ != 4) {
                sub_14135f720(v4);
                return 0;
            }
            v4->f0x8_32 = v4->f0x8_32 + 1;
            v8 = sub_141469a70(v4);
            sub_14135f720(v4);
            sub_14135f720(v4);
            return v8;
        }
    }
    return 0;
}
