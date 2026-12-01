/* sub_140520710 @ 0x140520710
 * 501 bytes, 19 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052073c sub_1407d4950
 *   0x140520774 sub_140520710
 *   0x1405207c6 sub_1407d4a90
 *   0x140520838 sub_140a12cc0
 *   0x14052085e sub_1402d7bd0
 *   0x140520881 sub_140324c10
 *   0x1405208d1 sub_140a129f0
 *   0x1405208e4 sub_140324820
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140520710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051a750_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_140a12cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140520710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[136];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520710_0) == 166, "");

struct s_140520710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140520710_32) == 252, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x140520710 sub_140520710 (501 bytes)
// likely: that there is no result (heuristic)
void sub_140520710(struct s_140520710_0 *a1, struct s_140a12cc0_0 *a2)
{
    int32_t v1, v3, v8, v9, v11, v12, v13, v17, v18;
    uint32_t v2, v6, v7;
    void *v4, *v15;
    uint64_t v5, v10;
    int64_t v14;
    struct s_140520710_32 *v16;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a1->f0xa4_16 == 0) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        v1 = a1->f0x18_32;
        if (v1 < 1) {
            v2 = v1;
            v3 = 0;
            v4 = NULL;
        } else {
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v4 = NULL;
            v8 = 0;
            do {
                sub_1407d4a90(a1->f0x0_64, local_58, *(uint16_u *)(v5 + a1->f0x10_64), 1);
                shadow_0_1 = 0xffff;
                shadow_0 = 255;
                shadow_0_3 = 255;
                local_80 = 0;
                local_78 = 0x3f800000;
                local_74 = 0;
                local_70 = 0x3f800000;
                local_68 = 0x3f800000;
                local_60 = 0;
                local_88 = 0;
                shadow_3 = (uint32_t)sub_140a12cc0(a2, local_58, &local_88, &local_68, &local_74, &local_80, &shadow_0);
                shadow_2 = v6;
                v9 = v6 + 1;
                *(uint32_u *)local_40 = v9;
                if (v9 <= (int32_t)v7) goto continue_b12;
                v10 = sub_1402d7bd0((uint32_t)v9, v7, 4);
                v7 = v10;
                *(uint32_u *)&local_40[4] = v10;
                if (v4 != NULL || (int32_t)v10 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v10 << 2), 8) /* likely */;
                    local_48 = (uint64_t)v4;
                }
            continue_b12:
                *(uint32_u *)(v4 + ((int64_t)(int32_t)shadow_2 << 2)) = shadow_3;
                v11 = v8 + 1;
                v12 = a1->f0x18_32;
                v5 = v5 + 2;
                v6 = v9;
                v8 = v11;
            } while (v8 < v12);
            v2 = v12;
            v3 = v9;
        }
        v13 = v2 - 3;
        if (v13 >= 0) {
            v14 = v13;
            do {
                v15 = v4 + (v14 << 2);
                sub_140a129f0(a2, *(uint32_u *)(v4 + ((int64_t)v3 << 2) - 4), *(uint32_u *)(v15 + 4), *(uint32_u *)v15);
                v14 = v14 - 1;
            } while (v14 > -1);
        }
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
        }
    } else {
        v16 = (struct s_140520710_32 *)sub_1407d4950(a1);
        if (v16 == NULL) {
            return;
        }
        if ((int32_t)v16->f0xf8_32 >= 1) {
            v17 = 0;
            do {
                sub_140520710((int64_t)v17 * 176 + v16->f0xf0_64, a2) /* likely */;
                v18 = v17 + 1;
                v17 = v18;
            } while (v17 < (int32_t)v16->f0xf8_32);
        }
    }
    return;
}
