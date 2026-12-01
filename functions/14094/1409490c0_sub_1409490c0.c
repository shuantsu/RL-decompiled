/* sub_1409490c0 @ 0x1409490c0
 * 155 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409490f6 (indirect)
 *   0x140949141 sub_14072ec30
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1409490c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409490c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1409490c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409490c0_0) == 144, "");

struct class_141b91990; /* likely: a class, its layout is in types.h */

struct s_1409490c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409490c0_32) == 104, "");

struct s_1409490c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1409490c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409490c0_33) == 1608, "");

struct s_1409490c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_1409490c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409490c0_34) == 672, "");

struct s_1409490c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[656];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409490c0_35) == 1816, "");

// 0x1409490c0 sub_1409490c0 (155 bytes)
// likely: the result (heuristic)
int32_t sub_1409490c0(struct s_1409490c0_0 *a1, struct class_141b91990 *a2)
{
    struct s_1409490c0_34 *v1;
    struct s_1409490c0_35 *v2;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96) + 1600);
    if (v1 == NULL) {
        return 0;
    }
    for (;;) {
        v2 = (struct s_1409490c0_35 *)VCALL(v1, 179)(v1) /* likely */;
        if (v2 != NULL && v2->f0x478_64 == 0 && v2->f0x710_64 == (uint64_t)a2) break;
        v1 = (struct s_1409490c0_34 *)v1->f0x298_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    sub_14072ec30(a1, v2, 0, 1);
    return 1;
}
