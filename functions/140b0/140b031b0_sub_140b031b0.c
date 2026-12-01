/* sub_140b031b0 @ 0x140b031b0
 * 491 bytes, 37 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b031f7 sub_140af8870
 *   0x140b03269 sub_140b02fa0
 *   0x140b0328d sub_1405dc920
 *   0x140b0329b sub_140489370
 *   0x140b032f2 sub_140338d40
 *   0x140b0330d sub_1405efd00
 *   0x140b03319 sub_1405f4100
 *   0x140b0336b (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422fc0a0 g_1422fc0a0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa030 g_1424fa030 read|write 8
 * interface:
 *   signature: void sub_140b031b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b031b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140b031b0_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140b031b0_34 * */
    uint64_t f0x58_64; /* struct s_140b031b0_32 * */
    uint8_t _pad_0x60[300];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[208];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[44];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_0) == 772, "");

struct s_140b031b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b031b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_32) == 88, "");

struct s_140b031b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b031b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_33) == 136, "");

struct s_140b031b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_140b031b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_34) == 280, "");

struct s_140b031b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_140b031b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_35) == 168, "");

struct s_140b031b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b031b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b031b0_36) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b031b0 sub_140b031b0 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140b031b0(struct s_140b031b0_0 *a1)
{
    struct s_140b031b0_0 *v1, *v3;
    uint32_t v2;
    uint64_t v4, v6, v7, v12;
    struct s_140b031b0_32 *v5;
    struct s_140b031b0_33 *v8;
    struct s_140b031b0_35 *v9;
    struct s_140b031b0_36 *v10;
    void *v11;

    if ((a1->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = a1;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct s_140b031b0_0 *)v1->f0x40_64;
    } while (v1 != NULL);
    sub_140af8870(a1);
    if (*(uint32_u *)&g_1422fc0a0 != 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        a1->f0x2d0_32 = a1->f0x2d0_32 | 0x40000;
        if ((a1->f0x10_32 >> 25) & 1) {
            v2 = 1;
        } else {
            v3 = a1;
            while (((uint64_t)v3->f0x10_32 & 0x600) == 0) {
                v3 = (struct s_140b031b0_0 *)v3->f0x40_64;
                if (v3 == NULL) {
                    v2 = 0;
                    goto L_b13;
                }
            }
            v2 = 1;
        }
    L_b13:
        a1->f0x2d0_32 = a1->f0x2d0_32 & 0xfffffffd;
        v4 = a1->f0x260_64 != 0;
        if (v2 == 0) {
            sub_140b02fa0(a1, v4);
        }
        a1->f0x260_64 = 0;
        a1->f0x300_32 = 0;
        a1->f0x18c_32 = a1->f0x18c_32 & 0xefffffff;
    } else {
        a1->f0x260_64 = 0;
    }
    sub_1405dc920(a1);
    v5 = (struct s_140b031b0_32 *)a1->f0x58_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_140489370();
        if (v7 == 0) {
            v6 = a1->f0x58_64;
        } else {
            v8 = (struct s_140b031b0_33 *)v5->f0x50_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_140b031b0_33 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = 0;
                        goto L_b22;
                    }
                }
                v6 = a1->f0x58_64;
            }
        }
    }
L_b22:
    v9 = *(ptr_u *)(a1->f0x50_64 + 272);
    if (v9 == NULL) {
        return;
    }
    do {
        if (((uint64_t)v9->f0x78_32 & 0x281000) != 0) goto continue_b34;
        v10 = (struct s_140b031b0_36 *)sub_140338d40(v9);
        v11 = *(ptr_u *)&g_1424fa030;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v11 = *(ptr_u *)&g_1424fa030;
        }
        if (v10 == NULL) goto continue_b34;
        while (v10 != v11) {
            v10 = (struct s_140b031b0_36 *)v10->f0x80_64;
            if (v10 == NULL) goto continue_b34;
        }
        v12 = (int32_t)v9->f0x98_32;
        VCALL(v9, 94)(v9, (void *)a1 + v12, v12 + v6, 0, a1, 0) /* likely */;
    continue_b34:
        v9 = (struct s_140b031b0_35 *)v9->f0xa0_64;
    } while (v9 != NULL);
    return;
}
