/* sub_1416f9040 @ 0x1416f9040
 * 189 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f9089 sub_1416ec6e0
 *   0x1416f90a2 sub_1416efb40
 *   0x1416f90bb sub_1416ec720
 *   0x1416f90cd sub_1416f8a20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f9040(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416f9040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f9040_32 * */
    uint8_t _pad_0x8[1872];
    uint64_t f0x758_64; /* pointer */
    uint32_t f0x760_32;
    uint8_t _pad_0x764[4];
    uint64_t f0x768_64;
    uint32_t f0x770_32;
    uint8_t _pad_0x774[12];
    uint8_t f0x780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9040_0) == 1921, "");

struct s_1416f8a20_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f9040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9040_32) == 232, "");

// 0x1416f9040 sub_1416f9040 (189 bytes)
// likely: the result (heuristic)
int32_t sub_1416f9040(struct s_1416f9040_0 *a1, uint32_t a2, struct s_1416f8a20_0 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1416f9040_32 *v3;

    a1->f0x770_32 = a2;
    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
    } else if (a3 == NULL) {
        v1 = 0;
        v2 = 27;
    } else {
        v3 = (struct s_1416f9040_32 *)a1->f0x0_64;
        if (v3->f0xe0_64 != 0) {
            sub_1416ec6e0(v3, 3);
        }
        v1 = sub_1416efb40(v3, a3, a1->f0x758_64, a1->f0x760_32) /* likely */;
        if (v3->f0xe0_64 != 0) {
            sub_1416ec720(v3, 3);
        }
        if (v1 != 0) {
            v2 = 0;
        } else {
            sub_1416f8a20(a3);
            v2 = 27;
        }
    }
    a1->f0x768_64 = v1;
    a1->f0x780_8 = 1;
    return v2;
}
