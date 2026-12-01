/* sub_1407aab00 @ 0x1407aab00
 * 439 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aab09 sub_1407d48c0
 *   0x1407aab4d sub_140324c10
 *   0x1407aac01 sub_1402d7bd0
 *   0x1407aac27 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407aab00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_32, f0x1a0_64, f0x1a8_32, f0x1ac_32 */

struct s_1407aab00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aab00_32) == 1041, "");

// 0x1407aab00 sub_1407aab00 (439 bytes)
// likely: that there is no result (heuristic)
void sub_1407aab00(struct class_141ca1700 *a1)
{
    int32_t v1, v4, v5, v9, v11, v14, v15, v18, v20, v24;
    uint64_t v2, v3, v6, v7, v10, v12, v21, v22, v23;
    void *v8, *v13;
    uint16_t v16, v17, v19;

    if ((*(uint8_t *)(sub_1407d48c0(a1) + 1040) & 1) == 0) {
        return;
    }
    v1 = a1->f0x1ac_32;
    a1->f0x1a8_32 = 0;
    if (v1 <= -1) {
        a1->f0x1ac_32 = 0;
        v2 = a1->f0x1a0_64;
        if (v2 != 0) {
            a1->f0x1a0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0xf0_64 + v3;
        v8 = (void *)(v7 + 24);
        v9 = *(uint32_u *)v8;
        if (v9 < 1) goto continue_b14;
        v10 = 0;
        v11 = v9;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v7 + 16);
            v14 = v10 + 1;
            v15 = a1->f0x1a8_32;
            v16 = *(uint16_u *)(v7 + 8);
            v17 = *(uint16_u *)(v13 + v12);
            v18 = a1->f0x1ac_32;
            v19 = *(uint16_u *)(v13 + ((int64_t)(v14 % v11) << 1));
            v20 = v15 + 1;
            a1->f0x1a8_32 = v20;
            if (v20 <= v18) goto continue_b12;
            v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 6);
            a1->f0x1ac_32 = v21;
            v22 = a1->f0x1a0_64;
            if (v22 != 0 || (int32_t)v21 >= 1) {
                a1->f0x1a0_64 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 1, 8) /* likely */;
            }
        continue_b12:
            v23 = a1->f0x1a0_64 + (int64_t)v15 * 6;
            *(uint16_u *)v23 = v17;
            *(uint16_u *)(v23 + 2) = v19;
            *(uint16_u *)(v23 + 4) = v16;
            v24 = *(uint32_u *)v8;
            v10 = (uint32_t)v14;
            v11 = v24;
            v12 = v12 + 2;
        } while (v14 < v11);
        v4 = v5;
        v3 = v6;
    continue_b14:
        v5 = v4 + 1;
        v3 = v3 + 176;
        v4 = v5;
        v6 = v3;
    } while (v4 < (int32_t)a1->f0xf8_32);
    return;
}
