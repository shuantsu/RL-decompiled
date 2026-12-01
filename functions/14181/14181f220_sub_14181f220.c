/* sub_14181f220 @ 0x14181f220
 * 328 bytes, 20 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181f262 (indirect)
 *   0x14181f26e (indirect)
 *   0x14181f2de sub_14181f730
 *   0x14181f2fe (indirect)
 *   0x14181f330 sub_14177bfe0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_14181f220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14181f220_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14181f220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f220_0) == 144, "");

struct s_14181f220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181f220_32) == 16, "");

// 0x14181f220 sub_14181f220 (328 bytes)
// likely: the result (heuristic)
int8_t sub_14181f220(struct s_14181f220_0 *a1, void *a2)
{
    uint32_t v1, v3, v11;
    void *v2, *v6, *v9, *v12, *v14;
    uint64_t v4, v5, v7, v8, v10;
    struct s_14181f220_32 *v13;
    uint128_t v15;
    uint8_t local_38[16];

    v1 = a1->f0x6c_32;
    v2 = (void *)a1->f0x70_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)v2;
            if (((uint8_t)v4 & 1) == 0) goto continue_b7;
            v5 = v4 & 0xfffffffffffffffe;
            v6 = *(ptr_u *)v5;
            v7 = VCALL(v6, 9)(v6) /* likely */;
            v8 = VCALL(a2, 9)(a2) /* likely */;
            do {
                if (*(uint64_u *)v5 == (uint64_t)a2) {
                    return 0;
                }
                v9 = (void *)(v5 + 8);
                v5 = *(uint64_u *)v9;
            } while (v5 != 0);
            if (v7 == v8) {
                v10 = sub_14181f730(a1, a2);
                *(uint64_u *)v9 = v10;
                return a1->f0x6c_32 == 1;
            }
        continue_b7:
            v11 = v3 + 1;
            v2 = v2 + 8;
            v3 = v11;
        } while (v3 < v1);
    }
    if ((uint32_t)((a1->f0x88_64 - a1->f0x80_64) >> 3) == 0) {
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (struct s_14181f220_32 *)VCALL(v12, 2)(v12, 16, 0) /* likely */;
        if (v13 != NULL) {
            v13->f0x0_64 = (uint64_t)a2;
            v13->f0x8_64 = 0;
        }
    } else {
        v14 = (void *)a1->f0x88_64;
        *(ptr_u *)local_38 = a2;
        *(uint64_u *)&local_38[8] = 0;
        v15 = *(uint128_u *)local_38;
        v13 = *(ptr_u *)(v14 - 8);
        a1->f0x88_64 = a1->f0x88_64 - 8;
        *(uint128_u *)v13 = v15;
    }
    if (a1->f0x6c_32 == a1->f0x68_32) {
        sub_14177bfe0((void *)a1 + 104, 1);
    }
    v10 = a1->f0x70_64;
    *(uint64_u *)(v10 + ((uint64_t)a1->f0x6c_32 << 3)) = (uint64_t)v13 | 1;
    a1->f0x6c_32 = a1->f0x6c_32 + 1;
    return a1->f0x6c_32 == 1;
}
