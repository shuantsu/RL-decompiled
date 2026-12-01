/* sub_140f07330 @ 0x140f07330
 * 189 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f07339 sub_140f4fc70
 *   0x140f0739a sub_140f4c950
 *   0x140f073a4 sub_1403378d0
 *   0x140f073b3 sub_140f13980
 *   0x140f073c6 sub_140f06e90
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f07330(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebb800_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140f07330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07330_0) == 132, "");

struct s_140f07330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f07330_33 * */
    uint8_t _pad_0x58[40];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07330_32) == 129, "");

struct s_140f07330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f07330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07330_33) == 136, "");

struct s_140f07330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07330_34) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f07330_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07330_16) == 106, "");

// 0x140f07330 sub_140f07330 (189 bytes)
// likely: the result (heuristic)
void *sub_140f07330(struct s_140f07330_0 *a1)
{
    uint64_t v1;
    int32_t v2, v4, v7;
    void *v3;
    struct s_140f07330_32 *v5;
    struct s_140f07330_33 *v6;
    struct s_140f07330_34 *v8;
    struct s_140f13980_0 *v9;
    struct s_140f07330_16 *v10;

    v1 = sub_140f4fc70();
    if (v1 != 0) {
        v2 = a1->f0x80_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x78_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)v3;
                if (v5 == NULL) goto continue_140f07382;
                v6 = (struct s_140f07330_33 *)v5->f0x50_64;
                if (v6 == NULL) goto continue_140f07382;
                do {
                    if ((uint64_t)v6 == v1) {
                        return (void *)(uint64_t)v5->f0x80_8;
                    }
                    v6 = (struct s_140f07330_33 *)v6->f0x80_64;
                } while (v6 != NULL);
            continue_140f07382:
                v7 = v4 + 1;
                v3 = v3 + 8;
                v4 = v7;
            } while (v4 < v2);
        }
    }
    v8 = *(ptr_u *)&g_142515660;
    if (v8 == NULL) {
        v9 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v9;
        sub_140f13980(v9);
        v8 = *(ptr_u *)&g_142515660;
    }
    v10 = (struct s_140f07330_16 *)sub_140f06e90(v8->f0x60_64, a1->f0x60_32);
    if (v10 == NULL) {
        return (void *)v10;
    }
    return (void *)(uint64_t)v10->f0x69_8;
}
