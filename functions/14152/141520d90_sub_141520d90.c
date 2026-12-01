/* sub_141520d90 @ 0x141520d90
 * 447 bytes, 30 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520dd8 sub_141533860
 *   0x141520de2 sub_1413c5280
 *   0x141520e07 sub_1413c51e0
 *   0x141520e1b sub_1413c56d0
 *   0x141520e36 sub_1414f06f0
 *   0x141520e53 sub_1413c5580
 *   0x141520e6d sub_1413c56d0
 *   0x141520e84 sub_1413c5580
 *   0x141520e97 sub_1413c5580
 *   0x141520ea5 sub_1413c5580
 *   0x141520ed7 (indirect)
 *   0x141520ef7 sub_1413c5580
 *   0x141520f19 sub_141532de0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141520d90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141520d90_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_2) == 1, "");

struct s_141520d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_1) == 232, "");

struct s_141520d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_32) == 28, "");

struct s_141520d90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_33) == 28, "");

struct s_141520d90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_34) == 28, "");

struct s_141520d90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520d90_35) == 28, "");

// 0x141520d90 sub_141520d90 (447 bytes)
// likely: the result (heuristic)
int8_t sub_141520d90(uint64_t a1, struct s_141520d90_1 *a2, struct s_141520d90_2 *a3, void *a4, uint64_t a5)
{
    uint8_t v1, v2;
    void *v3;
    uint128_t v4;
    int32_t v5, v14;
    uint64_t v6;
    struct s_141520d90_32 *v7;
    struct s_141520d90_33 *v8;
    struct s_141520d90_34 *v9;
    uint32_t v10, v11, v12, v13, v16;
    struct s_141520d90_35 *v15;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a3->f0x0_8;
    v2 = 0;
    v3 = (void *)a2->f0xe0_64;
    if (v1 != 5) {
        if ((uint8_t)(v1 - 3) > 1) {
            return v2;
        }
        sub_141532de0(a3, a2, /*out xmm0*/ &v4);
        *(uint32_u *)a5 = f64_to_i32_trunc(as_f64((uint64_t)v4) - 1.0);
        v2 = 1;
    } else {
        sub_141533860(a3, &shadow_1, a2, 0xffffffff, 0);
        v5 = (uint32_t)sub_1413c5280(&shadow_1);
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)sub_1413c51e0(&shadow_1, (uint32_t)v6) != 58) goto continue_b9;
                v7 = (struct s_141520d90_32 *)sub_1413c56d0(&shadow_1, 0, (uint32_t)v6);
                shadow_2 = (uint64_t)v7;
                v7->f0x18_32 = v7->f0x18_32 + 1;
                v3 = (void *)sub_1414f06f0(a2, &shadow_2, 0);
                if (v3 != NULL) {
                    if ((int32_t)v6 < v5) {
                        v8 = (struct s_141520d90_33 *)sub_1413c56d0(&shadow_1, (uint32_t)(v6 + 1), (uint32_t)(v5 + 1));
                        v8->f0x18_32 = v8->f0x18_32 + 2;
                        v9 = (struct s_141520d90_34 *)shadow_1;
                        v10 = v9->f0x18_32;
                        v9->f0x18_32 = v10 - 1;
                        if (v10 == 1) {
                            sub_1413c5580(v9);
                        }
                        shadow_1 = (uint64_t)v8;
                        v11 = v8->f0x18_32;
                        v8->f0x18_32 = v11 - 1;
                        if (v11 == 1) {
                            sub_1413c5580(v8);
                        }
                        v12 = v7->f0x18_32;
                        v7->f0x18_32 = v12 - 1;
                        if (v12 != 1) break;
                        sub_1413c5580(v7);
                        break;
                    }
                    v3 = NULL;
                }
                v13 = v7->f0x18_32;
                v7->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v7);
                }
            continue_b9:
                v14 = (uint32_t)v6 + 1;
                if (v14 >= v5) break;
                v6 = (uint32_t)v14;
            }
        }
        if (v3 != NULL) {
            v2 = (uint8_t)VCALL(v3, 109)(v3, *(uint64_u *)shadow_1, a5, 1) /* likely */ != 0;
        }
        v15 = (struct s_141520d90_35 *)shadow_1;
        v16 = v15->f0x18_32;
        v15->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v15);
        }
        if (v2 == 0) {
            return v2;
        }
    }
    if (a4 == NULL) {
        return v2;
    }
    *(ptr_u *)a4 = v3;
    return v2;
}
