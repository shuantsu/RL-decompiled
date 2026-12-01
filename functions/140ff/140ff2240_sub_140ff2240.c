/* sub_140ff2240 @ 0x140ff2240
 * 870 bytes, 50 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff22b0 (indirect)
 *   0x140ff22c1 (indirect)
 *   0x140ff22c9 sub_1410585c0
 *   0x140ff230d (indirect)
 *   0x140ff231d sub_141058340
 *   0x140ff237f sub_1410583a0
 *   0x140ff23ad sub_1410585a0
 *   0x140ff23bc sub_141058580
 *   0x140ff23cf (indirect)
 *   0x140ff242d sub_1410585a0
 *   0x140ff243c sub_141058580
 *   0x140ff2466 sub_1410585a0
 *   0x140ff2475 sub_141058380
 *   0x140ff2488 sub_140ff31b0
 *   0x140ff24af (indirect)
 *   0x140ff24c7 sub_141058380
 *   0x140ff24d8 sub_140ff1580
 *   0x140ff2511 sub_141058340
 *   0x140ff2520 (indirect)
 *   0x140ff2551 memmove (import)
 *   0x140ff255f sub_141058360
 *   0x140ff256a sub_1410585a0
 *   0x140ff257d (indirect)
 * structure: 28 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_140ff2240(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff2240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2240_1) == 40, "");

struct s_140ff2240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct class_3493 * */
    uint8_t _pad_0x100[42];
    uint16_t f0x12a_16;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2240_0) == 302, "");

