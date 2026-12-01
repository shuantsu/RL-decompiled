/* sub_141665d10 @ 0x141665d10
 * 412 bytes, 28 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141665d6c sub_141613380
 *   0x141665d7e sub_14165ad40
 *   0x141665d92 sub_1413c5580
 *   0x141665dc7 sub_14163b4d0
 *   0x141665dd7 sub_1416413a0
 *   0x141665e17 (indirect)
 *   0x141665e36 (indirect)
 *   0x141665e40 sub_14163f7e0
 *   0x141665e5b sub_141578b40
 *   0x141665e81 (indirect)
 *   0x141665e8b sub_141650390
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141665d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141665d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141665d10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665d10_0) == 80, "");

struct s_141665d10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665d10_32) == 24, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141665d10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665d10_33) == 28, "");

struct s_141665d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_141665d10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665d10_34) == 152, "");

struct s_141665d10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665d10_35) == 144, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141665d10 sub_141665d10 (412 bytes)
// likely: that there is no result (heuristic)
void sub_141665d10(struct s_141665d10_0 *a1)
{
    struct s_141665d10_32 *v1, *v6;
    uint32_t v2, v4, v7, v16, v17;
    void *v3, *v18;
    uint128_t v5;
    uint64_t v8, v11, v12, v13, v14;
    struct s_141665d10_34 *v9;
    struct s_141665d10_35 *v10;
    struct s_141665d10_33 *v15;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_141665d10_32 *)a1->f0x48_64;
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 & 0x1f;
    v5 = *(uint128_u *)&v1->f0x10_64;
    local_38 = v2;
    a1->f0x48_64 = (uint64_t)v1 - 32;
    local_30 = (uint64_t)v3;
    local_28 = v5;
    if (v4 - 13 < 2) {
        v6 = (struct s_141665d10_32 *)a1->f0x48_64;
        v7 = v6->f0x0_32 & 0x1f;
        if (v7 == 0) {
            v8 = 0;
            sub_141578b40(v6, v8);
        } else {
            if (v7 - 12 > 3 || v6->f0x10_64 != 0) {
                v9 = (struct s_141665d10_34 *)sub_14163b4d0(a1, v6);
                v10 = (struct s_141665d10_35 *)sub_1416413a0(a1, &local_38);
                if (v4 != 13) {
                    if (v10->f0x88_64 == 0) {
                        VCALL(v10, 11)(v10, &local_38) /* likely */;
                    }
                    v11 = v10->f0x88_64;
                    for (; v9 != NULL; v9 = v9->f0x90_64) {
                        if (v9->f0x88_64 == 0) {
                            VCALL(v9, 11)(v9) /* likely */;
                        }
                        if (sub_14163f7e0(v9->f0x88_64) == v11) {
                            v12 = __clobbered_rdx;
                            v13 = (v12 & 0xffffffffffffff00) | 1;
                            goto L_b21;
                        }
                    }
                    v13 = 0;
                } else if (v9 == NULL) {
                    v13 = 0;
                } else {
                    do {
                        if ((void *)v9 == v10) {
                            v14 = (uint64_t)&local_38;
                            v13 = (v14 & 0xffffffffffffff00) | 1;
                            goto L_b21;
                        }
                        v9 = (struct s_141665d10_34 *)v9->f0x90_64;
                    } while (v9 != NULL);
                    v13 = 0;
                }
            } else {
                v13 = 0;
            }
        L_b21:
            sub_141578b40(v6, v13);
        }
    } else {
        sub_14165ad40(a1, sub_141613380(local_48, 1040, a1), &g_142025580);
        v15 = (struct s_141665d10_33 *)local_40;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
    }
    if (v4 < 10) {
        return;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_38);
    } else {
        v17 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v17 - 1;
        if (v17 == 1) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v3) /* likely */;
        }
    }
    return;
}
