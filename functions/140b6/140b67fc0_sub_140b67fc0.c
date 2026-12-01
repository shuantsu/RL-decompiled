/* sub_140b67fc0 @ 0x140b67fc0
 * 296 bytes, 19 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b68050 sub_1402d7bd0
 *   0x140b68070 sub_140324c10
 *   0x140b680ac sub_140b5cdf0
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b67fc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b67fc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b67fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67fc0_1) == 12, "");

struct s_140b67fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b67fc0_32 * */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67fc0_0) == 128, "");

struct s_140b67fc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b67fc0_32) == 25, "");

// 0x140b67fc0 sub_140b67fc0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140b67fc0(struct s_140b67fc0_0 *a1, struct s_140b67fc0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v12, v13, v14;
    int32_t v2, v3, v8, v9, v10, v11, v15;
    uint32_t v5;
    struct s_140b67fc0_32 *v6;
    int64_t v7;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x78_32;
        v4 = a2->f0x0_64 + v1;
        if (v3 >= 1) {
            v5 = *(uint32_u *)v4;
            v6 = (struct s_140b67fc0_32 *)a1->f0x70_64;
            v7 = 0;
            do {
                if (v6->f0x0_32 != v5) goto continue_140b68028;
                if (v4 == (uint64_t)v6) goto continue_b14;
                v6->f0x0_32 = v5;
                goto L_b13;
            continue_140b68028:
                v7 = v7 + 1;
                v6 = (void *)v6 + 32;
            } while (v7 < v3);
        }
        if (a3 == 0) goto continue_b14;
        v8 = a1->f0x78_32;
        v9 = a1->f0x7c_32;
        v10 = v8 + 1;
        a1->f0x78_32 = v10;
        if (v10 > v9) {
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 32);
            a1->f0x7c_32 = v11;
            v12 = a1->f0x70_64;
            if (v12 != 0 || v11 >= 1) {
                a1->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 5), 8) /* likely */;
            }
        }
        v13 = (int64_t)v8 << 5;
        v14 = v13 + a1->f0x70_64;
        *(uint128_u *)v14 = 0;
        *(uint128_u *)(v14 + 16) = 0;
        v6 = (struct s_140b67fc0_32 *)(v13 + a1->f0x70_64);
        if (v4 == (uint64_t)v6) goto continue_b14;
        v6->f0x0_32 = *(uint32_u *)v4;
    L_b13:
        v6->f0x18_8 = *(uint8_t *)(v4 + 24);
        sub_140b5cdf0((void *)v6 + 8, v4 + 8);
    continue_b14:
        v15 = v2 + 1;
        v1 = v1 + 32;
        v2 = v15;
    } while (v2 < (int32_t)a2->f0x8_32);
    return;
}
