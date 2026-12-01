/* sub_14168a7d0 @ 0x14168a7d0
 * 321 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a800 (indirect)
 *   0x14168a83b (indirect)
 *   0x14168a868 (indirect)
 *   0x14168a8d5 (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14168a7d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168a7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[484];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* struct s_14168a7d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a7d0_0) == 584, "");

struct s_14168a7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a7d0_32) == 36, "");

// 0x14168a7d0 sub_14168a7d0 (321 bytes)
// likely: the result (heuristic)
int8_t sub_14168a7d0(struct s_14168a7d0_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7;
    uint8_t v9, v11;
    struct s_14168a7d0_32 *v10;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    v4 = *(ptr_u *)v1;
    for (;;) {
        if (v3 == 0) {
            v5 = VTCALL(v1, 3)(a1) /* likely */;
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            v4 = *(ptr_u *)v1;
            v3 = *(uint64_u *)v2;
        }
        v3 = v3 - 1;
        v6 = v4 + 1;
        if (*(uint8_t *)v4 == 255) {
            v4 = v6;
        } else {
            do {
                v7 = a1->f0x240_64 + 32;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                *(ptr_u *)v1 = v6;
                *(uint64_u *)v2 = v3;
                if (v3 != 0) {
                    v8 = v6;
                    goto continue_b8;
                }
                v5 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v5 == 0) {
                    return 0;
                }
                v8 = *(ptr_u *)v1;
                v3 = *(uint64_u *)v2;
            continue_b8:
                v3 = v3 - 1;
                v6 = v8 + 1;
            } while (*(uint8_t *)v8 != 255);
            v4 = v6;
        }
        do {
            if (v3 != 0) goto continue_b13;
            v5 = VTCALL(v1, 3)(a1) /* likely */;
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            v4 = *(ptr_u *)v1;
            v3 = *(uint64_u *)v2;
        continue_b13:
            v9 = *(uint8_t *)v4;
            v3 = v3 - 1;
            v4 = v4 + 1;
        } while (v9 == 255);
        v10 = (struct s_14168a7d0_32 *)a1->f0x240_64;
        if (v9 == 0) goto continue_14168a892;
        if (v10->f0x20_32 != 0) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 119;
            *(uint32_u *)(a1->f0x0_64 + 44) = *(uint32_u *)(a1->f0x240_64 + 32);
            *(uint32_u *)(a1->f0x0_64 + 48) = v9;
            VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
            v10 = (struct s_14168a7d0_32 *)a1->f0x240_64;
            v10->f0x20_32 = 0;
        }
        a1->f0x214_32 = v9;
        *(ptr_u *)v1 = v4;
        *(uint64_u *)v2 = v3;
        v11 = 1;
        break;
    continue_14168a892:
        v10->f0x20_32 = v10->f0x20_32 + 2;
        *(ptr_u *)v1 = v4;
        *(uint64_u *)v2 = v3;
    }
    return v11;
}
