/* sub_140fbcd40 @ 0x140fbcd40
 * 219 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbcdcd (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17a40 slot 22, class_141f17d80 slot 22, class_141f1a790 slot 22, class_141f1e098 slot 22, class_141f1e3f0 slot 22, class_141f1e680 slot 22, class_141f1e9d8 slot 22, class_141f1ed40 slot 22, … (15 in all)
 * vtable slots:
 *   slot 22 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 22 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 22 of 0x141f1a790 vtable_141f1a790 [code]
 *   slot 22 of 0x141f1e098 vtable_141f1e098 [code]
 *   slot 22 of 0x141f1e3f0 vtable_141f1e3f0 [code]
 *   slot 22 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 22 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 *   slot 22 of 0x141f1ed40 vtable_141f1ed40 [code]
 *   slot 22 of 0x141f1f0a0 vtable_141f1f0a0 [code]
 *   slot 22 of 0x141f20220 vtable_141f20220 [code]
 *   slot 22 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 22 of 0x141f22528 vtable_141f22528 [code]
 *   slot 22 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 22 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 22 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void sub_140fbcd40(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i8 a4@stack+0x28)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbcd40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140fbcd40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcd40_0) == 112, "");

struct s_140fbcd40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbcd40_32) == 217, "");

// 0x140fbcd40 sub_140fbcd40 (219 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140fbcd40(struct s_140fbcd40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140fbcd40_32 *v2;
    bool v3;
    uint64_t v4;
    uint32_t v5, v6, v8;
    void *v7;

    v1 = a5;
    v2 = (struct s_140fbcd40_32 *)a1->f0x68_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v2->f0xd8_8 = v2->f0xd8_8 | 4;
        v5 = v2->f0xc8_32;
        if (v5 == -1) {
            v4 = v5;
        } else {
            v6 = v5;
            do {
                v4 = v6 - 1;
                if (v6 == 0) break;
                v6 = v4;
            } while (*(uint32_u *)(v2->f0xc0_64 + (v4 << 4) + 8) == 0);
        }
    }
    for (;;) {
        if ((uint32_t)v4 != -1) {
            v7 = *(ptr_u *)(v2->f0xc0_64 + ((uint64_t)(uint32_t)v4 << 4));
            VCALL(v7, 22)(v7, a2, a3, a4, v1) /* likely */;
            v8 = v4;
            for (;;) {
                v4 = v8 - 1;
                if (v8 == 0) break;
                if (*(uint32_u *)(v2->f0xc0_64 + (v4 << 4) + 8) != 0) goto continue_140fbcded;
                v8 = v4;
            }
        }
        if (!v3) {
            v2->f0xd8_8 = v2->f0xd8_8 & 0xfb;
        }
        return;
    continue_140fbcded:
        a2 = __clobbered_rdx;
    }
}
