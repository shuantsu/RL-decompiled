/* sub_140f79770 @ 0x140f79770
 * 261 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79843 sub_140f7b860
 *   0x140f7986f sub_140f7a730
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f79770(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[92];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[7];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79770_0) == 132, "");

// 0x140f79770 sub_140f79770 (261 bytes)
// likely: the result (heuristic)
int8_t sub_140f79770(struct s_140f79770_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6;
    int8_t v2;
    int32_t v4;
    void *v5, *v7, *v8;
    uint8_t v9, v10, v11;

    a1->f0x74_32 = 0;
    v1 = a3;
    if (a3 == 0) {
        return v1 != a3;
    }
    for (;;) {
        v2 = a1->f0x78_8;
        v3 = (int32_t)v2 - 48;
        if ((uint8_t)v3 > 9 || v2 == 47) break;
        v4 = a1->f0x74_32;
        if (v4 > (-2147483601 - (int32_t)v2) / 10) {
            sub_140f7a730(__noarg, a2) /* likely */;
            __trap("bp");
        }
        v5 = (void *)a1->f0x10_64;
        v6 = v1 - 1;
        v7 = (void *)a1->f0x0_64;
        a1->f0x74_32 = v3 + ((uint64_t)(uint32_t)(v4 * 5) << 1);
        if (v7 == v5) goto continue_b16;
        if (*(uint8_t *)v7 == 92) {
            v8 = v7 + 1;
            if (v8 == v5) {
                a1->f0x0_64 = (uint64_t)v7 + 1;
                goto continue_b16;
            }
            v9 = a1->f0x80_32;
            if ((v9 & 8) == 0) {
                v10 = *(uint8_t *)v8;
                if (v10 == 40) {
                    a1->f0x0_64 = (uint64_t)v8 + 1;
                    goto continue_b16;
                }
                if (v10 == 41) {
                    v7 = v8;
                    goto L_b15;
                }
            }
            if ((v9 & 0x10) != 0) {
                a1->f0x0_64 = (uint64_t)v7 + 1;
                goto continue_b16;
            }
            v11 = *(uint8_t *)v8;
            if (v11 == 123) {
                v7 = v8;
            } else {
                if (v11 != 125) {
                    a1->f0x0_64 = (uint64_t)v7 + 1;
                    goto continue_b16;
                }
                v7 = v8;
            }
        }
    L_b15:
        a1->f0x0_64 = (uint64_t)v7 + 1;
    continue_b16:
        sub_140f7b860(a1);
        if (v1 == 1) {
            v1 = v6;
            break;
        }
        v1 = v6;
    }
    return v1 != a3;
}
