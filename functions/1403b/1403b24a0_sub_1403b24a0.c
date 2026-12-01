/* sub_1403b24a0 @ 0x1403b24a0
 * 195 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b24c7 sub_1403cd120
 *   0x1403b2509 (indirect)
 *   0x1403b251a (indirect)
 *   0x1403b2530 sub_140324820
 *   0x1403b2543 sub_1403cd130
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8ec0 g_1423b8ec0 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 16, class_141a68688 slot 16, class_141a8a730 slot 16, class_141a8a9a8 slot 16, class_141a8acf0 slot 16, class_141a8afa0 slot 16, class_141a8b210 slot 16, class_141a8b488 slot 16, … (1895 in all)
 * vtable slots:
 *   slot 16 of 0x141a68418 vtable_141a68418 [code]
 *   slot 16 of 0x141a68688 vtable_141a68688 [code]
 *   slot 16 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 16 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 16 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 16 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 16 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 16 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 16 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 16 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 16 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 16 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 16 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 16 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 16 of 0x141b51718 vtable_141b51718 [code]
 *   slot 16 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403b24a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b24a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b24a0_1) == 16, "");

struct s_1403b24a0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b24a0_0) == 24, "");

// 0x1403b24a0 sub_1403b24a0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_1403b24a0(struct s_1403b24a0_0 *a1, struct s_1403b24a0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    if (((uint64_t)a1->f0x10_32 & 0x600) == 0) {
        v1 = *(uint64_u *)(a1->f0x0_64 + 136);
        ((fn_t)v1)(a1, *(uint64_u *)sub_1403cd130(a2)) /* likely */; return;
    }
    v2 = a2->f0x8_64;
    if (sub_1403cd120(a2) == v2 && *(uint32_u *)&g_1423c1728 == 0) {
        a1->f0x10_64 = a1->f0x10_64 | 0x100000000;
        if (*(uint64_u *)&g_1423b8ec0 != 0) {
            local_18 = 0;
            local_10 = 0;
            VCALL(a1, 31)(a1, &local_18) /* likely */;
            VCALL(a1, 32)(a1, &local_18) /* likely */;
            local_10 = 0;
            v3 = local_18;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
            }
        }
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 136);
    ((fn_t)v1)(a1, *(uint64_u *)sub_1403cd130(a2)) /* likely */; return;
}
