/* sub_1407d4020 @ 0x1407d4020
 * 156 bytes, 10 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d4052 sub_14094d1d0
 *   0x1407d4065 sub_14094d1d0
 *   0x1407d4087 sub_140396550
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c9f8b0 u"I just encountered a cross-pylon edge which references a pol..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1407d4020(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d4020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4020_0) == 252, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d4020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4020_32) == 1004, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d4020 sub_1407d4020 (156 bytes)
// likely: the result (heuristic)
void *sub_1407d4020(struct s_1407d4020_0 *a1, uint16_t a2)
{
    struct s_14094d1d0_0 *v1;
    uint64_t v2;

    if (a1->f0xe8_32 != 0) {
        return *(ptr_u *)(a1->f0xe0_64 + ((uint64_t)a2 << 3));
    }
    if (a2 < (int32_t)a1->f0xf8_32) {
        return (void *)((uint64_t)a2 * 176 + a1->f0xf0_64);
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if (sub_14094d1d0(v1, 0) != 0) {
            v2 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
            *(uint32_u *)v2 = *(uint32_u *)v2 & 0xffff7fff;
        }
    }
    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"I just encountered a cross-pylon edge which references a polygon which no longer exists!  PATHS ARE OUT OF DATE!") /* likely */;
    return NULL;
}
