/* sub_14173b370 @ 0x14173b370
 * 251 bytes, 23 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b420 SwitchToThread (import)
 *   0x14173b458 sub_141739910
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173b370(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173b370_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14173b370_0 * */
    uint64_t f0x18_64; /* struct s_141739910_1 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173b370_0) == 48, "");

struct s_141739910_1; /* likely: accessed elsewhere (types.h) */

// 0x14173b370 sub_14173b370 (251 bytes)
// likely: the result (heuristic)
int8_t sub_14173b370(struct s_14173b370_0 *a1, struct s_141739910_1 *a2)
{
    int64_t v1, v2, v3, v5, v12;
    struct s_141739910_1 *v4, *v7, *v9;
    struct s_14173b370_0 *v6, *v11;
    int32_t v8;
    bool v10;

    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)(a1->f0x10_64 + 40);
    v3 = a1->f0x0_64;
    v4 = (struct s_141739910_1 *)(a1->f0x10_64 + 40);
    v5 = *(uint64_u *)v4;
    if (v1 > v3) {
        return 1;
    }
    v6 = a1;
    v7 = a2;
    v8 = 1;
    while (v2 <= v5) {
        if (v5 >= 1) {
            v6 = (struct s_14173b370_0 *)a1->f0x10_64;
            v7 = (struct s_141739910_1 *)v6->f0x18_64;
            if (v7 != NULL) {
                for (;;) {
                    v9 = (struct s_141739910_1 *)v6->f0x18_64;
                    v10 = v7 == v9;
                    v6->f0x18_64 = v10 ? 0 : (uint64_t)v9;
                    v4 = v10 ? v7 : v9;
                    if (v7 == v4) break;
                    v7 = (struct s_141739910_1 *)v6->f0x18_64;
                    if (v7 == NULL) goto L_b10;
                }
                if (v7 != NULL) {
                    sub_141739910(v6, v7, 0, 1, /*out rax*/ &v4);
                    break;
                }
            }
        }
    L_b10:
        if (v3 == 0 && v5 == 0) {
            return (uint64_t)a2 != a1->f0x8_64;
        }
        if (v8 > 16) {
            SwitchToThread(v6, v7, v1, v5) /* likely */;
            v1 = __clobbered_r8;
            v6 = (struct s_14173b370_0 *)__clobbered_rcx;
            v7 = (struct s_141739910_1 *)__clobbered_rdx;
        } else {
            if (v8 == 0) {
                v6 = (struct s_14173b370_0 *)(uint64_t)v8;
            } else {
                v11 = (struct s_14173b370_0 *)(uint64_t)v8;
                for (;;) {
                    pause();
                    v6 = (void *)v11 - 1;
                    if ((uint64_t)v11 != 1) {
                        v11 = v6;
                    } else {
                        break;
                    }
                }
            }
            v8 = v8 << 1;
        }
        v12 = a1->f0x0_64;
        v4 = (struct s_141739910_1 *)(a1->f0x10_64 + 40);
        if (v3 > v12) break;
        v2 = v5;
        v5 = *(uint64_u *)v4;
        v3 = v12;
    }
    return 1;
}
