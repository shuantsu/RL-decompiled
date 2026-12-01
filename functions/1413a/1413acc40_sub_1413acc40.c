/* sub_1413acc40 @ 0x1413acc40
 * 309 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413accc2 (indirect)
 *   0x1413accda sub_1413a8f60
 *   0x1413acd21 (indirect)
 *   0x1413acd3e (indirect)
 * tail calls:
 *   sub_14144cde0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 * interface:
 *   signature: void sub_1413acc40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413acc40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413acc40_34 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_1413acc40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acc40_1) == 64, "");

struct s_1413acc40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144cde0_0 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1784];
    uint64_t f0x718_64;
    uint64_t f0x720_64;
    uint8_t _pad_0x728[32];
    uint64_t f0x748_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acc40_0) == 1872, "");

struct s_1413acc40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413acc40_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acc40_32) == 16, "");

struct s_1413acc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acc40_33) == 16, "");

struct s_1413acc40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413acc40_34) == 16, "");

struct s_14144cde0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413acc40 sub_1413acc40 (309 bytes)
// likely: that there is no result (heuristic)
void sub_1413acc40(struct s_1413acc40_0 *a1, struct s_1413acc40_1 *a2)
{
    uint64_t v1, v2, v4, v6, v7, v8, v10;
    struct s_1413acc40_32 *v3;
    void *v5, *v9;

    v1 = (a2->f0x18_32 + 1) << ((uint8_t)a1->f0x18_64 & 0x1f);
    v2 = a2->f0x30_64 / v1;
    v3 = (struct s_1413acc40_32 *)a2->f0x38_64;
    if (v2 != 0) {
        for (;;) {
            *(uint64_u *)(v3->f0x0_64 + 8) = v3->f0x8_64;
            *(uint64_u *)v3->f0x8_64 = v3->f0x0_64;
            v4 = v2 - 1;
            if (v2 != 1) {
                v3 = (void *)v3 + v1;
                v2 = v4;
            } else {
                v2 = v4;
                break;
            }
        }
    }
    a1->f0x720_64 = a1->f0x720_64 - a2->f0x30_64;
    v5 = (void *)a1->f0x748_64;
    v6 = a2->f0x30_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5, a1->f0x0_64, v6, v2) /* likely */;
    }
    a1->f0x718_64 = a1->f0x718_64 - v6;
    sub_1413a8f60(*(uint64_u *)&g_142520510, a2->f0x38_64, v6);
    v7 = a2->f0x20_64;
    v8 = (uint64_t)1 << ((uint8_t)a2->f0x1c_32 & 0x3f);
    v9 = (void *)a1->f0x8_64;
    if ((v7 & 0x80000000) == 0) {
        VCALL(v9, 5)(v9, a2->f0x38_64, v6, v8 > 4096 ? v8 : 4096) /* likely */;
    } else {
        a1->f0x718_64 = a1->f0x718_64 - ((uint32_t)v7 & 0x7fffffff);
        v10 = (uint32_t)a2->f0x20_64 & 0x7fffffff;
        VCALL(v9, 8)(v9, a2->f0x38_64 - v10, v10 + v6, v8) /* likely */;
    }
    *(uint64_u *)(a2->f0x0_64 + 8) = a2->f0x8_64;
    *(uint64_u *)a2->f0x8_64 = a2->f0x0_64;
    sub_14144cde0(a1->f0x10_64, a2, a2->f0x10_64); return;
}
