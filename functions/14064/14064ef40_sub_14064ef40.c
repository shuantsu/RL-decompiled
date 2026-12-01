/* sub_14064ef40 @ 0x14064ef40
 * 332 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064ef9e sub_1405f1ec0
 *   0x14064efaa sub_1405f55a0
 *   0x14064eff0 (indirect)
 *   0x14064f01d memmove (import)
 *   0x14064f031 sub_1402d7bd0
 *   0x14064f058 sub_140324c10
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa070 g_1424fa070 read|write 8
 * interface:
 *   signature: void sub_14064ef40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14064ef40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14064ef40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ef40_0) == 128, "");

struct s_14064ef40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14064ef40_33 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ef40_32) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064ef40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064ef40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ef40_33) == 136, "");

// 0x14064ef40 sub_14064ef40 (332 bytes)
// likely: that there is no result (heuristic)
void sub_14064ef40(struct s_14064ef40_0 *a1)
{
    int32_t v1, v2, v4, v9, v13, v17;
    uint64_t v3, v5, v15, v16;
    void *v6, *v10, *v14;
    struct s_14064ef40_32 *v7;
    uint32_t v8, v12;
    struct s_14064ef40_33 *v11;

    v1 = a1->f0x78_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = v2;
    v5 = (int64_t)v1 << 3;
    do {
        v6 = (void *)a1->f0x70_64;
        v7 = *(ptr_u *)(v6 + v3);
        if (v7 == NULL) {
            v8 = ~v4 + a1->f0x78_32;
            if (v8 != 0) {
                v9 = v8;
                memmove(v6 + v3, v6 + v5, (int64_t)v9 << 3) /* likely */;
            }
        } else {
            if (*(uint64_u *)&g_1424fa070 == 0) {
                *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
                sub_1405f55a0();
            }
            v10 = *(ptr_u *)&g_1424fa070;
            if (v10 != NULL) {
                v11 = (struct s_14064ef40_33 *)v7->f0x50_64;
                if (v11 == NULL) goto continue_b19;
                while (v11 != v10) {
                    v11 = (struct s_14064ef40_33 *)v11->f0x80_64;
                    if (v11 == NULL) goto continue_b19;
                }
            }
            if (v7->f0xa0_64 != 0) goto continue_b19;
            VCALL(v7, 82)(v7, 0) /* likely */;
            v12 = ~v4 + a1->f0x78_32;
            if (v12 != 0) {
                v13 = v12;
                v14 = (void *)a1->f0x70_64;
                memmove(v14 + v3, v14 + v5, (int64_t)v13 << 3) /* likely */;
            }
        }
        a1->f0x78_32 = a1->f0x78_32 - 1;
        v15 = sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 8);
        if ((uint32_t)v15 == a1->f0x7c_32) goto continue_b19;
        a1->f0x7c_32 = v15;
        v16 = a1->f0x70_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x70_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    continue_b19:
        v17 = v4 - 1;
        v3 = v3 - 8;
        v4 = v17;
        v5 = v5 - 8;
    } while (v4 > -1);
    return;
}
