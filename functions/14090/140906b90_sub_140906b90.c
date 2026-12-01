/* sub_140906b90 @ 0x140906b90
 * 346 bytes, 14 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140906bae sub_14094ce20
 *   0x140906c52 sub_1409109d0
 *   0x140906ca4 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140906b90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140906b90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140906b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64; /* struct s_140906b90_32 * */
    uint8_t _pad_0x278[88];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906b90_0) == 732, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140906b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[44];
    uint64_t f0x280_64; /* struct s_1409109d0_1 * */
    uint8_t _pad_0x288[288];
    uint64_t f0x3a8_64; /* pointer */
    uint32_t f0x3b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906b90_32) == 948, "");

struct s_140906b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906b90_33) == 200, "");

struct s_1409109d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1409109d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140906b90 sub_140906b90 (346 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140906b90(struct s_140906b90_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5;
    uint64_t v6, v11;
    int32_t v7, v8, v12, v13;
    struct s_140906b90_33 *v9;
    struct s_140906b90_32 *v10;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    *(uint32_u *)(a1->f0x270_64 + 592) = v5;
    if ((int32_t)a1->f0x2d8_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + a1->f0x2d0_64);
        if (v9 == NULL || v9->f0xc0_64 != a2) goto continue_b11;
        v10 = (struct s_140906b90_32 *)a1->f0x270_64;
        if (v10 != NULL) {
            if ((int32_t)v10->f0x3b0_32 >= 1) {
                v11 = 0;
                v12 = 0;
                do {
                    if ((uint32_t)sub_1409109d0(*(uint64_u *)(v10->f0x3a8_64 + v11), v10->f0x280_64) == 0) {
                        return;
                    }
                    v13 = v12 + 1;
                    v11 = v11 + 8;
                    v12 = v13;
                } while (v12 < (int32_t)v10->f0x3b0_32);
            }
            v7 = v8;
        }
        VCALL(v9, 128)(v9, a3, a4, v4, v1, v2, v3) /* likely */;
    continue_b11:
        v8 = v7 + 1;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 < (int32_t)a1->f0x2d8_32);
    return;
}
