/* sub_1411ac120 @ 0x1411ac120
 * 463 bytes, 35 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac127 __chkstk
 *   0x1411ac225 sub_1411a6cb0
 *   0x1411ac243 sub_1411accb0
 *   0x1411ac28d sub_1411b18c0
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59a20 g_141f59a20 addr
 *   0x141f59a58 g_141f59a58 addr
 *   0x141f59a5a g_141f59a5a addr
 * interface:
 *   signature: i32@rax sub_1411ac120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ac120_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[928];
            uint32_t f0x3dc_32;
            uint32_t f0x3e0_32;
            uint8_t _pad_0x3e4[1196];
            uint64_t f0x890_64; /* struct s_1411ac120_32 * */
            uint8_t _pad_0x898[232];
            uint64_t f0x980_64;
            uint8_t _pad_0x988[24];
            uint64_t f0x9a0_64; /* struct s_1411ac120_33 * */
            uint8_t _pad_0x9a8[660];
            uint8_t f0xc3c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[988];
            uint64_t f0x3dc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac120_0) == 3133, "");

struct s_1411ac120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[376];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64; /* pointer */
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac120_32) == 440, "");

struct s_1411ac120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411ac120_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac120_33) == 1552, "");

struct s_1411ac120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac120_34) == 40, "");

struct s_1411ac120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac120_35) == 8, "");

// 0x1411ac120 sub_1411ac120 (463 bytes)
// likely: the result (heuristic)
int32_t sub_1411ac120(struct s_1411ac120_0 *a1)
{
    struct s_1411ac120_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v9;
    void *v4;
    uint16_t v7;
    struct s_1411ac120_34 *v8;
    struct s_1411ac120_35 *v10;

    __chkstk();
    a1->f0x3dc_64 = 0;
    v1 = (struct s_1411ac120_32 *)a1->f0x890_64;
    v2 = v1->f0x1c_32 & 0x30000;
    if (v2 == 0x10000) {
        v3 = 1;
        v4 = (void *)&g_141f59a58;
    } else if (v2 == 0x20000) {
        v4 = (void *)&g_141f59a5a;
        v3 = 1;
    } else if (v2 == 0x30000) {
        v3 = 2;
        v4 = (void *)&g_141f59a58;
    } else {
        if (a1->f0x38_32 == 1) {
            v4 = (void *)v1->f0x1a8_64;
            if (v4 != NULL) {
                v3 = v1->f0x1b0_64;
                goto L_b8;
            }
        }
        v4 = (void *)v1->f0x198_64;
        if (v4 == NULL) {
            v4 = (void *)&g_141f59a20;
            v3 = 28;
            goto L_b15;
        }
        v3 = v1->f0x1a0_64;
    L_b8:
        if (v3 == 0) {
            v5 = 0;
            v6 = 11;
            goto L_b27;
        }
    }
L_b15:
    v6 = 11;
    do {
        v7 = *(uint16_u *)v4;
        v8 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
        v9 = 0;
        for (;;) {
            if (v8->f0x8_16 != v7) goto continue_1411ac20c;
            if (v8->f0x24_32 == 0) break;
            v10 = (struct s_1411ac120_35 *)sub_1411a6cb0((int64_t)(int32_t)v8->f0x18_32);
            if (v10 == NULL) break;
            if ((v10->f0x4_32 & v6) == 0) break;
            if ((uint32_t)sub_1411accb0(a1, 0x5000e, v8) == 0) break;
            v6 = v6 & ~v10->f0x4_32;
            break;
        continue_1411ac20c:
            v9 = v9 + 1;
            if (v9 >= 28) break;
            v8 = (void *)v8 + 40;
        }
        v4 = v4 + 2;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = a1->f0x3e0_32;
L_b27:
    a1->f0x3e0_32 = v5 | v6;
    if ((uint32_t)sub_1411b18c0(a1, (void *)a1 + 996, (void *)a1 + 1000, 0) != 0) {
        return 0;
    }
    if (a1->f0x980_64 == 0) {
        a1->f0x3e0_32 = a1->f0x3e0_32 | 0x10;
        a1->f0x3dc_32 = a1->f0x3dc_32 | 0x1c8;
    }
    if ((a1->f0xc3c_8 & 0x20) == 0) {
        a1->f0x3e0_32 = a1->f0x3e0_32 | 0x40;
        a1->f0x3dc_32 = a1->f0x3dc_32 | 0x20;
    }
    return 1;
}
