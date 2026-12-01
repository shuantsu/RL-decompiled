/* sub_140fb6d70 @ 0x140fb6d70
 * 444 bytes, 38 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb6dcc sub_1410220c0
 *   0x140fb6e4d (indirect)
 *   0x140fb6e75 sub_14102f030
 *   0x140fb6e86 (indirect)
 *   0x140fb6e94 sub_140fe2f40
 *   0x140fb6edc (indirect)
 *   0x140fb6ee7 (indirect)
 *   0x140fb6eef void AK::MemoryMgr::Free(int, void*)
 * structure: 22 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_140fb6d70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb6d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140fb6d70_32 * */
    uint64_t f0x68_64; /* struct s_140fb6d70_32 * */
    uint64_t f0x70_64; /* struct s_140fb6d70_32 * */
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_0) == 136, "");

struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0xcc_8 */

struct s_140fb6d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb6d70_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140fb6d70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_32) == 24, "");

struct s_140fb6d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb6d70_34 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_33) == 52, "");

struct s_140fb6d70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_34) == 54, "");

struct s_140fb6d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_140fb6d70_36 * */
    uint64_t f0x78_64; /* struct s_140fb6d70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_35) == 128, "");

struct s_140fb6d70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140fb6d70_36 * */
    uint64_t f0x78_64; /* struct s_140fb6d70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_36) == 128, "");

struct s_140fb6d70_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140fb6d70_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb6d70_37) == 128, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb6d70 sub_140fb6d70 (444 bytes)
// likely: that there is no result (heuristic)
void sub_140fb6d70(struct s_140fb6d70_0 *a1, struct class_141f1a790 *a2)
{
    struct s_140fb6d70_32 *rbx; // = rbx at entry
    struct s_140fb6d70_32 *v1, *v2;
    struct s_140fb6d70_33 *v3;
    uint8_t v4;
    struct s_140fb6d70_34 *v5, *v10, *v12, *v13, *v14;
    struct s_140fb6d70_35 *v6;
    struct s_140fb6d70_36 *v7;
    struct s_140fb6d70_37 *v8;
    uint32_t v9, v15;
    uint16_t v11;
    uint32_t local_78;

    v1 = (struct s_140fb6d70_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        v3 = (struct s_140fb6d70_33 *)v1->f0x10_64;
        v4 = 0;
        if (a2 != NULL) {
            v5 = (struct s_140fb6d70_34 *)v3->f0x8_64;
            if (v5 != NULL) {
                v6 = (struct s_140fb6d70_35 *)sub_1410220c0(v5);
                if (v6 != NULL) {
                    if ((void *)a2 == v6) {
                        v4 = 1;
                    } else {
                        v7 = (struct s_140fb6d70_36 *)v6->f0x70_64;
                        if ((a2->f0xcc_8 & 0x40) == 0) {
                            if (v7 != NULL) {
                                while ((void *)a2 != v7) {
                                    v7 = (struct s_140fb6d70_36 *)v7->f0x70_64;
                                    if (v7 == NULL) goto L_b19;
                                }
                                v4 = 1;
                            }
                        } else {
                            v8 = (struct s_140fb6d70_37 *)v6->f0x78_64;
                            if (v8 == NULL) {
                                for (;;) {
                                    if (v7 == NULL) goto L_b19;
                                    v8 = (struct s_140fb6d70_37 *)v7->f0x78_64;
                                    if (v8 != NULL) break;
                                    v7 = (struct s_140fb6d70_36 *)v7->f0x70_64;
                                }
                            }
                            while ((void *)a2 != v8) {
                                v8 = (struct s_140fb6d70_37 *)v8->f0x78_64;
                                if (v8 == NULL) goto L_b19;
                            }
                            v4 = 1;
                        }
                    }
                L_b19:
                    v9 = v6->f0x24_32;
                    v6->f0x24_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(&v6->f0x10_64, 3)((void *)v6 + 16, v6) /* likely */;
                    }
                    if (v4 != 0) {
                        v10 = (struct s_140fb6d70_34 *)v3->f0x8_64;
                        local_78 = 0;
                        v11 = v10->f0x34_16;
                        if (v11 == 1027) {
                            v12 = (struct s_140fb6d70_34 *)v3->f0x8_64;
                            VCALL(v12, 10)(v12, &local_78) /* likely */;
                        } else if (v11 == 1283) {
                            sub_14102f030(v10);
                            v13 = (struct s_140fb6d70_34 *)v3->f0x8_64;
                            VCALL(v13, 10)(v13, &local_78) /* likely */;
                        }
                        sub_140fe2f40(*(uint64_u *)&g_142517c18, v3->f0x30_32);
                        rbx = (struct s_140fb6d70_32 *)v1->f0x0_64;
                        if ((uint64_t)v1 != a1->f0x60_64) {
                            v2->f0x0_64 = (uint64_t)rbx;
                        } else {
                            a1->f0x60_64 = (uint64_t)rbx;
                        }
                        if ((uint64_t)v1 == a1->f0x68_64) {
                            a1->f0x68_64 = (uint64_t)v2;
                        }
                        v1->f0x0_64 = a1->f0x70_64;
                        a1->f0x84_32 = a1->f0x84_32 - 1;
                        a1->f0x70_64 = (uint64_t)v1;
                        v14 = (struct s_140fb6d70_34 *)v3->f0x8_64;
                        v15 = v14->f0x14_32;
                        v14->f0x14_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v14, 3)(v14) /* likely */;
                        }
                        VCALL(v3, 1)(v3, 0) /* likely */;
                        AK__MemoryMgr__Free(0) /* likely */;
                        v1 = rbx;
                        continue;
                    }
                }
            }
        }
        rbx = (struct s_140fb6d70_32 *)(uint64_t)v4;
        v2 = v1;
        v1 = (struct s_140fb6d70_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
