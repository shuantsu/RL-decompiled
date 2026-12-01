/* sub_14096be80 @ 0x14096be80
 * 408 bytes, 17 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096bec2 sub_140906ef0
 *   0x14096bef2 sub_140906ef0
 *   0x14096bf03 sub_14091a3e0
 *   0x14096bf2a sub_1402d7bd0
 *   0x14096bf4e sub_140324c10
 *   0x14096bf9d sub_14097f330
 *   0x14096bfec sub_1409a4680
 *   0x14096bffa sub_140324820
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14096be80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14096be80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14096be80_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140906ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_3) == 648, "");

struct s_14096be80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_0) == 120, "");

struct s_14096be80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_2) == 116, "");

struct s_140906ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_14096be80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint64_t f0xc4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_32) == 204, "");

struct s_14097f330_0; /* likely: accessed elsewhere (types.h) */

struct s_14096be80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_33) == 180, "");

struct s_14096be80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096be80_34) == 180, "");

// 0x14096be80 sub_14096be80 (408 bytes)
// likely: that there is no result (heuristic)
void sub_14096be80(struct s_14096be80_0 *a1, void *a2, struct s_14096be80_2 *a3, struct s_14096be80_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v7, v17;
    struct s_140906ef0_0 *v2;
    uint64_t v3, v6, v9, v11, v14, v15, v16;
    void *v5, *v13;
    int32_t v8, v10, v12;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = a5;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v2 = (struct s_140906ef0_0 *)a4->f0x280_64;
    v3 = sub_140906ef0(v2, *(uint64_u *)a2);
    if ((int32_t)a3->f0x70_32 < 1) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = 0;
        v4 = 0;
        v7 = 0;
        v5 = NULL;
        v8 = 0;
        do {
            v9 = sub_140906ef0(v2, *(uint64_u *)(*(uint64_u *)(a3->f0x68_64 + v6) + 196));
            if ((uint32_t)v9 != (uint32_t)v3) {
                if ((uint32_t)sub_14091a3e0(v2, (uint32_t)v9, (uint32_t)v3) == 0) goto continue_b9;
            }
            v10 = v4 + 1;
            *(uint32_u *)local_40 = v10;
            if (v10 > (int32_t)v7) {
                v11 = sub_1402d7bd0((uint32_t)v10, v7, 4);
                v7 = v11;
                *(uint32_u *)&local_40[4] = v11;
                if (v5 != NULL || (int32_t)v11 >= 1) {
                    v5 = (void *)sub_140324c10(v5, (uint32_t)(v11 << 2), 8) /* likely */;
                    local_48 = (uint64_t)v5;
                }
            }
            *(uint32_u *)(v5 + ((int64_t)(int32_t)v4 << 2)) = v8;
            v4 = v10;
        continue_b9:
            v12 = v8 + 1;
            v6 = v6 + 8;
            v8 = v12;
        } while (v8 < (int32_t)a3->f0x70_32);
    }
    if ((int32_t)v4 >= 1) {
        v13 = v5;
        v14 = v4;
        do {
            sub_14097f330(*(uint64_u *)(a1->f0x70_64 + ((int64_t)*(int32_u *)v13 << 3)), 0);
            v15 = *(uint64_u *)(a1->f0x70_64 + ((int64_t)*(int32_u *)v13 << 3)) + 176;
            *(uint32_u *)v15 = *(uint32_u *)v15 | 0x400;
            v16 = *(uint64_u *)(a1->f0x70_64 + ((int64_t)*(int32_u *)v13 << 3)) + 176;
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = ((v17 ^ (v1 << 11)) & 0x800) ^ v17;
            v13 = v13 + 4;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    sub_1409a4680(a4);
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
