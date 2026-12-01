/* sub_1418a6ab0 @ 0x1418a6ab0
 * 450 bytes, 23 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a6aee sub_141753c30
 *   0x1418a6afd sub_14174ee30
 *   0x1418a6b24 sub_1418a4520
 *   0x1418a6b8a sub_141753c30
 *   0x1418a6bb6 sub_14174ee30
 *   0x1418a6c34 (indirect)
 *   0x1418a6c55 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a6ab0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6ab0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1104];
            uint64_t f0x450_64; /* struct s_1418a6ab0_32 * */
            uint64_t f0x458_64;
            uint32_t f0x460_32;
            uint8_t _pad_0x464[4];
            uint32_t f0x468_32;
            uint8_t _pad_0x46c[4];
            uint64_t f0x470_64;
            uint64_t f0x478_64;
            uint64_t f0x480_64;
            uint64_t f0x488_64;
            uint64_t f0x490_64;
            uint64_t f0x498_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1120];
            uint64_t f0x460_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6ab0_0) == 1184, "");

struct s_1418a6ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6ab0_32) == 1084, "");

struct s_1418a6ab0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1418a6ab0_33 * */
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6ab0_33) == 20, "");

// 0x1418a6ab0 sub_1418a6ab0 (450 bytes)
// likely: that there is no result (heuristic)
void sub_1418a6ab0(struct s_1418a6ab0_0 *a1)
{
    struct s_1418a6ab0_32 *v1;
    uint128_t v2;
    uint64_t v3, v8, v9, v10, v12, v16, v17;
    struct s_1418a6ab0_33 *v4;
    int32_t v5, v11, v13;
    uint16_t v6, v7;
    uint32_t v14;
    void *v15, *v18;
    uint128_t local_48;
    uint64_t local_38;

    a1->f0x478_64 = a1->f0x470_64;
    a1->f0x490_64 = a1->f0x488_64;
    sub_141753c30((void *)a1 + 1136, a1->f0x468_32);
    sub_14174ee30((void *)a1 + 1160, a1->f0x468_32);
    v1 = (struct s_1418a6ab0_32 *)a1->f0x450_64;
    a1->f0x458_64 = 0;
    a1->f0x460_32 = 0xffffffff;
    if (v1->f0x438_32 != 0) {
        sub_1418a4520((void *)a1 + 1104);
    }
    v2 = *(uint128_u *)&a1->f0x450_64;
    v3 = a1->f0x460_64;
    local_48 = v2;
    v4 = (struct s_1418a6ab0_33 *)(uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    local_38 = v3;
    if (v4 != NULL) {
        v5 = v3;
        for (;;) {
            v6 = v4->f0x12_16;
            v7 = v4->f0x10_16;
            if (v7 != v6) {
                v8 = a1->f0x478_64;
                v9 = v4->f0x0_64;
                if (a1->f0x480_64 <= v8) {
                    sub_141753c30((void *)a1 + 1136, (uint32_t)(((int64_t)(v8 - a1->f0x470_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)a1->f0x478_64 = v9;
                a1->f0x478_64 = a1->f0x478_64 + 8;
                v10 = a1->f0x490_64;
                if (a1->f0x498_64 <= v10) {
                    sub_14174ee30((void *)a1 + 1160, (uint32_t)(((int64_t)(v10 - a1->f0x488_64) >> 2 << 1) + 2));
                }
                *(uint32_u *)a1->f0x490_64 = v7 - (uint32_t)v6;
                a1->f0x490_64 = a1->f0x490_64 + 4;
            }
            v4 = (struct s_1418a6ab0_33 *)v4->f0x8_64;
            if (v4 != NULL) continue;
            v11 = v5 + 1;
            if (v11 <= 127) {
                v5 = v11;
                for (;;) {
                    v12 = (uint64_t)v2 + ((int64_t)v5 << 3);
                    if (*(uint64_u *)v12 != 0) break;
                    v13 = v5 + 1;
                    if (v13 >= 128) goto L_b18;
                    v5 = v13;
                }
                if (v5 <= 127) {
                    v4 = *(ptr_u *)v12;
                    if (v4 != NULL) continue;
                }
            }
        L_b18:
            break;
        }
    }
    v14 = (uint32_t)((a1->f0x478_64 - a1->f0x470_64) >> 3);
    if (v14 != 0) {
        v15 = *(ptr_u *)((void *)a1 - 8);
        v16 = a1->f0x470_64;
        v17 = a1->f0x488_64;
        v18 = (void *)VCALL(v15, 8)(v15) /* likely */;
        VCALL(v18, 7)(v18, (uint64_t)a1 == 128 ? 0 : (uint64_t)a1, v16, v17, v14) /* likely */;
    }
    return;
}
