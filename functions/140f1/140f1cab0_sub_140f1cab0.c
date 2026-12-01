/* sub_140f1cab0 @ 0x140f1cab0
 * 136 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1cac5 sub_140f4c950
 *   0x140f1cacf sub_1403378d0
 *   0x140f1cade sub_140f13980
 *   0x140f1caf1 sub_140f06e90
 *   0x140f1cb05 sub_140e9d3d0
 *   0x140f1cb12 sub_140e9d3d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i32@rax sub_140f1cab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140f1cab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cab0_0) == 100, "");

struct s_140f1cab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cab0_32) == 104, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140e9d3d0_16; /* likely: accessed elsewhere (types.h) */

struct s_140f1cab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1cab0_33) == 129, "");

// 0x140f1cab0 sub_140f1cab0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_140f1cab0(struct s_140f1cab0_0 *a1)
{
    struct s_140f1cab0_32 *v1;
    struct s_140f13980_0 *v2;
    uint64_t v3;
    void *v4;
    struct s_140f1cab0_33 *v5;

    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    v3 = sub_140f06e90(v1->f0x60_64, a1->f0x60_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)(v3 + 272);
    if (sub_140e9d3d0(v4) != 0) {
        v5 = (struct s_140f1cab0_33 *)sub_140e9d3d0(v4);
        if (v5 == NULL || (v5->f0x80_8 & 1) == 0) {
            return 1;
        }
    }
    return 0;
}
