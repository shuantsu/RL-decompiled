/* sub_140f79400 @ 0x140f79400
 * 445 bytes, 34 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f79419 sub_140f7b240
 *   0x140f79444 sub_140f7b240
 *   0x140f79466 sub_140f78f40
 *   0x140f79491 sub_140f79770
 *   0x140f794a9 sub_140f79010
 *   0x140f794cb sub_140f79f00
 *   0x140f794fe sub_140f7b240
 *   0x140f7952f sub_140f7b240
 *   0x140f79560 sub_140f7b240
 *   0x140f7956a sub_140f79d50
 *   0x140f79590 sub_140f7b240
 *   0x140f795b7 sub_140f7a730
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f79400(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f78680_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_140f79400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f79400_0) == 132, "");

// 0x140f79400 sub_140f79400 (445 bytes)
// likely: the result (heuristic)
int32_t sub_140f79400(struct s_140f79400_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4, v6;

    v1 = a1->f0x7c_32;
    if (v1 != 92) {
        if (v1 != 91) {
            if (v1 == 93 || v1 == -1) {
                return 0;
            }
            a1->f0x74_32 = (int8_t)a1->f0x78_8;
            sub_140f7b240(a1);
            return 1;
        }
        sub_140f7b240(a1);
        v2 = a1->f0x7c_32;
        if (v2 == 58 || v2 == 61 || v2 == 46) {
            sub_140f7b240(a1);
            sub_140f79d50(a1, v2);
            return 2;
        }
        a1->f0x74_32 = 91;
        return 1;
    }
    sub_140f7b240(a1);
    v3 = a1->f0x80_32;
    if (!((v3 >> 21) & 1)) {
        if ((v3 >> 16) & 1) {
            if ((uint8_t)sub_140f79f00(a1, a1->f0x78_8) != 0) {
                sub_140f7b240(a1);
                return 1;
            }
        }
        if ((a1->f0x80_32 & 0x8000) == 0) {
            a1->f0x74_32 = 92;
            return 1;
        }
        v4 = a1->f0x78_8;
        if (v4 != 97) {
            if (v4 != 98) {
                a1->f0x74_32 = 92;
                return 1;
            }
            v5 = 8;
        } else {
            v5 = 7;
        }
        a1->f0x74_32 = v5;
        sub_140f7b240(a1);
        return 1;
    }
    if ((v3 >> 14) & 1 && a1->f0x78_8 == 92) {
        a1->f0x74_32 = 92;
        sub_140f7b240(a1);
    } else {
        if ((v3 >> 17) & 1) {
            if ((uint8_t)sub_140f78f40(a1, 0) != 0) {
                return 2;
            }
        }
        if ((uint8_t)sub_140f79770(a1, 2, 0x7fffffff) == 0) {
            v6 = (uint8_t)sub_140f79010(a1);
            return v6;
        }
        if (a1->f0x74_32 != 0) {
            sub_140f7a730(a1, 2) /* likely */;
            __trap("bp");
        }
    }
    return 1;
}
