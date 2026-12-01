/* sub_140506890 @ 0x140506890
 * 116 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405068b5 (indirect)
 *   0x1405068be (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd5a90 slot 6, class_141bd7360 slot 6
 * vtable slots:
 *   slot 6 of 0x141bd5a90 vtable_141bd5a90 [code]
 *   slot 6 of 0x141bd7360 vtable_141bd7360 [code]
 * interface:
 *   signature: i32@rax sub_140506890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506890_1) == 32, "");

struct s_140506890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506890_0) == 32, "");

// 0x140506890 sub_140506890 (116 bytes)
// likely: the result (heuristic)
int32_t sub_140506890(struct s_140506890_0 *a1, struct s_140506890_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    bool v5;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = VCALL(a1, 1)(a1) /* likely */;
    if (v2 == ((fn_t)v1)(a2) /* likely */) {
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            v4 = a2->f0x18_64;
            if (v4 != 0) {
                v5 = v3 == v4;
                return (uint32_t)v5;
            }
        }
        v5 = a1->f0x10_32 == a2->f0x10_32;
        return (uint32_t)v5;
    }
    return 0;
}
