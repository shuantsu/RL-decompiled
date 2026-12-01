/* sub_1411e3b50 @ 0x1411e3b50
 * 185 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3b66 __chkstk
 *   0x1411e3b95 sub_1411e2540
 *   0x1411e3bbe memcpy (import)
 *   0x1411e3c00 sub_1411e33f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e3b50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e3b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411e3b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3b50_0) == 72, "");

struct s_1411e3b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e3b50_33 * */
    uint64_t f0x8_64; /* struct s_1411e3b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3b50_32) == 16, "");

struct s_1411e3b50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3b50_33) == 24, "");

// 0x1411e3b50 sub_1411e3b50 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3b50(struct s_1411e3b50_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1411e3b50_32 *v1;
    struct s_1411e3b50_33 *v2;
    uint64_t v3, v4;
    uint32_t v5;

    __chkstk();
    v1 = (struct s_1411e3b50_32 *)a1->f0x40_64;
    if ((a1->f0x30_32 & 0x200) == 0) {
        v2 = (struct s_1411e3b50_33 *)v1->f0x8_64;
    } else {
        v2 = (struct s_1411e3b50_33 *)v1->f0x0_64;
    }
    sub_1411e2540(a1, 15);
    if (a3 < 0) {
        v3 = (uint32_t)a3;
    } else {
        v3 = v2->f0x0_64;
        if ((uint64_t)a3 <= v3) {
            v3 = (uint32_t)a3;
        }
    }
    if (a2 != 0) {
        if ((int32_t)v3 >= 1) {
            v4 = (int32_t)v3;
            memcpy(a2, v2->f0x8_64, v4) /* likely */;
            v2->f0x0_64 = v2->f0x0_64 - v4;
            v2->f0x10_64 = v2->f0x10_64 - v4;
            v2->f0x8_64 = v2->f0x8_64 + v4;
            return v3;
        }
    }
    if (v2->f0x0_64 != 0) {
        return v3;
    }
    v5 = a1->f0x38_32;
    if (v5 != 0) {
        sub_1411e33f0(a1, 9);
    }
    return v5;
}
