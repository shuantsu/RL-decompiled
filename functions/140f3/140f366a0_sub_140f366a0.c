/* sub_140f366a0 @ 0x140f366a0
 * 319 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3673b sub_1402d35a0
 *   0x140f3676f memmove (import)
 *   0x140f36783 sub_1402d7bd0
 *   0x140f367a6 sub_140324c10
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f366a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef00b0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f366a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f366a0_32 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f366a0_0) == 48, "");

struct s_140f366a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f366a0_33 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f366a0_32) == 28, "");

struct s_140f366a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f366a0_33) == 10, "");

// 0x140f366a0 sub_140f366a0 (319 bytes)
// likely: that there is no result (heuristic)
void sub_140f366a0(struct s_140f366a0_0 *a1)
{
    uint32_t v1, v4;
    int32_t v2, v5, v13, v14, v16;
    uint64_t v3, v9, v10, v11, v12, v15;
    uint16_t v6;
    struct s_140f366a0_32 *v7;
    struct s_140f366a0_33 *v8;

    v1 = a1->f0x28_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 * 104;
    v4 = v2;
    v5 = v1;
    do {
        v6 = *(uint16_u *)(a1->f0x20_64 + v3 + 96);
        if (v6 == 0) goto continue_b18;
        v7 = (struct s_140f366a0_32 *)a1->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_140f366a0_33 *)v7->f0x10_64;
            v9 = ((int64_t)(int32_t)v7->f0x18_32 << 4) + (uint64_t)v8;
            while ((uint64_t)v8 != v9) {
                if (v8->f0x8_16 == v6) {
                    v10 = v8->f0x0_64;
                    goto L_b8;
                }
                v8 = (void *)v8 + 16;
            }
            v10 = 0;
        L_b8:
            if (v10 != 0) goto continue_b18;
        }
        if ((int32_t)v4 < v5) {
            v11 = (uint64_t)v4 * 104;
            v12 = v5 - v4;
            do {
                sub_1402d35a0(a1->f0x20_64 + 8 + v11);
                v11 = v11 + 104;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
        v13 = ~v4 + a1->f0x28_32;
        if (v13 != 0) {
            memmove((uint64_t)v4 * 104 + a1->f0x20_64, (int64_t)v5 * 104 + a1->f0x20_64, (int64_t)v13 * 104) /* likely */;
        }
        a1->f0x28_32 = a1->f0x28_32 - 1;
        v14 = (uint32_t)sub_1402d7bd0(a1->f0x28_32, a1->f0x2c_32, 104);
        if ((uint32_t)v14 == a1->f0x2c_32) goto continue_b18;
        a1->f0x2c_32 = v14;
        v15 = a1->f0x20_64;
        if (v15 != 0 || v14 >= 1) {
            a1->f0x20_64 = sub_140324c10(v15, (uint32_t)(v14 * 104), 8) /* likely */;
        }
    continue_b18:
        v16 = v4 - 1;
        v3 = v3 - 104;
        v4 = v16;
        v5 = v5 - 1;
    } while ((int32_t)v4 > -1);
    return;
}
