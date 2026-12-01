/* sub_1413ef0f0 @ 0x1413ef0f0
 * 343 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef116 sub_1413f0470
 *   0x1413ef19e sub_1413f2a90
 *   0x1413ef1e1 sub_1413f0af0
 *   0x1413ef21f sub_1413f0af0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413ef0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef0f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef0f0_0) == 16, "");

struct s_1413ef0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef0f0_32) == 28, "");

struct s_1413ef0f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef0f0_33) == 16, "");

struct s_1413ef0f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413ef0f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef0f0_34) == 24, "");

struct s_1413ef0f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef0f0_35) == 28, "");

// 0x1413ef0f0 sub_1413ef0f0 (343 bytes)
// likely: that there is no result (heuristic)
void sub_1413ef0f0(struct s_1413ef0f0_0 *a1, void *a2)
{
    void *v1, *v11, *v13, *v14;
    struct s_1413ef0f0_32 *v2;
    struct s_1413ef0f0_33 *v3, *v15;
    uint64_t v4, v5, v7, v8, v10, v16;
    struct s_1413ef0f0_34 *v6, *v12;
    struct s_1413ef0f0_35 *v9;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = *(ptr_u *)a2;
    v3 = *(ptr_u *)v1;
    v4 = sub_1413f0470(shadow_0, v2);
    v5 = v4 & v3->f0x8_64;
    v6 = (void *)v3 + ((v5 + ((v5 + 1) << 1)) << 3);
    if (v6->f0x0_64 == -2 || v6->f0x8_64 != v5) {
        return;
    }
    v7 = v5;
    v8 = 0xffffffffffffffff;
    for (;;) {
        if (v6->f0x8_64 == v5) {
            v9 = (struct s_1413ef0f0_35 *)v6->f0x10_64;
            if (v9->f0x1a_16 == v2->f0x1a_16) {
                if (v9->f0x10_16 == v2->f0x10_16) {
                    if (v9->f0x12_16 == v2->f0x12_16) {
                        if (v9->f0x14_16 == v2->f0x14_16) {
                            if (v9->f0x16_16 == v2->f0x16_16) {
                                if (v9->f0x18_16 == v2->f0x18_16) {
                                    if ((uint8_t)sub_1413f2a90(v9, v2->f0x8_64) != 0) {
                                        if (v7 != a1->f0x8_64) break;
                                        v10 = v6->f0x0_64;
                                        if (v5 != v7) {
                                            *(uint64_u *)((void *)v3 + v8 * 24 + 16) = v10;
                                        } else if (v10 != -1) {
                                            v11 = (void *)v3 + v10 * 24;
                                            sub_1413f0af0(v6);
                                            v12 = v11 + 16;
                                            v6->f0x0_64 = v12->f0x0_64;
                                            v6->f0x8_64 = *(uint64_u *)(v11 + 24);
                                            v13 = v11 + 32;
                                            v14 = *(ptr_u *)v13;
                                            if (v14 != NULL) {
                                                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                                            }
                                            v6->f0x10_64 = *(uint64_u *)v13;
                                            a1->f0x8_64 = a1->f0x8_64 - 1;
                                            v6 = v12;
                                        }
                                        sub_1413f0af0(v6);
                                        v15 = *(ptr_u *)v1;
                                        v15->f0x0_64 = v15->f0x0_64 - 1;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v16 = v6->f0x0_64;
        if (v16 == -1) break;
        v6 = (void *)v3 + ((v16 + ((v16 + 1) << 1)) << 3);
        v8 = v7;
        v7 = v16;
    }
    return;
}
