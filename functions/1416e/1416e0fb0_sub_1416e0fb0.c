/* sub_1416e0fb0 @ 0x1416e0fb0
 * 293 bytes, 23 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e100a sub_1416e0fb0
 *   0x1416e1026 (indirect)
 *   0x1416e1080 sub_1416e1690
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420603d0 "Content-Type"
 * interface:
 *   signature: i64@rax sub_1416e0fb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e0fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416e0fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0fb0_0) == 24, "");

struct s_1416e0fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416e0fb0_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1416e0fb0_33 * */
    uint64_t f0x58_64; /* struct s_1416e1690_0 * */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[31];
    uint64_t f0xa0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0fb0_32) == 168, "");

struct s_1416e0fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416e0fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0fb0_33) == 16, "");

struct s_1416e1690_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e0fb0 sub_1416e0fb0 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_1416e0fb0(struct s_1416e0fb0_0 *a1)
{
    uint64_t v1, v2, v9, v11;
    struct s_1416e0fb0_32 *v3;
    int64_t v4, v5, v7;
    void *v6, *v10;
    struct s_1416e0fb0_33 *v8;

    if (a1 == NULL) {
        return 0;
    }
    v1 = 0xffffffffffffffff;
    for (;;) {
        v2 = v1 + 1;
        if (*(uint8_t *)((void *)a1 + v2 + 32) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v3 = (struct s_1416e0fb0_32 *)a1->f0x10_64;
    v4 = v1 + 7;
    if (v3 == NULL) {
        return v4;
    }
    v5 = v4;
    do {
        if (v3->f0x18_32 == 4) {
            v3->f0x78_64 = sub_1416e0fb0(v3->f0x40_64) /* likely */;
        }
        v6 = (void *)v3->f0xa0_64;
        if (v6 == NULL) {
            v7 = v3->f0x78_64;
        } else {
            v7 = VTCALL(v6, 2)(v3) /* likely */;
        }
        if (v7 >= 0 && (v3->f0x80_8 & 2) == 0) {
            v8 = (struct s_1416e0fb0_33 *)v3->f0x50_64;
            v9 = 0;
            while (v8 != NULL) {
                v10 = (void *)v8->f0x0_64;
                v11 = 0xffffffffffffffff;
                do {
                    v11 = v11 + 1;
                } while (*(uint8_t *)(v10 + v11) != 0);
                v8 = (struct s_1416e0fb0_33 *)v8->f0x8_64;
                v9 = v9 + 2 + v11;
            }
            v7 = v7 + 2 + (sub_1416e1690(v3->f0x58_64, 2, "Content-Type") + v9);
        }
        v5 = v7 > -1 ? v5 : v7;
        if (v5 >= 0) {
            v5 = v5 + v7 + v4;
        }
        v3 = (struct s_1416e0fb0_32 *)v3->f0x10_64;
    } while (v3 != NULL);
    return v5;
}
