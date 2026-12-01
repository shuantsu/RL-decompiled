/* sub_140506530 @ 0x140506530
 * 120 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506555 (indirect)
 *   0x14050655e (indirect)
 *   0x140506570 (indirect)
 *   0x140506582 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd7548 slot 6, class_141bd7580 slot 6, class_141bd7698 slot 6, class_141bd7740 slot 6
 * vtable slots:
 *   slot 6 of 0x141bd7548 vtable_141bd7548 [code]
 *   slot 6 of 0x141bd7580 vtable_141bd7580 [code]
 *   slot 6 of 0x141bd7698 vtable_141bd7698 [code]
 *   slot 6 of 0x141bd7740 vtable_141bd7740 [code]
 * interface:
 *   signature: i32@rax sub_140506530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506530_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506530_1) == 32, "");

struct s_140506530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506530_0) == 32, "");

// 0x140506530 sub_140506530 (120 bytes)
// likely: the result (heuristic)
int32_t sub_140506530(struct s_140506530_0 *a1, struct s_140506530_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = VCALL(a1, 1)(a1) /* likely */;
    if (v2 == ((fn_t)v1)(a2) /* likely */) {
        v3 = (void *)a1->f0x10_64;
        if ((uint32_t)VCALL(v3, 6)(v3, a2->f0x10_64) /* likely */ != 0) {
            v4 = (void *)a1->f0x18_64;
            if ((uint32_t)VCALL(v4, 6)(v4, a2->f0x18_64) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
