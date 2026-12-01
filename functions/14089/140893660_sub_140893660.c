/* sub_140893660 @ 0x140893660
 * 252 bytes, 25 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893677 sub_140877290
 *   0x140893686 sub_1406ce4c0
 *   0x1408936ec sub_140877290
 *   0x1408936fb sub_1406ce4c0
 * tail calls:
 *   sub_140893760
 *   sub_140893760
 *   sub_140893880
 *   sub_140893880
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 * interface:
 *   signature: void sub_140893660(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140893660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893660_1) == 12, "");

struct s_140893660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140893660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893660_0) == 88, "");

struct s_140893660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140893660_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893660_32) == 136, "");

// 0x140893660 sub_140893660 (252 bytes)
// likely: that there is no result (heuristic)
void sub_140893660(struct s_140893660_0 *a1, struct s_140893660_1 *a2, uint32_t a3)
{
    struct s_140893660_0 *v1, *v4;
    uint64_t v2, v5;
    struct s_140893660_32 *v3, *v6;

    if (a3 != 0) {
        v1 = (struct s_140893660_0 *)sub_140877290(a1);
        if (v1 != NULL) {
            if (a2->f0x8_32 == 0) {
                sub_140893880(v1, &g_141a682c0) /* likely */; return;
            }
            sub_140893880(v1, a2->f0x0_64) /* likely */; return;
        }
        if (a1 == NULL) {
            v1 = NULL;
            if (a2->f0x8_32 == 0) {
                sub_140893880(v1, &g_141a682c0) /* likely */; return;
            }
            sub_140893880(v1, a2->f0x0_64) /* likely */; return;
        }
        v2 = sub_1406ce4c0();
        if (v2 == 0) {
            v1 = a1;
            if (a2->f0x8_32 == 0) {
                sub_140893880(v1, &g_141a682c0) /* likely */; return;
            }
            sub_140893880(v1, a2->f0x0_64) /* likely */; return;
        }
        v3 = (struct s_140893660_32 *)a1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
            if (a2->f0x8_32 == 0) {
                sub_140893880(v1, &g_141a682c0) /* likely */; return;
            }
            sub_140893880(v1, a2->f0x0_64) /* likely */; return;
        }
        while ((uint64_t)v3 != v2) {
            v3 = (struct s_140893660_32 *)v3->f0x80_64;
            if (v3 == NULL) {
                v1 = NULL;
                if (a2->f0x8_32 == 0) {
                    sub_140893880(v1, &g_141a682c0) /* likely */; return;
                }
                sub_140893880(v1, a2->f0x0_64) /* likely */; return;
            }
        }
        v1 = a1;
        if (a2->f0x8_32 == 0) {
            sub_140893880(v1, &g_141a682c0) /* likely */; return;
        }
        sub_140893880(v1, a2->f0x0_64) /* likely */; return;
    }
    v4 = (struct s_140893660_0 *)sub_140877290(a1);
    if (v4 != NULL) {
        if (a2->f0x8_32 == 0) {
            sub_140893760(v4, &g_141a682c0) /* likely */; return;
        }
        sub_140893760(v4, a2->f0x0_64) /* likely */; return;
    }
    if (a1 != NULL) {
        v5 = sub_1406ce4c0();
        if (v5 != 0) {
            v6 = (struct s_140893660_32 *)a1->f0x50_64;
            if (v6 == NULL) goto L_b8;
            while ((uint64_t)v6 != v5) {
                v6 = (struct s_140893660_32 *)v6->f0x80_64;
                if (v6 == NULL) goto L_b8;
            }
        }
        v4 = a1;
        if (a2->f0x8_32 == 0) {
            sub_140893760(v4, &g_141a682c0) /* likely */; return;
        }
        sub_140893760(v4, a2->f0x0_64) /* likely */; return;
    }
L_b8:
    v4 = NULL;
    if (a2->f0x8_32 == 0) {
        sub_140893760(v4, &g_141a682c0) /* likely */; return;
    }
    sub_140893760(v4, a2->f0x0_64) /* likely */; return;
}
