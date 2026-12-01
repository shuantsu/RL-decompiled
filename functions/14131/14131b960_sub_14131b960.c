/* sub_14131b960 @ 0x14131b960
 * 241 bytes, 21 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b975 __chkstk
 *   0x14131b989 sub_14028edf0
 *   0x14131ba0f sub_14000b770
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131b960(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14131b960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64; /* struct s_14000b770_1 * */
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b960_1) == 100, "");

struct s_14131b960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64; /* struct s_14000b770_0 * */
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131b960_0) == 100, "");

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x14131b960 sub_14131b960 (241 bytes)
// likely: the result (heuristic)
int32_t sub_14131b960(struct s_14131b960_0 *a1, struct s_14131b960_1 *a2, uint8_t a3)
{
    uint64_t v1, v6;
    uint32_t v2, v5;
    struct s_14000b770_0 *v3;
    struct s_14000b770_1 *v4;

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((a3 & 4) == 0) {
        v2 = 1;
    } else {
        v2 = a1->f0x60_32 == a2->f0x60_32;
    }
    if ((a3 & 3) == 0) {
        return (uint64_t)v2;
    }
    if ((a3 & 2) != 0) {
        v3 = (struct s_14000b770_0 *)((a1->f0x10_8 & 1) == 0 ? 0 : (uint64_t)a1 + 20);
        v4 = (struct s_14000b770_1 *)((a2->f0x10_8 & 1) == 0 ? 0 : (uint64_t)a2 + 20);
        if (v3 != NULL && v4 != NULL) goto L_b10;
    }
    if ((a3 & 1) == 0) {
        v5 = 0;
    } else {
        v3 = (struct s_14000b770_0 *)a1->f0x50_64;
        if (v3 == NULL) {
            v5 = 0;
            goto L_b16;
        }
        v4 = (struct s_14000b770_1 *)a2->f0x50_64;
        if (v4 == NULL) {
            v5 = 0;
            goto L_b16;
        }
    L_b10:
        if (v2 == 0) {
            v5 = 1;
        } else {
            if (a1->f0x60_32 != a2->f0x60_32) {
                v2 = 0;
            } else {
                v6 = a1->f0x58_64;
                if (v6 != a2->f0x58_64) {
                    v2 = 0;
                } else if ((uint32_t)sub_14000b770(v3, v4, v6) == 0) {
                    v2 = 1;
                } else {
                    v2 = 0;
                }
            }
            v5 = 1;
        }
    }
L_b16:
    if (v2 == 0 || v5 == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return (uint64_t)v2;
}
