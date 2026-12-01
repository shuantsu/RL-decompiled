/* sub_1416ddd80 @ 0x1416ddd80
 * 436 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ddea5 sub_1416f6900
 *   0x1416ddeb8 sub_1416d76e0
 *   0x1416ddf18 (indirect)
 *   0x1416ddf21 sub_1416d77b0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205fe60 "#HttpOnly_"
 *   0x14205fe6c "TRUE"
 *   0x14205fe74 "FALSE"
 *   0x14205fed8 "%s%s%s\t%s\t%s\t%s\t%I64d\t%s\t%s"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142002608 g_142002608 addr
 *   0x142010d38 g_142010d38 addr
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i64@rax sub_1416ddd80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416ddd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3816];
    uint64_t f0xee8_64; /* struct s_1416ddd80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ddd80_0) == 3824, "");

struct s_1416ddd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2060];
    uint32_t f0x80c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ddd80_32) == 2064, "");

struct s_1416d76e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ddd80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ddd80_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[1];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ddd80_33) == 91, "");

// 0x1416ddd80 sub_1416ddd80 (436 bytes)
// likely: the result (heuristic)
uint64_t sub_1416ddd80(struct s_1416ddd80_0 *a1)
{
    struct s_1416ddd80_32 *v1;
    uint64_t v2, v7, v8, v10, v11;
    struct s_1416d76e0_0 *v3, *v12;
    uint32_t v4, v13;
    struct s_1416ddd80_33 *v5;
    void *v6;
    uint8_t v9;

    v1 = (struct s_1416ddd80_32 *)a1->f0xee8_64;
    if (v1 == NULL || v1->f0x80c_32 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = NULL;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v2 + a1->f0xee8_64);
        if (v5 == NULL) goto continue_b13;
        do {
            v6 = (void *)v5->f0x28_64;
            if (v6 == NULL) goto continue_b12;
            v7 = v5->f0x10_64;
            v8 = v5->f0x18_64;
            v9 = v5->f0x40_8;
            if (v9 == 0) {
                v10 = (uint64_t)&g_141f45ceb;
            } else if (*(uint8_t *)v6 != 46) {
                v10 = (uint64_t)&g_142010d38;
            } else {
                v10 = (uint64_t)&g_141f45ceb;
            }
            v11 = sub_1416f6900("%s%s%s\t%s\t%s\t%s\t%I64d\t%s\t%s", v5->f0x5a_8 != 0 ? (uint64_t)"#HttpOnly_" : (uint64_t)&g_141f45ceb, v10, v6, v9 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v8 != 0 ? v8 : (uint64_t)&g_142002608, v5->f0x58_8 != 0 ? (uint64_t)"TRUE" : (uint64_t)"FALSE", v5->f0x30_64, v5->f0x8_64, v7 != 0 ? v7 : (uint64_t)&g_141f45ceb) /* likely */;
            if (v11 != 0) {
                v12 = (struct s_1416d76e0_0 *)sub_1416d76e0(v3, v11);
                if (v12 != NULL) {
                    v3 = v12;
                    goto continue_b12;
                }
                ((fn_t)*(uint64_u *)&g_1423a8758)(v11) /* likely */;
            }
            sub_1416d77b0(v3);
            return 0;
        continue_b12:
            v5 = (struct s_1416ddd80_33 *)v5->f0x0_64;
        } while (v5 != NULL);
    continue_b13:
        v13 = v4 + 1;
        if (v13 >= 256) break;
        v2 = v2 + 8;
        v4 = v13;
    }
    return (uint64_t)v3;
}
