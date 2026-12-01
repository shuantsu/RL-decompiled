/* sub_141004410 @ 0x141004410
 * 158 bytes, 20 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141004498 sub_140fbca30
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141004410(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141004410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141004410_32 * */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64; /* struct s_141004410_0 * */
    uint64_t f0x78_64; /* struct s_141004410_0 * */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004410_0) == 205, "");

struct s_141004410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141004410_32) == 20, "");

// 0x141004410 sub_141004410 (158 bytes)
// likely: the result (heuristic)
int32_t sub_141004410(struct s_141004410_0 *a1)
{
    struct s_141004410_0 *v1, *v2, *v5;
    struct s_141004410_32 *v3, *v6;
    uint32_t v4;

    if ((a1->f0xcc_8 & 0x40) == 0) {
        v1 = NULL;
        for (;;) {
            if (v1 == NULL) {
                v1 = (struct s_141004410_0 *)a1->f0x78_64;
            }
            if ((a1->f0x90_64 & 0x40000000000000) != 0) break;
            v2 = (struct s_141004410_0 *)a1->f0x70_64;
            if (v2 == NULL) break;
            a1 = v2;
        }
        v3 = (struct s_141004410_32 *)a1->f0x58_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x10_32;
        }
        if (v1 != NULL) {
            a1 = v1;
            goto L_b18;
        }
        do {
            if (a1 == NULL) {
                return v4;
            }
            v5 = (struct s_141004410_0 *)a1->f0x78_64;
            a1 = (struct s_141004410_0 *)a1->f0x70_64;
        } while (v5 == NULL);
        a1 = v5;
        goto L_b18;
    }
    if (a1 == NULL) {
        return 0;
    }
    v4 = 0;
L_b15:
    v6 = (struct s_141004410_32 *)a1->f0x58_64;
    if (v6 != NULL) {
        v4 = v4 + v6->f0x10_32;
    }
    a1 = (struct s_141004410_0 *)a1->f0x78_64;
    if (a1 == NULL) {
        return v4;
    }
L_b18:
    if ((uint8_t)sub_140fbca30(a1) == 0) goto L_b15;
    return v4;
}
