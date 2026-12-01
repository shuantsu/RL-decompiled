/* class_141c9e2e8::vf83 @ 0x140793250
 * name: class_141c9e2e8::vf83 (vtable); C name class_141c9e2e8__vf83
 * 160 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140793295 sub_1402d7bd0
 *   0x1407932b7 sub_140324c10
 *   0x1407932d2 sub_1407db790
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c9e2e8 (slot 83, overrides class_141c9dd98::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c9e2e8 vtable_141c9e2e8 [code]
 * interface:
 *   signature: void class_141c9e2e8__vf83(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140793250_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[80];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793250_3) == 209, "");

struct s_140793250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64; /* struct s_140793250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793250_32) == 112, "");

// 0x140793250 class_141c9e2e8__vf83 (160 bytes)
// likely: that there is no result (heuristic)
void class_141c9e2e8__vf83(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140793250_3 *a4, uint64_t a5)
{
    struct s_140793250_32 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct s_140793250_32 *)a5;
    if (v1 == NULL) {
        return;
    }
    do {
        if ((a4->f0xd0_8 & 1) != 0 || v1 == NULL) goto continue_b9;
        v2 = a4->f0x78_32;
        v3 = a4->f0x7c_32;
        v4 = v2 + 1;
        a4->f0x78_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
            a4->f0x7c_32 = v5;
            v6 = a4->f0x70_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a4->f0x70_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a4->f0x70_64 + ((int64_t)v2 << 3)) = v1;
        sub_1407db790(v1->f0x8_64, v1, a4);
    continue_b9:
        v1 = (struct s_140793250_32 *)v1->f0x68_64;
    } while (v1 != NULL);
    return;
}
