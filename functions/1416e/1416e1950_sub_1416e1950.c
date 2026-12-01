/* sub_1416e1950 @ 0x1416e1950
 * 239 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e1962 sub_1416efa70
 *   0x1416e196c sub_1416ef940
 *   0x1416e1992 sub_1416ef940
 *   0x1416e19bf sub_1416e9c60
 *   0x1416e19ce sub_1416e4660
 *   0x1416e19db sub_1416efa70
 *   0x1416e19e5 sub_1416ef940
 *   0x1416e1a02 sub_1416ef940
 *   0x1416e1a26 sub_1416efd70
 *   0x1416e1a2f sub_1416e4340
 * structure: 9 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416e1950(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416e1950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1416e1950_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_0) == 88, "");

struct s_1416e1950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416e1950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_32) == 32, "");

struct s_1416e1950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_33) == 24, "");

struct s_1416e1950_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_34) == 8, "");

struct s_1416e1950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1416ef610_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_35) == 200, "");

struct s_1416e1950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416e1950_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_36) == 32, "");

struct s_1416e1950_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e1950_37) == 24, "");

struct s_1416ef610_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e1950 sub_1416e1950 (239 bytes)
// likely: that there is no result (heuristic)
void sub_1416e1950(struct s_1416e1950_0 *a1)
{
    struct s_1416e1950_32 *v1;
    void *v2, *v5;
    struct s_1416e1950_34 *v3;
    struct s_1416e1950_36 *v4;
    struct s_1416e1950_35 *v6;
    uint8_t local_38[24];
    uint8_t local_20[24];

    sub_1416efa70(a1, local_38);
    v1 = (struct s_1416e1950_32 *)sub_1416ef940(local_38);
    if (v1 != NULL) {
        for (;;) {
            v2 = *(ptr_u *)(v1->f0x18_64 + 16);
            if (v2 != NULL) break;
            v1 = (struct s_1416e1950_32 *)sub_1416ef940(local_38);
            if (v1 == NULL) goto L_b13;
        }
        v3 = *(ptr_u *)v2;
        while (v3 != NULL) {
            v3->f0x0_64 = a1->f0x50_64;
            sub_1416e9c60(v3, 1);
            sub_1416e4660(a1->f0x50_64, v3, 0);
            sub_1416efa70(a1, local_20);
            v4 = (struct s_1416e1950_36 *)sub_1416ef940(local_20);
            if (v4 == NULL) break;
            for (;;) {
                v5 = *(ptr_u *)(v4->f0x18_64 + 16);
                if (v5 != NULL) break;
                v4 = (struct s_1416e1950_36 *)sub_1416ef940(local_20);
                if (v4 == NULL) goto L_b13;
            }
            v3 = *(ptr_u *)v5;
        }
    }
L_b13:
    v6 = (struct s_1416e1950_35 *)a1->f0x50_64;
    if (v6 != NULL) {
        sub_1416efd70(v6, v6->f0xc0_64);
        sub_1416e4340((void *)a1 + 80) /* likely */;
    }
    return;
}
