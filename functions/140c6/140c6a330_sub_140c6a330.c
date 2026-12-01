/* sub_140c6a330 @ 0x140c6a330
 * 175 bytes, 14 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6a36e sub_14135f700
 *   0x140c6a38d (indirect)
 *   0x140c6a3ad (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140c6a330(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6a330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c6a330_32 * */
    uint64_t f0x8_64; /* struct s_140c6a330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a330_0) == 16, "");

struct s_140c6a330_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140c6a330_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6a330_32) == 12, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140c6a330 sub_140c6a330 (175 bytes)
// likely: that there is no result (heuristic)
void sub_140c6a330(struct s_140c6a330_0 *a1)
{
    struct s_140c6a330_32 *v1, *v2, *v7;
    uint64_t v3;
    struct s_14135f700_0 *v4;
    uint32_t v5;
    void *v6, *v8;

    v1 = (struct s_140c6a330_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
    } else {
        v2 = NULL;
        for (;;) {
            if (v1->f0x8_32 != 0) {
                v3 = 0;
                do {
                    v4 = *(ptr_u *)((void *)v1 + v3 * 40 + 48);
                    if (v4 != NULL) {
                        sub_14135f700(v4);
                    }
                    v5 = (uint32_t)v3 + 1;
                    v3 = v5;
                } while (v5 < v1->f0x8_32);
            }
            if (v2 != NULL) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v2) /* likely */;
            }
            v7 = (struct s_140c6a330_32 *)v1->f0x0_64;
            if (v7 != NULL) {
                v2 = v1;
                v1 = v7;
            } else {
                break;
            }
        }
        if (v1 == NULL) {
            a1->f0x0_64 = (uint64_t)v1;
            a1->f0x8_64 = (uint64_t)v1;
        } else {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v1) /* likely */;
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v7;
        }
    }
    return;
}
