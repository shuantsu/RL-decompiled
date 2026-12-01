/* sub_14080d700 @ 0x14080d700
 * 283 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d72a sub_14094ce20
 *   0x14080d7d4 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14080d700(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080d700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_14080d700_32 * */
    uint8_t _pad_0x440[80];
    uint64_t f0x490_64; /* pointer */
    uint32_t f0x498_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d700_0) == 1180, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14080d700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint32_t f0x250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d700_32) == 596, "");

struct s_14080d700_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d700_33) == 200, "");

// 0x14080d700 sub_14080d700 (283 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14080d700(struct s_14080d700_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6;
    uint128_t v5;
    int32_t v7, v9;
    struct s_14080d700_33 *v8;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a3;
    if (a1->f0x438_64 != 0) {
        v5 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        *(uint32_u *)(a1->f0x438_64 + 592) = v5;
    }
    if ((int32_t)a1->f0x498_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + a1->f0x490_64);
        if (v8 != NULL && v8->f0xc0_64 == a2) {
            VCALL(v8, 128)(v8, v4, a4, v4, v2, v3, v1) /* likely */;
        }
        v9 = v7 + 1;
        v6 = v6 + 8;
        v7 = v9;
    } while (v7 < (int32_t)a1->f0x498_32);
    return;
}
