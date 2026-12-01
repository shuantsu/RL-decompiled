/* sub_1416f2810 @ 0x1416f2810
 * 277 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f2845 sub_1416ec670
 *   0x1416f2896 (indirect)
 *   0x1416f289f (indirect)
 *   0x1416f28b5 sub_1416df970
 *   0x1416f2902 sub_1416e8fe0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142062588 "Empty reply from server"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416f2810(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416f2810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416f2810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f2810_32 * */
    uint8_t _pad_0x8[1010];
    uint8_t f0x3fa_8;
    uint8_t _pad_0x3fb[325];
    uint64_t f0x540_64;
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2810_0) == 1360, "");

struct s_1416f2810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[200];
    uint64_t f0x1e0_64; /* struct s_1416f2810_33 * */
    uint8_t _pad_0x1e8[1256];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[128];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[1864];
    uint8_t f0xea8_8;
    uint8_t _pad_0xea9[748];
    uint8_t f0x1195_8;
    uint8_t _pad_0x1196[15];
    uint8_t f0x11a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2810_32) == 4518, "");

struct s_1416f2810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f2810_33) == 536, "");

// 0x1416f2810 sub_1416f2810 (277 bytes)
// likely: the result (heuristic)
int32_t sub_1416f2810(struct s_1416f2810_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1416f2810_32 *v1;
    struct s_1416f2810_33 *v2;
    void *v3;

    v1 = (struct s_1416f2810_32 *)a1->f0x0_64;
    v2 = (struct s_1416f2810_33 *)v1->f0x1e0_64;
    v1->f0x1195_8 = 0;
    v1->f0x11a5_8 = 0;
    sub_1416ec670(a1);
    a1->f0x540_64 = v1->f0x6d0_64;
    a1->f0x548_64 = v1->f0x758_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x210_64 != 0 && (uint64_t)v2 != 0xfffffffffffffdf0) {
        v3 = (void *)v2->f0x210_64;
        if (v3 != NULL) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v3) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        }
        v2->f0x210_64 = 0;
    }
    sub_1416df970((void *)v2 + 40);
    if (a2 != 0) {
        return a2;
    }
    if (a3 == 0 && a1->f0x3fa_8 == a3 && v1->f0xea8_8 == a3 && (int64_t)(v1->f0x108_64 - v1->f0x110_64 + v1->f0xf8_64) <= 0) {
        sub_1416e8fe0(v1, "Empty reply from server") /* likely */;
        return 52;
    }
    return 0;
}
