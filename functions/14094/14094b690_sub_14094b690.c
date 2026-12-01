/* sub_14094b690 @ 0x14094b690
 * 282 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094b6d6 sub_14095c7f0
 *   0x14094b6e2 sub_1403197c0
 *   0x14094b6f0 sub_14095c7f0
 *   0x14094b749 sub_14095c7f0
 *   0x14094b79d sub_1403197c0
 * structure: 7 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14094b690(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094b690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094b690_32 * */
    uint8_t _pad_0x90[752];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_0) == 900, "");

struct s_14095c7f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14095c7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_32) == 104, "");

struct s_14094b690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_33) == 1164, "");

struct s_14094b690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14094b690_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_34) == 112, "");

struct s_14094b690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_35) == 1228, "");

struct s_14094b690_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14094b690_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_36) == 144, "");

struct s_14094b690_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_37) == 104, "");

struct s_14094b690_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094b690_38) == 1004, "");

// 0x14094b690 sub_14094b690 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14094b690(struct s_14094b690_0 *a1, struct s_14095c7f0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    bool v2;
    struct s_14095c7f0_1 *v3;
    struct s_14094b690_33 *v4;
    void *v5;
    int32_t v6, v9;
    struct s_14094b690_34 *v7;
    struct s_14094b690_35 *v8;
    uint64_t v10;

    v1 = a1->f0x380_32;
    a1->f0x380_32 = a3 == 0;
    sub_14095c7f0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = a3 != 0;
    if (!v2) {
        sub_1403197c0(a4);
    }
    v3 = NULL;
    for (;;) {
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, v3);
        v4 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
        if ((int32_t)v4->f0x488_32 >= 1) {
            v5 = (void *)v4->f0x480_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)v5;
                if (v7 == NULL) goto continue_14094b730;
                v8 = (struct s_14094b690_35 *)v7->f0x68_64;
                if (v8 == NULL || v8->f0x4c8_32 == 0) goto continue_14094b730;
                if (v2) goto continue_b14;
                sub_1403197c0(0);
                goto continue_b14;
            continue_14094b730:
                v9 = v6 + 1;
                v5 = v5 + 8;
                v6 = v9;
            } while (v6 < (int32_t)v4->f0x488_32);
        }
        sub_14095c7f0(*(uint64_u *)&g_1424ffc98, a2);
        if (!v2) {
            v10 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 136) + 96) + 1000;
            *(uint32_u *)v10 = *(uint32_u *)v10 & 0xffffff7f;
        }
        a1->f0x380_32 = v1;
        return;
    continue_b14:
        v3 = a2;
    }
}
