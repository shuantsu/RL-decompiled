/* sub_140fbcf10 @ 0x140fbcf10
 * 213 bytes, 14 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbcf9c (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17a40 slot 28, class_141f1a790 slot 28, class_141f1e098 slot 28, class_141f1e3f0 slot 28, class_141f1e9d8 slot 28, class_141f1ed40 slot 28, class_141f1f0a0 slot 28, class_141f20220 slot 28, … (13 in all)
 * vtable slots:
 *   slot 28 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 28 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 28 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 28 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 28 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 28 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 28 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 28 of 0x141f20220 vtable_141f20220 [code]
 *   slot 28 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 28 of 0x141f22528 vtable_141f22528 [code]
 *   slot 28 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 28 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 28 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140fbcf10(i64 a0@rcx, i8 a1@rdx (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbcf10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140fbcf10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcf10_0) == 112, "");

struct s_140fbcf10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcf10_32) == 217, "");

struct s_140fbcf10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcf10_33) == 152, "");

// 0x140fbcf10 sub_140fbcf10 (213 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140fbcf10(struct s_140fbcf10_0 *a1, uint8_t a2)
{
    struct s_140fbcf10_32 *v1;
    bool v2;
    uint64_t v3;
    uint32_t v4, v5, v7;
    struct s_140fbcf10_33 *v6;

    v1 = (struct s_140fbcf10_32 *)a1->f0x68_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v1->f0xd8_8 = v1->f0xd8_8 | 4;
        v4 = v1->f0xc8_32;
        if (v4 == -1) {
            v3 = v4;
        } else {
            v5 = v4;
            do {
                v3 = v5 - 1;
                if (v5 == 0) break;
                v5 = v3;
            } while (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) == 0);
        }
    }
    for (;;) {
        if ((uint32_t)v3 != -1) {
            v6 = *(ptr_u *)(v1->f0xc0_64 + ((uint64_t)(uint32_t)v3 << 4));
            if ((v6->f0x90_64 & 0x3000000000000) != 0) {
                v7 = v3;
            } else {
                VCALL(v6, 28)(v6, a2) /* likely */;
                v7 = v3;
            }
            for (;;) {
                v3 = v7 - 1;
                if (v7 == 0) break;
                if (*(uint32_u *)(v1->f0xc0_64 + (v3 << 4) + 8) != 0) goto continue_140fbcfbc;
                v7 = v3;
            }
        }
        if (!v2) {
            v1->f0xd8_8 = v1->f0xd8_8 & 0xfb;
        }
        return;
    continue_140fbcfbc:;
    }
}
