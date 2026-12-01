/* sub_14102cd90 @ 0x14102cd90
 * 230 bytes, 16 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102ce40 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a790 slot 78, class_141f1c5e8 slot 78, class_141f1c930 slot 78, class_141f1dd40 slot 78, class_141f1e098 slot 78, class_141f1e3f0 slot 78, class_141f1e9d8 slot 78, class_141f1ed40 slot 78, … (17 in all)
 * vtable slots:
 *   slot 78 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 78 of 0x141f1c5e8 vtable_141f1c5e8 [code]
 *   slot 78 of 0x141f1c930 vtable_141f1c930 [code]
 *   slot 78 of 0x141f1dd40 vtable_141f1dd40 [code]
 *   slot 78 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 78 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 78 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 78 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 78 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 78 of 0x141f1f590 vtable_141f1f590 [code]
 *   slot 78 of 0x141f20220 vtable_141f20220 [code]
 *   slot 78 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 78 of 0x141f22528 vtable_141f22528 [code]
 *   slot 78 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 78 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 78 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_14102cd90(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102cd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_14102cd90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cd90_0) == 200, "");

struct s_14102cd90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cd90_32) == 12, "");

struct s_14102cd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cd90_33) == 32, "");

// 0x14102cd90 sub_14102cd90 (230 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14102cd90(struct s_14102cd90_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14102cd90_32 *v1;
    uint64_t v2, v6, v8;
    struct s_14102cd90_33 *v3;
    void *v4;
    uint8_t v5;
    uint32_t v7;

    v1 = (struct s_14102cd90_32 *)a1->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_64;
    if (v2 == ((uint64_t)v1->f0x8_32 << 4) + v2) {
        return;
    }
    do {
        v3 = *(ptr_u *)(v2 + 8);
        v4 = (void *)v3->f0x18_64;
        if (v4 == NULL) goto continue_b11;
        v5 = *(uint8_t *)v4;
        v6 = 0;
        for (;;) {
            v7 = v6 + 1;
            if (*(uint8_t *)(v4 + v7) == 7) break;
            if (v7 >= v5) goto continue_b11;
            v6 = v7;
        }
        v8 = (((uint64_t)v5 + 8) & 0xfffffff8) + ((uint64_t)(uint32_t)v6 << 4) + (uint64_t)v4;
        if (v8 != 0 && f32_lessgreater(1.0f, *(float_u *)v8)) {
            VCALL(a1, 46)(a1, v3->f0x10_64, a2, a3) /* likely */;
        }
    continue_b11:
        v2 = v2 + 16;
    } while (v2 != ((uint64_t)v1->f0x8_32 << 4) + v1->f0x0_64);
    return;
}
