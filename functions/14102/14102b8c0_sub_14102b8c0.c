/* sub_14102b8c0 @ 0x14102b8c0
 * 185 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102b922 sub_141034b50
 *   0x14102b934 sub_141033f40
 *   0x14102b966 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 55, class_141f1c5e8 slot 55, class_141f1c930 slot 55, class_141f1dd40 slot 55, class_141f1e098 slot 55, class_141f1e3f0 slot 55, class_141f1e9d8 slot 55, class_141f1ed40 slot 55, … (17 in all)
 * vtable slots:
 *   slot 55 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 55 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 55 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 55 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 55 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 55 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 55 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 55 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 55 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 55 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 55 of 0x141f20220 vtable_141f20220 [code]
 *   slot 55 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 55 of 0x141f22528 vtable_141f22528 [code]
 *   slot 55 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 55 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 55 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102b8c0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102b8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b8c0_0) == 152, "");

struct s_141033f40_0; /* likely: accessed elsewhere (types.h) */

struct s_14102b8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b8c0_32) == 76, "");

// 0x14102b8c0 sub_14102b8c0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_14102b8c0(struct s_14102b8c0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;
    struct s_141033f40_0 *v4;
    struct s_14102b8c0_32 *v5;
    uint32_t v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a3;
    if ((a1->f0x90_64 & 0x3000000000000) == 0) {
        v2 = (void *)a1->f0x70_64;
        if (v2 != NULL) {
            VCALL(v2, 55)(v2, a2, v1, a4) /* likely */; return;
        }
    }
    v3 = a5;
    *(uint32_u *)a4 = 0xffffffff;
    v4 = (struct s_141033f40_0 *)sub_141034b50((void *)a1 + 176, (uint8_t)a2, v3);
    if (v4 == NULL) {
        return;
    }
    sub_141033f40(v4, &shadow_0, v3) /* likely */;
    v5 = (struct s_14102b8c0_32 *)shadow_0;
    if (v5 == NULL) {
        return;
    }
    if (a3 >= v5->f0x48_32) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)(v5->f0x40_64 + (v1 << 2));
    }
    *(uint32_u *)a4 = v6;
    v7 = v5->f0x14_32;
    v5->f0x14_32 = v7 - 1;
    if (v7 == 1) {
        VCALL(v5, 3)(v5) /* likely */;
    }
    return;
}
