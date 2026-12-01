/* sub_140efeeb0 @ 0x140efeeb0
 * 204 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140efeec9 sub_140f4c950
 *   0x140efeed3 sub_1403378d0
 *   0x140efeee2 sub_140f13980
 *   0x140efeef5 sub_140f06e90
 *   0x140efef05 sub_140f07330
 *   0x140efef17 sub_140f50370
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i8@rax sub_140efeeb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140efeeb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efeeb0_0) == 132, "");

struct s_140efeeb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efeeb0_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140efeeb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efeeb0_33) == 107, "");

struct s_140efeeb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140efeeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efeeb0_34) == 88, "");

struct s_140efeeb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140efeeb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efeeb0_35) == 136, "");

// 0x140efeeb0 sub_140efeeb0 (204 bytes)
// likely: the result (heuristic)
int8_t sub_140efeeb0(struct s_140efeeb0_0 *a1)
{
    struct s_140efeeb0_32 *v1;
    struct s_140f13980_0 *v2;
    struct s_140efeeb0_33 *v3, *v5;
    uint8_t v4;
    int32_t v6, v8, v11;
    void *v7;
    struct s_140efeeb0_34 *v9;
    struct s_140efeeb0_35 *v10;

    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    v3 = (struct s_140efeeb0_33 *)sub_140f06e90(v1->f0x60_64, a1->f0x60_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140f07330(a1) == 7) {
        return 0;
    }
    v4 = v3->f0x6a_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_140efeeb0_33 *)sub_140f50370();
    if (v5 == NULL) {
        return v4;
    }
    v6 = a1->f0x80_32;
    if (v6 < 1) {
        return v4;
    }
    v7 = (void *)a1->f0x78_64;
    v8 = 0;
    do {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) goto continue_140efef55;
        v10 = (struct s_140efeeb0_35 *)v9->f0x50_64;
        if (v10 == NULL) goto continue_140efef55;
        do {
            if ((void *)v10 == v5) {
                return 0;
            }
            v10 = (struct s_140efeeb0_35 *)v10->f0x80_64;
        } while (v10 != NULL);
    continue_140efef55:
        v11 = v8 + 1;
        v7 = v7 + 8;
        v8 = v11;
    } while (v8 < v6);
    return v4;
}
