/* sub_14149ac80 @ 0x14149ac80
 * 349 bytes, 24 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149ad0c sub_1414993f0
 *   0x14149ad33 sub_1414993f0
 *   0x14149ad44 sub_141499150
 *   0x14149ad54 sub_14147f3b0
 *   0x14149ad64 sub_14149a960
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149ac80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149a4c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14149ac80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14149ac80_33 * */
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64; /* struct s_14149ac80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_0) == 64, "");

struct s_14149ac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_32) == 192, "");

struct s_14149ac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_33) == 80, "");

struct s_14149ac80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_34) == 120, "");

struct s_14149ac80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414993f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_35) == 64, "");

struct s_1414993f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14149ac80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_36) == 144, "");

struct s_14149ac80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ac80_37) == 160, "");

// 0x14149ac80 sub_14149ac80 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14149ac80(struct s_14149ac80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4, v7, v10;
    struct s_14149ac80_33 *v3;
    void *v5;
    struct s_14149ac80_34 *v6;
    struct s_14149ac80_36 *v8;
    struct s_14149ac80_37 *v9;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        do {
            v2 = *(uint64_u *)(a1->f0x38_64 + 184);
            if (a1->f0x30_8 == 0) {
                v3 = (struct s_14149ac80_33 *)a1->f0x20_64;
                if (v3->f0x40_64 != 0) {
                    v4 = 0;
                    do {
                        if (v3->f0x40_64 < 3) {
                            v5 = (void *)v3 + 72;
                        } else {
                            v5 = (void *)v3->f0x48_64;
                        }
                        v6 = *(ptr_u *)(v5 + (v4 << 3));
                        if (v6->f0x70_64 == 0) goto continue_14149ad21;
                        v7 = 0;
                        do {
                            v8 = (struct s_14149ac80_36 *)sub_1414993f0(*(uint64_u *)(*(uint64_u *)(v6->f0x68_64 + (v7 << 3)) + 56));
                            v7 = v7 + 1;
                            v8->f0x88_64 = v8->f0x88_64 + 1;
                        } while (v7 < v6->f0x70_64);
                    continue_14149ad21:
                        v4 = v4 + 1;
                    } while (v4 < v3->f0x40_64);
                }
                a1->f0x30_8 = 1;
            }
            v9 = (struct s_14149ac80_37 *)sub_1414993f0(a1->f0x38_64);
            if (v9 == NULL) {
                v9 = (struct s_14149ac80_37 *)sub_141499150(a1->f0x38_64);
                if (v9 == NULL) break;
            }
            sub_14147f3b0(v9);
            if ((uint8_t)sub_14149a960(a1->f0x20_64, a1->f0x38_64, v9) != 0) {
                v10 = a1->f0x20_64;
                v9->f0x98_64 = a1->f0x38_64 + 112;
                v9->f0x90_64 = v10;
            }
            *(uint64_u *)(a1->f0x38_64 + 184) = 0;
            a1->f0x38_64 = v2;
        } while (v2 != 0);
    }
    if (a2 == 0 && v1 == a1->f0x38_64) {
        a1->f0x38_64 = 0;
    }
    return;
}
