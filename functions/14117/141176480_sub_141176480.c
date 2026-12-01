/* sub_141176480 @ 0x141176480
 * 230 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176520 (indirect)
 *   0x141176533 sub_141124330
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398520 g_142398520 read 8
 * interface:
 *   signature: void sub_141176480(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141176480_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141176480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64; /* struct s_141176480_33 * */
    uint8_t _pad_0x1c8[8];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[4];
    uint64_t f0x1d8_64; /* struct s_141176480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176480_0) == 480, "");

struct s_141176480_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141176480_33 * */
    uint64_t f0x10_64; /* struct s_141176480_33 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176480_32) == 40, "");

struct s_141176480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[261636];
    uint64_t f0x3fe10_64;
    uint64_t f0x3fe18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176480_33) == 261664, "");

// 0x141176480 sub_141176480 (230 bytes)
// likely: that there is no result (heuristic)
void sub_141176480(struct s_141176480_0 *a1)
{
    struct s_141176480_32 *v1;
    uint64_t v2, v4, v8;
    struct s_141176480_33 *v3, *v5, *v6;
    uint32_t v7;

    v1 = (struct s_141176480_32 *)a1->f0x1d8_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_64;
        v3 = (struct s_141176480_33 *)v1->f0x8_64;
        v4 = (uint32_t)-(int32_t)(v2 != 0) & 0x10;
        if ((uint64_t)&v3->f0x3fe10_64 + v4 <= v1->f0x18_64 + v1->f0x0_64) {
            v1->f0x8_64 = (uint64_t)&v3->f0x3fe10_64;
            if (v2 == 0) {
                v5 = (void *)v3 + 0x3fe10;
            } else {
                v3->f0x3fe10_64 = 0x3fe10;
                v3->f0x3fe18_64 = 0;
                v1->f0x8_64 = v1->f0x8_64 + v4;
                v5 = (struct s_141176480_33 *)v1->f0x8_64;
            }
            v6 = (struct s_141176480_33 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v6 <= (uint64_t)v5 ? (uint64_t)v5 : (uint64_t)v6;
            if (v3 != NULL) {
                v7 = 1;
                goto L_b8;
            }
        }
    }
    v3 = (struct s_141176480_33 *)((fn_t)*(uint64_u *)&g_142398520)(0x3fe10, 16) /* likely */;
    if (v3 != NULL) {
        v7 = 0;
    } else {
        sub_141124330(0x3fe10);
        v7 = 0;
    }
L_b8:
    v8 = a1->f0x1c0_64;
    a1->f0x1d0_32 = 0;
    v3->f0x8_32 = v7;
    v3->f0x0_64 = v8;
    a1->f0x1c0_64 = (uint64_t)v3;
    return;
}
