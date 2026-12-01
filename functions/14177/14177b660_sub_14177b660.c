/* sub_14177b660 @ 0x14177b660
 * 268 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177b6ab (indirect)
 *   0x14177b708 sub_14177b660
 *   0x14177b731 sub_14177b660
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14177b660(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177b660_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14177b660_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b660_0) == 40, "");

struct s_14177b660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177b660_32) == 16, "");

// 0x14177b660 sub_14177b660 (268 bytes)
// likely: that there is no result (heuristic)
void sub_14177b660(struct s_14177b660_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v7, v8, v9, v10, v11;
    uint64_t v2, v4, v5;

    v1 = a5;
    v2 = a2;
    if (*(uint8_t *)(v2 + a1->f0x18_64) != 0) {
        return;
    }
    v3 = v1;
    do {
        v4 = (uint32_t)v2;
        v5 = *(uint64_u *)(a1->f0x0_64 + 8) + v4 * 12;
        ((fn_t)a1->f0x20_64)(a1, v4, a3, a4, v3) /* likely */;
        v6 = *(uint32_u *)(v5 + 4);
        v7 = *(uint32_u *)(v5 + 8);
        v8 = v6 & 0x1fffffff;
        v9 = *(uint32_u *)v5;
        v10 = v7 & 0x1fffffff;
        v11 = v9 & 0x1fffffff;
        *(uint8_t *)(v4 + a1->f0x18_64) = 1;
        if (v11 != 0x1fffffff) {
            sub_14177b660(a1, v11, v4, v9 >> 30, 0) /* likely */;
        }
        if (v8 != 0x1fffffff) {
            sub_14177b660(a1, v8, v4, v6 >> 30, 1) /* likely */;
        }
        if (v10 == 0x1fffffff) break;
        v3 = 2;
        v2 = v10;
        a3 = v4;
        a4 = v7 >> 30;
    } while (*(uint8_t *)(v10 + a1->f0x18_64) == 0);
    return;
}
