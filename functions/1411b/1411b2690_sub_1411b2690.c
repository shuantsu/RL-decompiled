/* sub_1411b2690 @ 0x1411b2690
 * source (likely, from 1 reporter call): ssl\statem\statem_lib.c
 * 454 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b269b __chkstk
 *   0x1411b2702 (indirect)
 *   0x1411b273b (indirect)
 *   0x1411b275b sub_1412057f0
 *   0x1411b2764 sub_1411f1920
 *   0x1411b277c sub_1411f1a40
 *   0x1411b2791 sub_1411a0480
 *   0x1411b27e7 sub_14119e770
 *   0x1411b27f6 sub_1411f1920
 *   0x1411b2823 memcpy (import)
 *   0x1411b2840 memcpy (import)
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a6c8 "tls_construct_finished"
 *   0x141f5a6e0 "CLIENT_RANDOM"
 * interface:
 *   signature: i32@rax sub_1411b2690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b2690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b2690_32 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[460];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[168];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[316];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[64];
    uint64_t f0x478_64;
    uint8_t _pad_0x480[1168];
    uint64_t f0x910_64; /* struct s_1411b2690_34 * */
    uint8_t _pad_0x918[648];
    uint32_t f0xba0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2690_0) == 2980, "");

struct s_1412057f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b2690_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b2690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2690_32) == 200, "");

struct s_1411b2690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2690_33) == 97, "");

struct s_1411b2690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2690_34) == 16, "");

// 0x1411b2690 sub_1411b2690 (454 bytes)
// likely: the result (heuristic)
int32_t sub_1411b2690(struct s_1411b2690_0 *a1, struct s_1412057f0_0 *a2)
{
    uint32_t v1;
    bool v2;
    struct s_1411b2690_32 *v3, *v11;
    struct s_1411b2690_33 *v4, *v6;
    int32_t v5, v12;
    uint64_t v7, v8, v10, v14;
    void *v9, *v15;
    struct s_1411b2690_34 *v13;

    __chkstk();
    v1 = a1->f0x38_32;
    v2 = v1 != 0;
    if (!v2 && a1->f0xba0_32 != 4) {
        a1->f0x70_32 = 1;
    }
    v3 = (struct s_1411b2690_32 *)a1->f0x8_64;
    v4 = (struct s_1411b2690_33 *)v3->f0xc0_64;
    if ((v4->f0x60_8 & 8) == 0) {
        v5 = v3->f0x0_32;
        if (v5 >= 772 && v5 != 65536 && !v2 && a1->f0x2f0_32 == v1) {
            if ((uint32_t)((fn_t)v4->f0x20_64)(a1, 146) /* likely */ == 0) {
                return 0;
            }
        }
    }
    v6 = *(ptr_u *)(a1->f0x8_64 + 192);
    if (a1->f0x38_32 == 0) {
        v7 = v6->f0x30_64;
        v8 = v6->f0x38_64;
    } else {
        v7 = v6->f0x40_64;
        v8 = v6->f0x48_64;
    }
    v9 = (void *)a1 + 448;
    v10 = ((fn_t)v6->f0x28_64)(a1, v7, v8, v9) /* likely */;
    if (v10 == 0) {
        return 0;
    }
    a1->f0x240_64 = v10;
    if ((uint32_t)sub_1412057f0(a2, v9, v10) != 0) {
        v11 = (struct s_1411b2690_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v11->f0xc0_64 + 96) & 8) == 0) {
            v12 = v11->f0x0_32;
            if (v12 >= 772 && v12 != 65536) goto L_b22;
        }
        v13 = (struct s_1411b2690_34 *)a1->f0x910_64;
        if ((uint32_t)sub_14119e770(a1, "CLIENT_RANDOM", (void *)v13 + 80, v13->f0x8_64) == 0) {
            return 0;
        }
    L_b22:
        if (v10 < 65) {
            if (a1->f0x38_32 != 0) {
                memcpy((void *)a1 + 1080, v9, v10) /* likely */;
                a1->f0x478_64 = v10;
                return 1;
            }
            memcpy((void *)a1 + 1008, v9, v10) /* likely */;
            a1->f0x430_64 = v10;
            return 1;
        }
        sub_1411f1920();
        v14 = 625;
        v15 = (void *)"tls_construct_finished";
    } else {
        sub_1411f1920();
        v14 = 606;
        v15 = (void *)"tls_construct_finished";
    }
    sub_1411f1a40("ssl\\statem\\statem_lib.c", v14, v15);
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
