/* sub_140fff570 @ 0x140fff570
 * 267 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fff610 sub_140fff490
 *   0x140fff666 sub_140fff570
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fff570(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fff490_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fff570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fff570_0) == 76, "");

// 0x140fff570 sub_140fff570 (267 bytes)
// likely: the result (heuristic)
int8_t sub_140fff570(struct s_140fff570_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v7, v10;
    uint8_t v3;
    void *v6;
    float v9;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x28_32;
    v2 = a3;
    if (a3 >= v1) {
        v3 = 0;
        v4 = v1;
    } else {
        a1->f0x28_32 = 0;
        a1->f0x48_32 = 0;
        v3 = 1;
        v4 = 0;
    }
    if (a3 == 0) {
        v5 = 0;
    } else {
        v6 = a2 + 12;
        v5 = 0;
        v7 = v2;
        do {
            v8 = *(uint32_u *)(v6 - 4);
            if (v8 == 0) goto continue_b9;
            v9 = *(float_u *)v6;
            if (!(v9 > 0.0f)) goto continue_b9;
            v10 = *(uint64_u *)(v6 - 12);
            *(uint32_u *)&local_58[8] = v8;
            *(uint64_u *)local_58 = v10;
            local_48 = *(uint128_u *)local_58;
            if ((uint8_t)sub_140fff490(a1, &local_48, v9) == 0) {
                v5 = v5 + 1;
            } else {
                v3 = 1;
            }
        continue_b9:
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v5 < v4) {
        a1->f0x28_32 = 0;
        a1->f0x48_32 = 0;
        sub_140fff570(a1, a2, v2) /* likely */;
    }
    return v3;
}
