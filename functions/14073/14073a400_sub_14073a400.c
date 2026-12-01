/* sub_14073a400 @ 0x14073a400
 * 561 bytes, 39 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073a436 sub_140945cb0
 *   0x14073a4a5 (indirect)
 *   0x14073a4b1 (indirect)
 *   0x14073a4e5 sub_1402d7bd0
 *   0x14073a509 sub_140324c10
 *   0x14073a57f (indirect)
 *   0x14073a5b7 sub_1405d8430
 *   0x14073a5e9 (indirect)
 *   0x14073a60e sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14073a400(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073a400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a400_0) == 108, "");

struct s_140945cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073a400_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[240];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[7];
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a400_32) == 260, "");

struct s_14073a400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a400_33) == 256, "");

struct s_14073a400_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[104];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[124];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[7];
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a400_34) == 260, "");

struct s_14073a400_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073a400_35) == 153, "");

// 0x14073a400 sub_14073a400 (561 bytes)
// likely: that there is no result (heuristic)
void sub_14073a400(struct s_14073a400_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v4, v7, v8, v9, v12, v13, v15, v18, v20, v21;
    uint64_t v3, v11, v14, v17, v22;
    struct s_14073a400_32 *v5;
    struct s_14073a400_33 *v6;
    void *v10;
    struct s_14073a400_34 *v16;
    struct s_14073a400_35 *v19;
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 == 0) {
        sub_140945cb0(*(uint64_u *)&g_1424ffc98, a1, 1) /* likely */;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + a1->f0x60_64);
            if (v5 == NULL || (a2 != 0 && (v5->f0xf8_8 & 1) != 0)) goto continue_b18;
            if ((v5->f0x100_32 & 0x8000000) == 0 && (v5->f0xf8_32 & 0x4001) != 1) {
                VCALL(v5, 118)(v5) /* likely */;
            }
            v6 = (struct s_14073a400_33 *)VCALL(v5, 183)(v5) /* likely */;
            if (v6 == NULL || (v6->f0xfc_32 & 0x20000000) != 0) goto continue_b18;
            v7 = *(uint32_u *)local_30;
            v8 = v7 + 1;
            *(uint32_u *)local_30 = v8;
            v9 = *(uint32_u *)&local_30[4];
            if (v8 <= v9) {
                v10 = (void *)local_38;
            } else {
                v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
                *(uint32_u *)&local_30[4] = v11;
                v10 = (void *)local_38;
                if (v10 != NULL || (int32_t)v11 >= 1) {
                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v11 << 3), 8) /* likely */;
                    local_38 = (uint64_t)v10;
                }
            }
            *(ptr_u *)(v10 + ((int64_t)v7 << 3)) = v6;
        continue_b18:
            v12 = v4 + 1;
            v13 = a1->f0x68_32;
            v3 = v3 + 8;
            v4 = v12;
        } while (v4 < v13);
        v2 = v13;
    }
    if (v2 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v14 + a1->f0x60_64);
            if (v16 == NULL || (a2 != 0 && (v16->f0xf8_8 & 1) != 0)) goto continue_b35;
            if ((v16->f0x100_32 & 0x8000000) != 0) goto continue_b35;
            VCALL(v16, 116)(v16, &local_38) /* likely */;
            if ((v16->f0xf8_32 & 0x4001) != 1) {
                if ((int32_t)v16->f0x78_32 >= 1) {
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = *(ptr_u *)(v17 + v16->f0x70_64);
                        if (v19 != NULL && (v19->f0x98_8 & 1) != 0) {
                            sub_1405d8430(v19);
                        }
                        v20 = v18 + 1;
                        v17 = v17 + 8;
                        v18 = v20;
                    } while (v18 < (int32_t)v16->f0x78_32);
                }
            }
            if ((v16->f0xf8_32 & 0x4001) != 1) {
                VCALL(v16, 119)(v16) /* likely */;
            } else {
                v16->f0x100_32 = v16->f0x100_32 | 0x8000000;
            }
        continue_b35:
            v21 = v15 + 1;
            v14 = v14 + 8;
            v15 = v21;
        } while (v15 < (int32_t)a1->f0x68_32);
    }
    *(uint64_u *)local_30 = 0;
    v22 = local_38;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return;
}
