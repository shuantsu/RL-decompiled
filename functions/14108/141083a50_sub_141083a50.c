/* sub_141083a50 @ 0x141083a50
 * 138 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083ab2 (indirect)
 *   0x141083ac5 sub_141056770
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141083a50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141083a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141083a50_32 * */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_141056770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083a50_0) == 72, "");

struct s_141083a50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141083a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083a50_32) == 16, "");

struct s_141083a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141083a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083a50_33) == 16, "");

struct s_141083a50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083a50_34) == 8, "");

struct s_141056770_0; /* likely: accessed elsewhere (types.h) */

// 0x141083a50 sub_141083a50 (138 bytes)
// likely: that there is no result (heuristic)
void sub_141083a50(struct s_141083a50_0 *a1, uint32_t a2)
{
    struct s_141083a50_32 *v1;
    uint64_t v2;
    struct s_141083a50_33 *v3;
    struct s_141083a50_34 *v4;

    v1 = (struct s_141083a50_32 *)a1->f0x30_64;
    v2 = ((uint64_t)a1->f0x38_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    while (v1->f0x0_32 != a2) {
        v1 = (void *)v1 + 16;
        if ((uint64_t)v1 == v2) {
            return;
        }
    }
    v3 = (struct s_141083a50_33 *)v1->f0x8_64;
    v4 = (struct s_141083a50_34 *)v3->f0x8_64;
    if (v4 != NULL && a1 != NULL) {
        v3->f0x8_64 = 0;
        VCALL(v4, 48)(v4, 0, 0) /* likely */;
        sub_141056770(a1->f0x40_64, a1, v3, v4);
    }
    return;
}
