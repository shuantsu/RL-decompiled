/* sub_1413f5a50 @ 0x1413f5a50
 * 250 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5acf sub_14135f720
 *   0x1413f5ada (indirect)
 *   0x1413f5ae8 sub_141469d00
 *   0x1413f5af3 sub_141469910
 *   0x1413f5b09 sub_14146d240
 *   0x1413f5b11 sub_14135f720
 *   0x1413f5b27 (indirect)
 * tail calls:
 *   sub_141468fb0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f5a50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f5a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413f5a50_32 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141468fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5a50_0) == 56, "");

struct s_141468fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f5a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17172];
    uint8_t f0x4314_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5a50_32) == 17173, "");

struct s_1413f5a50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413f5a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5a50_33) == 16, "");

struct s_1413f5a50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5a50_34) == 12, "");

// 0x1413f5a50 sub_1413f5a50 (250 bytes)
// likely: that there is no result (heuristic)
void sub_1413f5a50(struct s_1413f5a50_0 *a1, void *a2, uint64_t a3)
{
    struct s_141468fb0_0 *v1;
    struct s_1413f5a50_32 *v2;
    uint64_t v3, v9;
    struct s_1413f5a50_33 *v4;
    struct s_1413f5a50_34 *v5;
    uint32_t v6, v8;
    void *v7;

    v1 = (struct s_141468fb0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_141468fb0(v1, a2, a3); return;
    }
    v2 = (struct s_1413f5a50_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)v2->f0x4314_8 * 96 + (uint64_t)v2 + 0x3d38;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1413f5a50_34 *)v4->f0x8_64;
    if (v5 == NULL) {
        v6 = v4->f0x0_32;
        v4->f0x0_32 = v6 - 1;
        if (v6 == 1) {
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v4) /* likely */;
        }
        *(uint64_u *)v3 = 0;
    } else {
        v8 = v5->f0x8_32;
        if (v8 != 0) {
            v5->f0x8_32 = v8 + 1;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            sub_14135f720(v5);
            if ((uint32_t)VCALL(v5, 82)(v5) /* likely */ == 4) {
                v9 = sub_141469d00(v5);
                sub_14146d240(v5, a2, sub_141469910(v5), v9, a3);
            }
            sub_14135f720(v5);
        }
    }
    return;
}
