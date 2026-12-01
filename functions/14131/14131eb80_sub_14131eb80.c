/* sub_14131eb80 @ 0x14131eb80
 * 197 bytes, 21 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131eb95 __chkstk
 *   0x14131eba9 sub_14028edf0
 *   0x14131ebf6 sub_14000b770
 *   0x14131ec10 sub_1411f3460
 *   0x14131ec1c sub_1411f37e0
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131eb80(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131eb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14000b770_1 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1411f3460_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131eb80_1) == 48, "");

struct s_14131eb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14000b770_0 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1411f37e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131eb80_0) == 48, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f37e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131eb80 sub_14131eb80 (197 bytes)
// likely: the result (heuristic)
int32_t sub_14131eb80(struct s_14131eb80_0 *a1, struct s_14131eb80_1 *a2, uint8_t a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    struct s_14000b770_0 *v3;
    struct s_14000b770_1 *v4;
    void *v7;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((a3 & 1) == 0) {
        v2 = 1;
        return (uint64_t)v2;
    }
    v3 = (struct s_14000b770_0 *)a1->f0x18_64;
    v4 = (struct s_14000b770_1 *)a2->f0x18_64;
    if (v3 != NULL) {
        if (v4 == NULL) {
            v2 = 0;
            goto L_b12;
        }
    } else if (v4 != NULL) {
        v2 = 0;
        goto L_b12;
    }
    v5 = a1->f0x20_64;
    if (v5 != a2->f0x20_64) {
        v2 = 0;
    } else {
        v6 = a2->f0x28_64;
        if (a1->f0x28_64 != 0) {
            if (v6 == 0) {
                v2 = 0;
                goto L_b12;
            }
        } else if (v6 != 0) {
            v2 = 0;
            goto L_b12;
        }
        if (v3 == NULL) {
            v2 = 1;
        } else if ((uint32_t)sub_14000b770(v3, v4, v5) == 0) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
L_b12:
    if (a1->f0x28_64 == 0) {
        return (uint64_t)v2;
    }
    if (v2 != 0) {
        v7 = (void *)sub_1411f3460(a2->f0x28_64);
        if ((uint32_t)sub_1411f37e0(a1->f0x28_64, v7) != 0) {
            v2 = 1;
            return (uint64_t)v2;
        }
    }
    v2 = 0;
    return (uint64_t)v2;
}
