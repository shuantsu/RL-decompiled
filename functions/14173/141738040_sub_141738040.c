/* sub_141738040 @ 0x141738040
 * 458 bytes, 28 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173809c sub_1417375d0
 *   0x1417380ea sub_1417375d0
 *   0x14173813d sub_141736e80
 * structure: 15 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141738040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141738040_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141738040_0) == 16, "");

// 0x141738040 sub_141738040 (458 bytes)
// likely: the result (heuristic)
int8_t sub_141738040(struct s_141738040_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v8;
    void *v2, *v10, *v12;
    uint32_t v3, v15, v16, v17, v20, v24, v25;
    int32_t v4, v7, v26;
    uint64_t v5, v6, v9, v11, v13, v18, v19, v21, v23;
    int64_t v14;
    bool v22;
    uint32_t local_48;
    uint32_t local_44;

    v1 = 0;
    if (a1->f0x0_64 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = a1->f0x0_32 - 1;
    v4 = (uint32_t)sub_1417375d0(v2, v3);
    if (v4 < 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v4;
        v5 = 0;
        v6 = 0;
        v8 = a4;
        do {
            v9 = (int64_t)v7 * 88;
            v10 = (void *)a1 + 144 + v9;
            v5 = v5 + *(uint64_u *)(v10 + 40);
            v6 = v6 + *(uint64_u *)(v10 + 48);
            if (v8 != 0) {
                v11 = v9 + (uint64_t)a1;
                v12 = (void *)(v11 + 176);
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    v14 = *(uint64_u *)(v11 + 200) + v13;
                    *(uint64_u *)v12 = (v14 - (v14 >> 63)) >> 1;
                }
            } else if ((int64_t)a1->f0x8_64 >= 3 && v6 > v5 << 1) {
                v7 = (uint32_t)(sub_1417375d0(v2, v3) + 1);
                v5 = 0;
                v6 = 0;
                v8 = 1;
                goto L_b10;
            }
            v1 = (uint8_t)sub_141736e80(v10, a2, v2, a3, v7) /* likely */ != 0 ? 1 : (uint32_t)v1;
        L_b10:
            v15 = 1023 - v7;
            v16 = v15 >> 6;
            v17 = v15 & 0x3f;
            if (v17 == 0) {
                v18 = v16;
                v19 = __clobbered_rcx;
            } else {
                v20 = 64 - v17;
                v21 = (((uint64_t)1 << ((uint8_t)v20 & 0x3f)) - 1) & *(uint64_u *)((void *)a1 + ((uint64_t)v16 << 3) + 16);
                v18 = v16 + 1;
                v22 = v21 == 0;
                if (v22) {
                    v19 = v20;
                } else {
                    v19 = v22 ? (uint64_t)v20 : 63 - clz64(v21);
                    local_48 = v19;
                    if ((uint32_t)v19 != -1) goto L_b21;
                }
            }
            if ((uint32_t)v18 > 15) break;
            for (;;) {
                v23 = *(uint64_u *)((void *)a1 + (v18 << 3) + 16);
                if (v23 != 0) {
                    v19 = v23 == 0 ? v19 : 63 - clz64(v23);
                    local_44 = v19;
                } else {
                    v19 = 0xffffffff;
                }
                v24 = (uint32_t)v18 + 1;
                if ((uint32_t)v19 != -1) {
                    v18 = v24;
                    break;
                }
                if (v24 >= 16) goto break_b23;
                v18 = v24;
            }
        L_b21:
            v25 = (uint32_t)v18 << 6;
            if (v25 == (uint32_t)v19) break;
            v26 = 1023 - (v25 - (uint32_t)v19);
            v7 = v26;
        } while (v7 > -1);
    }
break_b23:
    if (v6 <= v5 << 1) {
        a1->f0x8_64 = 0;
    } else {
        a1->f0x8_64 = a1->f0x8_64 + 1;
    }
    return v1;
}
