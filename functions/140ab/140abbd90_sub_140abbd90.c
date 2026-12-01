/* sub_140abbd90 @ 0x140abbd90
 * 347 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abbdba sub_14094d1d0
 *   0x140abbdd1 sub_14094d1d0
 *   0x140abbdf5 sub_14094d1d0
 *   0x140abbe98 sub_1403a9c70
 *   0x140abbeab (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe40 g_1424fbe40 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140abbd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140abbd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_0) == 12, "");

struct s_140abbd90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_3) == 12, "");

struct s_140abbd90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_2) == 12, "");

struct s_140abbd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_1) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140abbd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2008];
    uint64_t f0x7d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_32) == 2016, "");

struct s_140abbd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2008];
    uint64_t f0x7d8_64; /* struct s_140abbd90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_33) == 2016, "");

struct s_140abbd90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbd90_34) == 8, "");

// 0x140abbd90 sub_140abbd90 (347 bytes)
// likely: that there is no result (heuristic)
void sub_140abbd90(struct s_140abbd90_0 *a1, struct s_140abbd90_1 *a2, struct s_140abbd90_2 *a3, struct s_140abbd90_3 *a4, uint64_t a5)
{
    struct s_14094d1d0_0 *v1;
    struct s_140abbd90_33 *v2;
    uint64_t v3, v7, v8, v9, v11, v13;
    int32_t v4, v14;
    struct s_140abbd90_34 *v5;
    void *v6, *v10, *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_4c;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_34;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if (sub_14094d1d0(v1, 0) == 0) {
        return;
    }
    if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2008) == 0) {
        return;
    }
    v2 = (struct s_140abbd90_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    local_68 = (uint64_t)v2;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_140abbd90_34 *)v2->f0x7d8_64;
            v6 = (void *)a1->f0x0_64;
            v7 = *(uint64_u *)&g_1424fbe40;
            local_58 = a2->f0x0_64;
            v8 = *(uint64_u *)(v6 + v3);
            v9 = a3->f0x0_64;
            local_50 = a2->f0x8_32;
            local_44 = a3->f0x8_32;
            local_38 = a4->f0x8_32;
            v10 = (void *)a5;
            local_4c = v9;
            v11 = a4->f0x0_64;
            local_60 = v8;
            local_34 = *(uint64_u *)v10;
            v12 = (void *)v5->f0x0_64;
            local_40 = v11;
            v13 = *(uint64_u *)(v12 + 536);
            ((fn_t)v13)(v5, sub_1403a9c70(v5, v7, 0), &local_60, 0) /* likely */;
            v14 = v4 + 1;
            v2 = (struct s_140abbd90_33 *)local_68;
            v3 = v3 + 8;
            v4 = v14;
        } while (v4 < (int32_t)a1->f0x8_32);
    }
    return;
}
