/* sub_1411e4310 @ 0x1411e4310
 * 113 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4315 __chkstk
 *   0x1411e434d memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e4310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e4310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64; /* struct s_1411e4310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4310_0) == 72, "");

struct s_1411e4310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e4310_34 * */
    uint64_t f0x8_64; /* struct s_1411e4310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4310_32) == 16, "");

struct s_1411e4310_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4310_33) == 16, "");

struct s_1411e4310_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4310_34) == 16, "");

// 0x1411e4310 sub_1411e4310 (113 bytes)
// likely: the result (heuristic)
int32_t sub_1411e4310(struct s_1411e4310_0 *a1)
{
    struct s_1411e4310_32 *v1;
    struct s_1411e4310_33 *v2;
    uint64_t v3, v4;

    __chkstk();
    if (a1 == NULL || a1->f0x28_32 == 0) {
        return 0;
    }
    v1 = (struct s_1411e4310_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = (struct s_1411e4310_33 *)v1->f0x8_64;
        v3 = v2->f0x8_64;
        v4 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v3 != v4) {
            memmove(v4, v3, v2->f0x0_64) /* likely */;
            *(uint64_u *)v1->f0x0_64 = *(uint64_u *)v1->f0x8_64;
            *(uint64_u *)(v1->f0x8_64 + 8) = *(uint64_u *)(v1->f0x0_64 + 8);
        }
    }
    return 0;
}
