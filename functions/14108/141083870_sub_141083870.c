/* sub_141083870 @ 0x141083870
 * 231 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410838cc (indirect)
 *   0x1410838df sub_141056770
 *   0x141083937 sub_141083d70
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141083870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141083870_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141083870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct class_3489 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083870_0) == 72, "");

struct class_141f1ed40; /* likely: a class, its layout is in types.h */

struct s_141083870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141083870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083870_32) == 16, "");

struct s_141083870_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083870_33) == 8, "");

// 0x141083870 sub_141083870 (231 bytes)
// likely: that there is no result (heuristic)
void sub_141083870(struct s_141083870_0 *a1, struct class_141f1ed40 *a2)
{
    uint64_t v1, v4;
    struct s_141083870_32 *v2;
    struct s_141083870_33 *v3;

    if (a1->f0x40_64 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != ((uint64_t)a1->f0x38_32 << 4) + v1) {
            do {
                v2 = *(ptr_u *)(v1 + 8);
                v3 = (struct s_141083870_33 *)v2->f0x8_64;
                if (v3 != NULL) {
                    v2->f0x8_64 = 0;
                    VCALL(v3, 48)(v3, 0, 0) /* likely */;
                    sub_141056770(a1->f0x40_64, a1, v2, v3);
                }
                v1 = v1 + 16;
            } while (v1 != ((uint64_t)a1->f0x38_32 << 4) + a1->f0x30_64);
        }
    }
    a1->f0x40_64 = (uint64_t)a2;
    if (a2 != NULL) {
        v4 = a1->f0x30_64;
        if (v4 != ((uint64_t)a1->f0x38_32 << 4) + v4) {
            do {
                sub_141083d70(*(uint64_u *)(v4 + 8), a1);
                v4 = v4 + 16;
            } while (v4 != ((uint64_t)a1->f0x38_32 << 4) + a1->f0x30_64);
        }
    }
    return;
}