struct s_140ff2240_3 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2240_3) == 3, "");

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140ff2240 sub_140ff2240 (870 bytes)
// likely: the result (heuristic)
int32_t sub_140ff2240(struct s_140ff2240_0 *a1, struct s_140ff2240_1 *a2, void *a3, struct s_140ff2240_3 *a4)
{
    struct class_141f1f390 *v1, *v5, *v6, *v25;
    void *v2, *v7, *v29;
    uint8_t v3;
    uint16_t v4, v9, v10, v11, v18, v19, v20, v28, v30;
    uint32_t v8, v14, v22, v23, v27;
    uint64_t v12, v21, v24, v26, v31;
    int32_t v13, v15, v16, v17;

    *(uint8_t *)a3 = 1;
    v1 = (struct class_141f1f390 *)a1->f0xf8_64;
    if (a2->f0x12_16 != 0) {
        v2 = (void *)a2 + 16;
    } else {
        if (a4 != NULL) {
            v3 = a4->f0x2_8;
            if ((v3 & 1) == 0) {
                *(uint8_t *)a3 = 0;
                return 0;
            }
            if ((v3 & 2) == 0) {
                v4 = a4->f0x0_16;
                a4->f0x0_16 = v4 - 1;
                if (v4 == 1) {
                    *(uint8_t *)a3 = 0;
                    return 0;
                }
            }
        }
        v5 = (struct class_141f1f390 *)a1->f0xf8_64;
        a2->f0x12_16 = (uint16_t)v5->vt->vf3__purecall(v5) /* likely */;
        v6 = (struct class_141f1f390 *)a1->f0xf8_64;
        sub_1410585c0(a2, (uint32_t)v6->vt->vf3__purecall(v6) /* likely */);
        v7 = (void *)a2->f0x18_64;
        v8 = a2->f0x8_32;
        v9 = a2->f0x10_16;
        if ((uint64_t)v7 != (uint64_t)v7 + ((uint64_t)a2->f0x20_32 << 1)) {
            do {
                v10 = *(uint16_u *)v7;
                v8 = v8 - (uint32_t)v1->vt->vf10__purecall(v1, v10) /* likely */;
                v11 = v9 - 1;
                sub_141058340(a2, v10);
                v7 = v7 + 2;
                v9 = v11;
            } while ((uint64_t)v7 != a2->f0x18_64 + ((uint64_t)a2->f0x20_32 << 1));
            v9 = v11;
        }
        if ((a1->f0x12c_8 & 0x30) == 16) {
            a2->f0xc_32 = v8;
        }
        a2->f0x10_16 = v9;
        v2 = (void *)a2 + 16;
    }
    if ((a1->f0x12d_8 & 8) == 0) {
        v12 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v12;
        v13 = (v12 >> 33) % *(uint16_u *)v2;
        v14 = 0;
        v15 = 0xffffffff;
        do {
            if ((a1->f0x12c_8 & 0x30) != 0) {
                if ((uint8_t)sub_1410585a0(a2, (uint16_t)v14) != 0) goto continue_b30;
            } else if (a1->f0x12a_16 == 0) {
                v15 = v15 + 1;
                goto continue_b30;
            }
            if ((uint8_t)sub_141058580(a2, (uint16_t)v14) == 0) {
                v15 = v15 + 1;
            }
        continue_b30:
            v14 = v14 + 1;
        } while (v15 < v13);
        v2 = (void *)a2 + 16;
    } else {
        v16 = (uint32_t)sub_1410583a0(a2);
        if (v16 < 0) {
            v14 = 0;
        } else {
            v14 = 0;
            v17 = 0xffffffff;
            do {
                if ((a1->f0x12c_8 & 0x30) != 0) {
                    if ((uint8_t)sub_1410585a0(a2, (uint16_t)v14) != 0) goto continue_b22;
                } else if (a1->f0x12a_16 == 0) {
                    v17 = v17 + (uint32_t)v1->vt->vf10__purecall(v1, (uint16_t)v14) /* likely */;
                    goto continue_b22;
                }
                if ((uint8_t)sub_141058580(a2, (uint16_t)v14) == 0) {
                    v17 = v17 + (uint32_t)v1->vt->vf10__purecall(v1, (uint16_t)v14) /* likely */;
                }
            continue_b22:
                v14 = v14 + 1;
            } while (v17 < v16);
            v2 = (void *)a2 + 16;
        }
    }
    v18 = (uint16_t)v14 - 1;
    if ((a1->f0x12c_8 & 0x30) != 0) {
        v19 = a1->f0x12a_16;
        v20 = v19 != 0 ? v19 : 1;
        v21 = v1->vt->vf10__purecall(v1, v18) /* likely */;
        a2->f0x12_16 = a2->f0x12_16 - 1;
        a2->f0xc_32 = a2->f0xc_32 - (uint32_t)v21;
        *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
        sub_141058380(a2, v18);
        v22 = a2->f0x20_32;
        if (v22 >= a2->f0x24_32) {
            if ((uint8_t)sub_140ff1580((void *)a2 + 24) == 0 || v22 >= a2->f0x24_32) {
                a2->f0x12_16 = 0;
                return (uint32_t)v18;
            }
        }
        v23 = a2->f0x20_32;
        a2->f0x20_32 = v23 + 1;
        v24 = a2->f0x18_64 + ((uint64_t)v23 << 1);
        if (v24 == 0) {
            a2->f0x12_16 = 0;
        } else {
            *(uint16_u *)v24 = v18;
            sub_141058340(a2, v18);
            v25 = (struct class_141f1f390 *)a1->f0xf8_64;
            v26 = v25->vt->vf3__purecall(v25) /* likely */;
            v27 = a2->f0x20_32;
            v28 = (uint16_t)v26 - 1;
            if (v27 <= (v20 < v28 ? v20 : v28)) {
                return (uint32_t)v18;
            }
            v29 = (void *)a2->f0x18_64;
            v30 = *(uint16_u *)v29;
            if (v27 >= 2) {
                memmove(v29, v29 + 2, (uint32_t)(((uint64_t)v27 << 1) - 2)) /* likely */;
            }
            a2->f0x20_32 = a2->f0x20_32 - 1;
            sub_141058360(a2, v30);
            if ((uint8_t)sub_1410585a0(a2, v30) == 0) {
                v31 = v1->vt->vf10__purecall(v1, v30) /* likely */;
                a2->f0xc_32 = a2->f0xc_32 + (uint32_t)v31;
                a2->f0x10_16 = a2->f0x10_16 + 1;
            }
        }
    } else {
        if ((uint8_t)sub_1410585a0(a2, v18) == 0) {
            sub_141058380(a2, v18);
            a2->f0x12_16 = a2->f0x12_16 - 1;
        }
        sub_140ff31b0(a1, a2, v18);
    }
    return (uint32_t)v18;
}
