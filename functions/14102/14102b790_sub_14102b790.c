/* sub_14102b790 @ 0x14102b790
 * 299 bytes, 19 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102b7f2 sub_141034b50
 *   0x14102b806 sub_141033f40
 *   0x14102b83c (indirect)
 *   0x14102b848 sub_141003f50
 *   0x14102b87c (indirect)
 *   0x14102b8a1 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 53, class_141f1c5e8 slot 53, class_141f1c930 slot 53, class_141f1dd40 slot 53, class_141f1e098 slot 53, class_141f1e3f0 slot 53, class_141f1e9d8 slot 53, class_141f1ed40 slot 53, … (17 in all)
 * vtable slots:
 *   slot 53 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 53 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 53 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 53 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 53 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 53 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 53 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 53 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 53 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 53 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 53 of 0x141f20220 vtable_141f20220 [code]
 *   slot 53 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 53 of 0x141f22528 vtable_141f22528 [code]
 *   slot 53 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 53 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 53 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax sub_14102b790(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102b790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102b790_32 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b790_2) == 10, "");

struct s_14102b790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b790_0) == 152, "");

struct s_141033f40_0; /* likely: accessed elsewhere (types.h) */

struct s_14102b790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102b790_32) == 24, "");

// 0x14102b790 sub_14102b790 (299 bytes)
// likely: the result (heuristic)
struct s_14102b790_0 *sub_14102b790(struct s_14102b790_0 *a1, uint64_t a2, struct s_14102b790_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_141033f40_0 *v2;
    struct s_14102b790_32 *v3, *v4, *v8;
    uint32_t v5, v7, v9, v10;
    uint16_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0x90_64 & 0x3000000000000) == 0) {
        v1 = (void *)a1->f0x70_64;
        if (v1 != NULL) {
            return VCALL(v1, 53)(v1, a2, a3, a4) /* likely */;
        }
    }
    v2 = (struct s_141033f40_0 *)sub_141034b50((void *)a1 + 176, (uint8_t)a2, a4);
    if (v2 == NULL) {
        shadow_0 = 0;
        v3 = NULL;
    } else {
        sub_141033f40(v2, &shadow_0, a4) /* likely */;
        v3 = (struct s_14102b790_32 *)shadow_0;
        if (v3 != NULL) {
            v4 = (struct s_14102b790_32 *)a3->f0x0_64;
            shadow_0 = 0;
            a3->f0x0_64 = (uint64_t)v3;
            if (v4 != NULL) {
                v5 = v4->f0x14_32;
                v4->f0x14_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 3)(v4) /* likely */;
                }
            }
            v6 = (uint16_t)sub_141003f50(a1, (uint8_t)a2, a4);
            v7 = 0xffffffff;
            goto L_b13;
        }
    }
    v8 = (struct s_14102b790_32 *)a3->f0x0_64;
    a3->f0x0_64 = 0;
    if (v8 == NULL) {
        v6 = 0;
        v7 = 0xffffffff;
    } else {
        v9 = v8->f0x14_32;
        v8->f0x14_32 = v9 - 1;
        if (v9 != 1) {
            v6 = 0;
            v7 = 0xffffffff;
        } else {
            VCALL(v8, 3)(v8) /* likely */;
            v6 = 0;
            v7 = 0xffffffff;
        }
    L_b13:
        v3 = (struct s_14102b790_32 *)shadow_0;
    }
    a3->f0x8_16 = v6;
    if (v3 != NULL) {
        v10 = v3->f0x14_32;
        v3->f0x14_32 = v10 + v7;
        if (v10 == 1) {
            VCALL(v3, 3)(v3) /* likely */;
        }
    }
    return a1;
}
