/* sub_141545420 @ 0x141545420
 * 364 bytes, 22 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141545472 sub_141645fd0
 *   0x141545496 sub_141613e50
 *   0x1415454a9 (indirect)
 *   0x1415454be sub_141578b40
 *   0x1415454dd sub_141650600
 *   0x1415454e4 sub_141650390
 *   0x141545507 sub_141543270
 *   0x141545528 sub_141650600
 *   0x14154552f sub_141650390
 *   0x141545552 sub_141543270
 *   0x14154556c sub_141556460
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141545420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141578b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141545420_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141545420_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545420_2) == 24, "");

struct s_141556460_1; /* likely: accessed elsewhere (types.h) */

struct s_141613e50_2; /* likely: accessed elsewhere (types.h) */

struct s_141545420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545420_32) == 8, "");

struct s_141545420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545420_33) == 36, "");

struct s_141545420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545420_34) == 36, "");

// 0x141545420 sub_141545420 (364 bytes)
// likely: that there is no result (heuristic)
void sub_141545420(uint64_t a1, struct s_141556460_1 *a2, struct s_141545420_2 *a3, struct s_141578b40_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v7, v8, v10;
    struct s_141613e50_2 *v2;
    struct s_141545420_32 *v3;
    uint64_t v4;
    struct s_141545420_33 *v6;
    struct s_141545420_34 *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;

    v1 = a5;
    v2 = (struct s_141613e50_2 *)a6;
    if (v1 != 0) {
        if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
            if ((uint8_t)sub_141645fd0(a3->f0x10_64) != 0) {
                v3 = (struct s_141545420_32 *)a3->f0x10_64;
                sub_141613e50(local_48, a2, v2);
                v4 = VCALL(v3, 6)(v3, local_48, 0) /* likely */;
                if ((uint8_t)v4 != 0) {
                    sub_141578b40(a4, (uint8_t)v4);
                    v5 = local_38;
                    if ((uint8_t)(v5 & 0x1f) >= 10) {
                        if (((uint8_t)(v5 >> 9) & 1) == 0) {
                            sub_141650390(&local_38);
                        } else {
                            sub_141650600(&local_38);
                        }
                    }
                    v6 = (struct s_141545420_33 *)local_40;
                    if (v6 == NULL || ((uint8_t)(uint64_t)v6 & 1) != 0) {
                        return;
                    }
                    v7 = v6->f0x20_32;
                    if ((v7 & 0x3fffff) == 0) {
                        return;
                    }
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                    return;
                }
                v8 = local_38;
                if ((uint8_t)(v8 & 0x1f) >= 10) {
                    if (((uint8_t)(v8 >> 9) & 1) == 0) {
                        sub_141650390(&local_38);
                    } else {
                        sub_141650600(&local_38);
                    }
                }
                v9 = (struct s_141545420_34 *)local_40;
                if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
                    v10 = v9->f0x20_32;
                    if ((v10 & 0x3fffff) != 0) {
                        v9->f0x20_32 = v10 - 1;
                        sub_141543270(v9);
                    }
                }
            }
        }
    }
    sub_141556460(__noarg, a2, a3, a4, v1, v2);
    return;
}
