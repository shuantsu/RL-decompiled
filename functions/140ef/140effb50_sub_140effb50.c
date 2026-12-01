/* sub_140effb50 @ 0x140effb50
 * 199 bytes, 15 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140effb65 sub_140f4c950
 *   0x140effb6f sub_1403378d0
 *   0x140effb7b sub_140f4bee0
 *   0x140effb96 sub_140f4bee0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140effb50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140effb50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140effb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effb50_0) == 124, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140effb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* struct s_140effb50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effb50_32) == 696, "");

struct s_140effb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effb50_33) == 116, "");

struct s_140effb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140effb50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effb50_34) == 88, "");

struct s_140effb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140effb50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140effb50_35) == 136, "");

// 0x140effb50 sub_140effb50 (199 bytes)
// likely: the result (heuristic)
int32_t sub_140effb50(struct s_140effb50_0 *a1, int32_t a2)
{
    struct s_140effb50_33 *v1;
    struct s_140effb50_34 *v2;
    uint64_t v3;
    struct s_140effb50_35 *v4;
    int32_t v5;
    void *v6;
    uint32_t v7;
    int64_t v8;

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 688);
    sub_140f4bee0();
    if (a2 < 0) {
        return 0xffffffff;
    }
    if (a2 >= (int32_t)v1->f0x70_32) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(v1->f0x68_64 + ((int64_t)a2 << 3));
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = sub_140f4bee0();
    if (v3 != 0) {
        v4 = (struct s_140effb50_35 *)v2->f0x50_64;
        if (v4 == NULL) {
            return 0xffffffff;
        }
        while ((uint64_t)v4 != v3) {
            v4 = (struct s_140effb50_35 *)v4->f0x80_64;
            if (v4 == NULL) {
                return 0xffffffff;
            }
        }
    }
    v5 = a1->f0x78_32;
    if (v5 < 1) {
        return 0xffffffff;
    }
    v6 = (void *)a1->f0x70_64;
    v7 = 0;
    v8 = 0;
    while (*(uint64_u *)v6 != (uint64_t)v2) {
        v8 = v8 + 1;
        if (v8 >= v5) {
            return 0xffffffff;
        }
        v6 = v6 + 40;
        v7 = v7 + 1;
    }
    return v7;
}
