/* sub_141693630 @ 0x141693630
 * 494 bytes, 22 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169364e (indirect)
 *   0x14169368d (indirect)
 *   0x1416937a0 (indirect)
 *   0x1416937af sub_141691f80
 *   0x1416937c6 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141693630(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141693630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[168];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[66];
    uint8_t f0x16a_8;
    uint8_t _pad_0x16b[13];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[208];
    uint64_t f0x258_64; /* struct s_141693630_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693630_0) == 608, "");

struct s_141693630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693630_32) == 17, "");

struct s_141693630_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141693630_33) == 45, "");

// 0x141693630 sub_141693630 (494 bytes)
// likely: that there is no result (heuristic)
void sub_141693630(struct s_141693630_0 *a1)
{
    struct s_141693630_32 *v1;
    void *v2, *v4, *v5, *v17, *v18;
    struct s_141693630_33 *v3;
    uint64_t v6, v14, v19;
    int32_t v7, v8, v9, v10, v11, v12, v13, v16, v20;
    uint8_t v15;

    v1 = (struct s_141693630_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 256) /* likely */;
    a1->f0x258_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_141693980;
    v1->f0x8_64 = (uint64_t)sub_141693830;
    v1->f0x10_8 = 0;
    if (a1->f0x16a_8 != 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 26;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v2 = (void *)a1->f0x120_64;
    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v3 = v2 + 8;
    v4 = (void *)v1 + 192;
    v5 = (void *)v1 + 104;
    v6 = 0;
    v7 = 0;
    do {
        v8 = a1->f0x17c_32;
        v9 = (int32_t)(v3->f0x1c_32 * v3->f0x0_32) / (int32_t)a1->f0x180_32;
        v10 = (int32_t)(v3->f0x20_32 * v3->f0x4_32) / (int32_t)a1->f0x184_32;
        v11 = a1->f0x178_32;
        *(uint32_u *)v4 = v10;
        if (v3->f0x2c_8 != 0) {
            if (v9 != v11 || v10 != v8) {
                if (v9 << 1 == v11) {
                    if (v10 == v8) {
                        *(ptr_u *)v5 = (void *)sub_141693410;
                        goto L_b18;
                    }
                    if (v10 << 1 == v8) {
                        *(ptr_u *)v5 = (void *)sub_141693480;
                        goto L_b18;
                    }
                }
                v12 = v11 / v9;
                v13 = v11 % v9;
                if (v13 != 0) {
                    v14 = (uint32_t)v13;
                } else {
                    v15 = v8 / v10;
                    v16 = v8 % v10;
                    if (v16 == 0) {
                        *(ptr_u *)v5 = (void *)sub_141693540;
                        v17 = (void *)v1 + v6;
                        *(uint8_t *)(v17 + 232) = v12;
                        *(uint8_t *)(v17 + 242) = v15;
                        goto L_b18;
                    }
                    v14 = (uint32_t)v16;
                }
                *(uint32_u *)(a1->f0x0_64 + 40) = 39;
                VCALL(a1, 0)(a1, v14, (uint32_t)v8, (uint32_t)v12) /* likely */;
            L_b18:
                v18 = (void *)a1->f0x8_64;
                v19 = sub_141691f80(a1->f0x74_32, a1->f0x178_32);
                *(uint64_u *)(v5 - 80) = VTCALL(v18, 2)(a1, 1, (uint32_t)v19, a1->f0x17c_32) /* likely */;
            } else {
                *(ptr_u *)v5 = (void *)sub_141693400;
            }
        } else {
            *(ptr_u *)v5 = (void *)sub_141693820;
        }
        v20 = v7 + 1;
        v3 = (void *)v3 + 96;
        v4 = v4 + 4;
        v5 = v5 + 8;
        v6 = v6 + 1;
        v7 = v20;
    } while (v7 < (int32_t)a1->f0x38_32);
    return;
}
