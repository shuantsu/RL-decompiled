/* sub_140b5fb40 @ 0x140b5fb40
 * 581 bytes, 41 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5fbb1 sub_1406b8c00
 *   0x140b5fbbd sub_1406bc870
 *   0x140b5fc06 memcpy (import)
 *   0x140b5fc19 sub_140324820
 *   0x140b5fc2d __security_check_cookie
 *   0x140b5fc4c sub_1406e1110
 *   0x140b5fcb3 sub_1402d4070
 *   0x140b5fd56 sub_140324c10
 *   0x140b5fd76 memcpy (import)
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140b5fb40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b5fb40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_2) == 66, "");

struct s_140b5fb40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_1) == 16, "");

struct s_140b5fb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_140b5fb40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_32) == 304, "");

struct s_140b5fb40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_33) == 204, "");

struct s_140b5fb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_34) == 386, "");

struct s_140b5fb40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5fb40_35) == 236, "");

// 0x140b5fb40 sub_140b5fb40 (581 bytes)
// likely: the result (heuristic)
struct s_140b5fb40_1 *sub_140b5fb40(uint64_t a1, struct s_140b5fb40_1 *a2, struct s_140b5fb40_2 *a3)
{
    struct s_140b5fb40_33 *v1;
    uint64_t v2, v6, v8, v11, v14;
    int32_t v3, v10, v12, v13;
    struct s_140b5fb40_34 *v4;
    uint8_t v5;
    uint32_t v7;
    struct s_140b5fb40_35 *v9;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;

    local_48 = (uint64_t)a2;
    local_40 = (uint64_t)a3;
    local_58 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 296);
    if (v1 != NULL) {
        if ((int32_t)v1->f0xc8_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = *(ptr_u *)(v2 + v1->f0xc0_64);
                v5 = v4->f0x180_8;
                if (v5 != a3->f0x40_8 || v4->f0x181_8 != a3->f0x41_8) goto continue_b23;
                if (v5 == 2 || v5 == 3) {
                    if (v4->f0x140_64 == 0 || a3->f0x0_64 == 0) {
                        v6 = v4->f0x148_64;
                        if (v6 == 0) {
                            v7 = v4->f0x140_64 == a3->f0x0_64;
                        } else {
                            v8 = a3->f0x8_64;
                            if (v8 == 0) {
                                v7 = v4->f0x140_64 == a3->f0x0_64;
                            } else if (v6 != v8 || v4->f0x150_64 != a3->f0x10_64) {
                                v7 = 0;
                            } else {
                                v7 = 1;
                            }
                        }
                    } else {
                        v7 = v4->f0x140_64 == a3->f0x0_64;
                    }
                } else if (v5 != 11) {
                    v7 = v4->f0x140_64 == a3->f0x0_64;
                } else {
                    v7 = (uint32_t)sub_1402d4070((void *)v4 + 368, (void *)a3 + 48);
                }
                if (v7 == 0) goto continue_b23;
                v9 = *(ptr_u *)(v1->f0xc0_64 + ((int64_t)v3 << 3));
                v10 = v9->f0xe8_32;
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v10;
                a2->f0xc_32 = v10;
                if (v10 < 1) {
                    v11 = 0;
                } else {
                    v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
                    a2->f0x0_64 = v11;
                }
                v12 = a2->f0x8_32;
                if (v12 != 0) {
                    memcpy(v11, v9->f0xe0_64, (int64_t)v12 << 1) /* likely */;
                }
                a3->f0x38_64 = 0;
                goto L_b2;
            continue_b23:
                v13 = v3 + 1;
                v2 = v2 + 8;
                v3 = v13;
            } while (v3 < (int32_t)v1->f0xc8_32);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a3->f0x38_64 = 0;
L_b2:
    v14 = a3->f0x30_64;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        a3->f0x30_64 = 0;
    }
    return a2;
}
