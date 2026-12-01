/* sub_141123840 @ 0x141123840
 * 847 bytes, 55 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123b50 sub_141123260
 *   0x141123b7b (indirect)
 *   0x141123b80 sub_141123240
 * structure: 24 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f47630 "OODLE ERROR : invalid V3 decodetype\n"
 *   0x141f47658 "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_141123840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141123840_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141123840_0) == 24, "");

// 0x141123840 sub_141123840 (847 bytes)
// likely: the result (heuristic)
void *sub_141123840(struct s_141123840_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23;
    int32_t v12;
    uint64_t v16;

    v1 = *(uint8_t *)a2;
    if ((v1 & 0xf) != 12) {
        v2 = (uint32_t)v1 & 3;
        a1->f0x0_32 = v2;
        v3 = (uint32_t)v1 >> 2;
        if (v2 != 0) {
            if (v2 != 1) {
                a1->f0x8_32 = 0;
                if (v2 == 2) {
                    if (v3 > 11) {
                        v4 = v3 - 12;
                        v5 = 0;
                        v6 = v4 & 1;
                        v7 = (v4 >> 1) & 1;
                        v8 = v4 >> 2;
                    } else {
                        v5 = 1;
                        v6 = 1;
                        v7 = 0;
                        v8 = v3;
                    }
                    a1->f0xc_32 = v5;
                    a1->f0x10_32 = v6;
                    a1->f0x14_32 = v7;
                    if (v8 <= 3) {
                        a1->f0x8_32 = v8;
                        a1->f0x4_32 = 7;
                        return a2 + 1;
                    }
                    if (v8 != 4) {
                        if (v8 == 5) {
                            v9 = 1;
                            a1->f0x4_32 = v9;
                            return a2 + 1;
                        }
                        if (v8 == 6) {
                            a1->f0x4_32 = 2;
                            return a2 + 1;
                        }
                        if (v8 != 7) {
                            return NULL;
                        }
                        a1->f0x4_32 = 3;
                        return a2 + 1;
                    }
                    v9 = 0;
                    a1->f0x4_32 = v9;
                    return a2 + 1;
                }
                if (v3 > 15) {
                    v10 = v3 - 16;
                    a1->f0xc_32 = 0;
                    v11 = v10 >> 2;
                    a1->f0x10_32 = v10 & 1;
                    a1->f0x4_32 = v11;
                    a1->f0x14_32 = (v10 >> 1) & 1;
                    if (v11 >= 7) {
                        v12 = v11 - 7;
                        a1->f0x8_32 = v12;
                        if (v12 < 4) {
                            a1->f0x4_64 = 7;
                            return a2 + 1;
                        }
                        return NULL;
                    }
                    v13 = v11;
                } else {
                    a1->f0xc_32 = 1;
                    a1->f0x14_32 = 0;
                    v14 = v3 & 7;
                    a1->f0x4_32 = v14;
                    a1->f0x10_32 = v3 > 7;
                    v13 = v14;
                }
                if (v13 <= 9) {
                    switch ((int64_t)(int32_t)v13) {
                    case 0:
                        a1->f0x4_32 = 0;
                        return a2 + 1;
                    case 1:
                        v15 = 1;
                        a1->f0x4_32 = v15;
                        return a2 + 1;
                    case 2:
                        v15 = 2;
                        a1->f0x4_32 = v15;
                        return a2 + 1;
                    case 3:
                        a1->f0x4_32 = 3;
                        return a2 + 1;
                    case 4:
                        a1->f0x4_32 = 4;
                        return a2 + 1;
                    case 5:
                        a1->f0x4_32 = 5;
                        return a2 + 1;
                    case 6:
                        break;
                    case 7: case 8: case 9:
                        a1->f0x4_64 = 7;
                        return a2 + 1;
                    default:
                        __unreachable();
                    }
                }
                sub_141123260();
                v16 = *(uint64_u *)&g_142398538;
                if (v16 != 0) {
                    ((fn_t)v16)(0, "v:\\devel\\projects\\oodle2\\core\\rrlzh_lzhlw_shared.cpp", 479, "OODLE ERROR : invalid V3 decodetype\n") /* likely */;
                }
                sub_141123240();
                return a2 + 1;
            }
            v17 = v3 & 7;
            if (v17 > 3) {
                if (v17 != 4) {
                    if (v17 != 5) {
                        return NULL;
                    }
                    v18 = 1;
                } else {
                    v18 = 0;
                }
                v19 = 0;
            } else {
                v18 = v2 + 6;
                v19 = v17;
            }
            a1->f0x4_32 = v18;
            a1->f0x8_32 = v19;
            a1->f0xc_32 = ((uint32_t)v1 >> 5) & 1;
        } else {
            a1->f0x8_32 = ((uint32_t)v1 >> 4) & 3;
            v20 = v3 & 3;
            if (v20 != 0) {
                if (v20 != 1) {
                    if (v20 != 2) {
                        return NULL;
                    }
                    a1->f0x4_32 = 0;
                } else {
                    a1->f0x4_32 = 7;
                    a1->f0xc_32 = 0;
                }
            } else {
                a1->f0x4_32 = 7;
                a1->f0xc_32 = 1;
            }
        }
        a1->f0x10_32 = ((uint32_t)v1 >> 6) & 1;
        a1->f0x14_32 = (uint32_t)v1 >> 7;
        return a2 + 1;
    }
    v21 = (((uint32_t)v1 >> 4) & 3) + 4;
    a1->f0x0_32 = v21;
    if (v21 > 4) {
        return NULL;
    }
    a1->f0xc_32 = ((uint32_t)v1 >> 6) & 1;
    a1->f0x10_32 = (uint32_t)v1 >> 7;
    v22 = *(uint8_t *)(a2 + 1);
    a1->f0x8_32 = 0;
    v23 = v22 & 0x7f;
    a1->f0x14_32 = v22 >> 7;
    a1->f0x4_32 = v23;
    if (v23 >= 7 && v23 <= 9) {
        a1->f0x8_32 = v23 - 7;
        a1->f0x4_32 = 7;
        return a2 + 2;
    }
    if (v23 <= 12) {
        return a2 + 2;
    }
    return NULL;
}
