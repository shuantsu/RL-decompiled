/* sub_140cd8f10 @ 0x140cd8f10
 * 833 bytes, 53 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0a70, unwind sub_1419f0a80
 * calls:
 *   0x140cd8f60 (indirect)
 *   0x140cd8f96 (indirect)
 *   0x140cd8fbd (indirect)
 *   0x140cd8fcd (indirect)
 *   0x140cd9005 sub_140550340
 *   0x140cd902a (indirect)
 *   0x140cd9038 sub_14135f680
 *   0x140cd9049 sub_14135f700
 *   0x140cd9086 (indirect)
 *   0x140cd90dd sub_14135f680
 *   0x140cd90f1 sub_140550340
 *   0x140cd9116 (indirect)
 *   0x140cd9124 sub_14135f680
 *   0x140cd9135 sub_14135f700
 *   0x140cd9158 (indirect)
 *   0x140cd9162 (indirect)
 *   0x140cd9172 (indirect)
 *   0x140cd918d sub_14135f680
 *   0x140cd919b sub_14135f700
 *   0x140cd91ac (indirect)
 *   0x140cd91ba (indirect)
 *   0x140cd91c9 (indirect)
 *   0x140cd91ef (indirect)
 *   0x140cd91fd sub_14135f680
 *   0x140cd920e sub_14135f700
 *   0x140cd9221 sub_14135f700
 * structure: 25 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa800 g_141dfa800 stored
 *   0x141dfaa58 g_141dfaa58 arg|stored
 *   0x141dfaaa8 g_141dfaaa8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cd8f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd8f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_2438 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8f10_0) == 40, "");

struct s_140cd8f10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd8f10_2) == 56, "");

struct class_141dfaaa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x48_32, f0x4c_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd8f10 sub_140cd8f10 (833 bytes)
// likely: that there is no result (heuristic)
void sub_140cd8f10(struct s_140cd8f10_0 *a1, void *a2, struct s_140cd8f10_2 *a3, void *a4, uint64_t a5)
{
    struct s_14135f680_0 *v1, *v7, *v8, *v9, *v10, *v16, *v20;
    struct class_141dfaaa8 *v2, *v12;
    uint64_t v3, v18, v19;
    struct s_140cd8f10_2 *v4;
    bool v5, v13, v17;
    void *v6, *v11;
    uint32_t v14, v15;
    uint64_t local_38;

    v1 = (struct s_14135f680_0 *)a5;
    if (a1 == NULL) {
        return;
    }
    v2 = (struct class_141dfaaa8 *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x20_64, 7)((void *)v2 + 32) /* likely */;
        v3 = VCALL(a2, 3)(a2) /* likely */;
        v2->f0x48_32 = (uint32_t)VCALL(a2, 2)(a2) /* likely */;
        v2->f0x4c_32 = v3;
        v2->f0x58_32 = 0x3f800000;
        v2->f0x60_64 = (uint64_t)a2;
        if (a3 != NULL) {
            sub_14135f680(a3);
        }
        v4 = (struct s_140cd8f10_2 *)v2->f0x68_64;
        if (v4 != NULL) {
            sub_14135f700(v4);
        }
        v2->f0x68_64 = (uint64_t)a3;
        VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
        v5 = a4 == NULL;
        if (!v5) {
            VCALL(a4, 1)(a4) /* likely */;
        }
        v6 = (void *)v2->f0x10_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6) /* likely */;
        }
        v2->f0x10_64 = (uint64_t)a4;
        if (v1 == NULL) {
            if (v5) {
                v7 = (struct s_14135f680_0 *)v2->f0x80_64;
                if (v7 != NULL) {
                    sub_14135f700(v7);
                }
                v8 = NULL;
                goto L_b50;
            }
            v8 = (struct s_14135f680_0 *)VCALL(a4, 3)(a4) /* likely */;
            if (v8 != NULL) {
                v9 = v8;
                sub_14135f680(v8);
                v8 = v9;
            }
        } else {
            v8 = v1;
            sub_14135f680(v1);
        }
        v10 = (struct s_14135f680_0 *)v2->f0x80_64;
        if (v10 != NULL) {
            sub_14135f700(v10);
        }
    L_b50:
        v2->f0x80_64 = (uint64_t)v8;
        v2->f0x18_64 = 0;
    } else {
        v11 = *(ptr_u *)&g_14251f348;
        v12 = (struct class_141dfaaa8 *)VCALL(v11, 10)(v11, 136, 0) /* likely */;
        if (a2 == NULL) {
            if (v12 != NULL) {
                v12->vt = (void *)&g_141dfa800;
                v12->f0x8_64 = (uint64_t)a1;
                v13 = a4 == NULL;
                if (!v13) {
                    VCALL(a4, 1)(a4) /* likely */;
                }
                v12->f0x10_64 = (uint64_t)a4;
                v12->f0x18_64 = 0;
                v12->vt = (void *)&g_141dfaaa8;
                local_38 = (uint64_t)&v12->f0x20_64;
                v14 = a3->f0x34_32;
                v15 = a3->f0x30_32;
                v12->f0x30_64 = 0;
                v12->f0x38_64 = 0;
                v12->f0x40_32 = v12->f0x40_32 & 0xfffffffe;
                v12->f0x20_64 = (uint64_t)&g_141dfaa58;
                v12->f0x48_32 = v15;
                v12->f0x4c_32 = v14;
                v12->f0x58_32 = 0x3f800000;
                v12->f0x60_64 = 0;
                if (a3 != NULL) {
                    sub_14135f680(a3);
                }
                v12->f0x68_64 = (uint64_t)a3;
                v12->f0x70_64 = 0;
                v12->f0x78_64 = 0;
                sub_140550340((void *)v12 + 32);
                v12->f0x80_64 = 0;
                if (v1 != NULL) {
                    sub_14135f680(v1);
                } else {
                    if (v13) {
                        a1->f0x20_64 = (uint64_t)v12;
                        return;
                    }
                    v1 = (struct s_14135f680_0 *)VCALL(a4, 3)(a4) /* likely */;
                    if (v1 != NULL) {
                        sub_14135f680(v1);
                    }
                }
                v16 = (struct s_14135f680_0 *)v12->f0x80_64;
                if (v16 != NULL) {
                    sub_14135f700(v16);
                }
                v12->f0x80_64 = (uint64_t)v1;
                a1->f0x20_64 = (uint64_t)v12;
                return;
            }
            v12 = NULL;
            a1->f0x20_64 = (uint64_t)v12;
        } else {
            if (v12 != NULL) {
                v12->vt = (void *)&g_141dfa800;
                v12->f0x8_64 = (uint64_t)a1;
                v17 = a4 == NULL;
                if (!v17) {
                    VCALL(a4, 1)(a4) /* likely */;
                }
                v12->f0x10_64 = (uint64_t)a4;
                v12->f0x18_64 = 0;
                v12->vt = (void *)&g_141dfaaa8;
                v18 = VCALL(a2, 3)(a2, __noarg, __noarg, __noarg, (void *)v12 + 32) /* likely */;
                v19 = VCALL(a2, 2)(a2) /* likely */;
                v12->f0x30_64 = 0;
                v12->f0x38_64 = 0;
                v12->f0x40_32 = v12->f0x40_32 & 0xfffffffe;
                v12->f0x20_64 = (uint64_t)&g_141dfaa58;
                v12->f0x48_32 = v19;
                v12->f0x4c_32 = v18;
                v12->f0x58_32 = 0x3f800000;
                v12->f0x60_64 = (uint64_t)a2;
                v12->f0x68_64 = 0;
                v12->f0x70_64 = 0;
                v12->f0x78_64 = 0;
                sub_140550340((void *)v12 + 32);
                v12->f0x80_64 = 0;
                if (v1 != NULL) {
                    sub_14135f680(v1);
                } else {
                    if (v17) {
                        a1->f0x20_64 = (uint64_t)v12;
                        return;
                    }
                    v1 = (struct s_14135f680_0 *)VCALL(a4, 3)(a4) /* likely */;
                    if (v1 != NULL) {
                        sub_14135f680(v1);
                    }
                }
                v20 = (struct s_14135f680_0 *)v12->f0x80_64;
                if (v20 != NULL) {
                    sub_14135f700(v20);
                }
                v12->f0x80_64 = (uint64_t)v1;
                a1->f0x20_64 = (uint64_t)v12;
                return;
            }
            v12 = NULL;
            a1->f0x20_64 = (uint64_t)v12;
        }
    }
    return;
}
