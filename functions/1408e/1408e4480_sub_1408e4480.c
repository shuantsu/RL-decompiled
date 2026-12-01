/* sub_1408e4480 @ 0x1408e4480
 * 337 bytes, 21 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e44af sub_140324c10
 *   0x1408e4516 sub_140324c10
 *   0x1408e452e sub_1402e4bd0
 *   0x1408e459b sub_140906ef0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e4480(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e4480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e4480_32 * */
    uint8_t _pad_0x288[264];
    uint64_t f0x390_64; /* struct s_1408e4480_33 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4480_0) == 936, "");

struct s_1408e4480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4480_32) == 212, "");

struct s_1408e4480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e4480_33) == 648, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408e4480 sub_1408e4480 (337 bytes)
// likely: that there is no result (heuristic)
void sub_1408e4480(struct s_1408e4480_0 *a1)
{
    uint64_t v1, v6, v8, v10, v11, v13;
    struct s_1408e4480_32 *v2;
    struct s_1408e4480_33 *v3;
    struct s_140906ef0_0 *v4;
    int32_t v5, v7, v9, v12, v14, v15;

    a1->f0x3a0_32 = 0;
    if (a1->f0x3a4_32 != 0) {
        a1->f0x3a4_32 = 0;
        v1 = a1->f0x398_64;
        if (v1 != 0) {
            a1->f0x398_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_1408e4480_32 *)a1->f0x280_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1408e4480_33 *)a1->f0x390_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140906ef0_0 *)v3->f0x280_64;
    if (v4 == NULL) {
        return;
    }
    v5 = v2->f0xd0_32;
    a1->f0x3a0_32 = 0;
    if (a1->f0x3a4_32 != (uint32_t)v5) {
        a1->f0x3a4_32 = v5;
        v6 = a1->f0x398_64;
        if (v6 != 0 || v5 >= 1) {
            a1->f0x398_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    sub_1402e4bd0((void *)a1 + 920, *(uint32_u *)(a1->f0x280_64 + 208));
    v7 = a1->f0x3a0_32;
    if (a1->f0x280_64 != (uint64_t)v4) {
        if (v7 >= 1) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v11 = sub_140906ef0(v4, *(uint64_u *)(v8 + *(uint64_u *)(a1->f0x280_64 + 200)));
                v12 = v9 + 1;
                v10 = v10 + 4;
                *(uint32_u *)(v10 + a1->f0x398_64 - 4) = v11;
                v8 = v8 + 80;
                v9 = v12;
            } while (v9 < (int32_t)a1->f0x3a0_32);
        }
    } else if (v7 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v13 = v13 + 4;
            *(uint32_u *)(v13 + a1->f0x398_64 - 4) = v14;
            v15 = v14 + 1;
            v14 = v15;
        } while (v14 < (int32_t)a1->f0x3a0_32);
        return;
    }
    return;
}
