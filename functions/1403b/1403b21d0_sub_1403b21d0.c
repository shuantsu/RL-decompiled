/* sub_1403b21d0 @ 0x1403b21d0
 * 222 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b21f4 sub_1403cd130
 *   0x1403b2223 (indirect)
 *   0x1403b223c sub_1403cd120
 *   0x1403b226c (indirect)
 *   0x1403b227d (indirect)
 *   0x1403b2293 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ec0 g_1423b8ec0 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 19, class_141a68688 slot 19, class_141a8a730 slot 19, class_141a8a9a8 slot 19, class_141a8acf0 slot 19, class_141a8afa0 slot 19, class_141a8b210 slot 19, class_141a8b488 slot 19, … (1790 in all)
 * vtable slots:
 *   slot 19 of 0x141a68418 vtable_141a68418 [code]
 *   slot 19 of 0x141a68688 vtable_141a68688 [code]
 *   slot 19 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 19 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 19 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 19 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 19 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 19 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 19 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 19 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 19 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 19 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 19 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 19 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 19 of 0x141b51718 vtable_141b51718 [code]
 *   slot 19 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b21d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b21d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1403b21d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b21d0_1) == 40, "");

struct s_1403b21d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b21d0_0) == 20, "");

struct s_1403b21d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b21d0_32) == 16, "");

// 0x1403b21d0 sub_1403b21d0 (222 bytes)
// likely: that there is no result (heuristic)
void sub_1403b21d0(struct s_1403b21d0_0 *a1, struct s_1403b21d0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5, v6;
    struct s_1403b21d0_32 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t local_10;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = *(uint64_u *)sub_1403cd130(a2->f0x20_64);
    local_28 = v3;
    local_20 = v2;
    local_1c = v1;
    local_18 = 0xffffffff;
    local_10 = 0;
    VCALL(a1, 18)(a1, &local_28, v3) /* likely */;
    if (((uint64_t)a1->f0x10_32 & 0x600) == 0) {
        return;
    }
    v4 = (struct s_1403b21d0_32 *)a2->f0x20_64;
    v5 = v4->f0x8_64;
    if (sub_1403cd120(v4) == v5 && *(uint32_u *)&g_1423c1728 == 0 && *(uint64_u *)&g_1423b8ec0 != 0) {
        local_38 = 0;
        local_30 = 0;
        VCALL(a1, 31)(a1, &local_38) /* likely */;
        VCALL(a1, 33)(a1, &local_38) /* likely */;
        local_30 = 0;
        v6 = local_38;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    return;
}
