/* sub_140f0a540 @ 0x140f0a540
 * 194 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0a559 sub_140709e70
 *   0x140f0a566 sub_140f4a310
 *   0x140f0a5ba sub_1403963c0
 *   0x140f0a5d6 sub_1403a9c70
 *   0x140f0a5e7 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7f8a0 u"[InterpTrackInstVehicleToggle_TA] Target vehicle was found a..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142516ac8 g_142516ac8 read 8
 * interface:
 *   signature: i64@rax sub_140f0a540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140edd090_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140f0a540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140f0a540_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a540_0) == 120, "");

struct s_140f0a540_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0a540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a540_16) == 88, "");

struct s_140f0a540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0a540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a540_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0a540 sub_140f0a540 (194 bytes)
// likely: the result (heuristic)
struct s_140f0a540_16 *sub_140f0a540(struct s_140f0a540_0 *a1)
{
    struct s_140f0a540_16 *v1;
    uint64_t v2, v4;
    struct s_140f0a540_32 *v3;

    if (a1->f0x70_64 != 0) {
        return (struct s_140f0a540_16 *)a1->f0x70_64;
    }
    v1 = (struct s_140f0a540_16 *)sub_140709e70(a1);
    if (v1 == NULL) {
        a1->f0x70_64 = 0;
        return (struct s_140f0a540_16 *)a1->f0x70_64;
    }
    v2 = sub_140f4a310();
    if (v2 != 0) {
        v3 = (struct s_140f0a540_32 *)v1->f0x50_64;
        if (v3 == NULL) {
            a1->f0x70_64 = 0;
            return (struct s_140f0a540_16 *)a1->f0x70_64;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140f0a540_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                a1->f0x70_64 = 0;
                return (struct s_140f0a540_16 *)a1->f0x70_64;
            }
        }
    }
    a1->f0x70_64 = (uint64_t)v1;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"[InterpTrackInstVehicleToggle_TA] Target vehicle was found as the group actor") /* likely */;
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516ac8, 0), 0, 0) /* likely */;
    return (struct s_140f0a540_16 *)a1->f0x70_64;
}
