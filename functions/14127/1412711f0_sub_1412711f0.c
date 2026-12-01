/* sub_1412711f0 @ 0x1412711f0
 * 696 bytes, 24 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141271214 __chkstk
 *   0x141271228 sub_14000fcc0
 *   0x141271276 sub_141214820
 *   0x1412712ad sub_141214820
 *   0x1412712c3 sub_141215150
 *   0x1412712dc sub_141215150
 *   0x1412712fc sub_141267940
 *   0x141271316 sub_1412679f0
 *   0x14127132d sub_141267940
 *   0x141271347 sub_1412679f0
 *   0x1412713df sub_1412c4c90
 *   0x1412713fa sub_141214fd0
 *   0x14127140d sub_141214fd0
 *   0x141271441 sub_141270470
 *   0x14127146d sub_141270470
 *   0x14127147c sub_1412678e0
 *   0x141271489 sub_1412678e0
 * structure: 14 ifs, 0 switches, 0 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412711f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412711f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_2) == 12, "");

struct s_1412711f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412c4ff0_2 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_1) == 12, "");

struct s_1412711f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_0) == 20, "");

struct s_1412711f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_3) == 8, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

struct s_1412711f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_32) == 88, "");

struct s_1412711f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_33) == 88, "");

struct s_1412c4ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_141270470_3; /* likely: accessed elsewhere (types.h) */

struct s_1412711f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_34) == 8, "");

struct s_1412711f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_35) == 12, "");

struct s_1412711f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_36) == 12, "");

struct s_1412711f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412711f0_37) == 20, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412711f0 sub_1412711f0 (696 bytes)
// likely: the result (heuristic)
int32_t sub_1412711f0(struct s_1412711f0_0 *a1, struct s_1412711f0_1 *a2, struct s_1412711f0_2 *a3, struct s_1412711f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_14126efa0_0 *v1;
    struct s_1412711f0_37 *v2;
    struct s_1412711f0_36 *v3;
    struct s_1412711f0_35 *v4;
    struct s_1412711f0_34 *v5;
    struct s_1412711f0_32 *v6, *v10;
    struct s_1412711f0_33 *v7, *v8;
    uint32_t v9;
    uint64_t v11, v12, v13, v15, v16;
    struct s_141270470_3 *v14;

    v1 = (struct s_14126efa0_0 *)a11;
    v2 = (struct s_1412711f0_37 *)a6;
    v3 = (struct s_1412711f0_36 *)a8;
    v4 = (struct s_1412711f0_35 *)a7;
    v5 = (struct s_1412711f0_34 *)a9;
    v6 = (struct s_1412711f0_32 *)a5;
    v7 = (struct s_1412711f0_33 *)a10;
    __chkstk();
    if ((uint32_t)sub_14000fcc0() != 0) {
        if (a2->f0x8_32 == 16 && a3->f0x8_32 == 16) {
            if ((uint32_t)sub_141214820(a4) == 1024 && v4->f0x8_32 == 16 && v3->f0x8_32 == 16) {
                if ((uint32_t)sub_141214820(v5) == 1024) {
                    if (sub_141215150(a1, 16) == 0) {
                        v8 = NULL;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b19;
                    }
                    if (sub_141215150(v2, 16) == 0) {
                        v8 = NULL;
                        v9 = 0;
                        v10 = NULL;
                        goto L_b19;
                    }
                    if (v6 == NULL) {
                        v10 = (struct s_1412711f0_32 *)sub_141267940();
                        if (v10 == NULL) {
                            v8 = NULL;
                            v9 = 0;
                            goto L_b19;
                        }
                        if ((uint32_t)sub_1412679f0(v10, a4, v1) == 0) {
                            v8 = NULL;
                            v9 = 0;
                            goto L_b19;
                        }
                    } else {
                        v10 = v6;
                    }
                    if (v7 == NULL) {
                        v8 = (struct s_1412711f0_33 *)sub_141267940();
                        if (v8 == NULL) {
                            v9 = 0;
                            goto L_b20;
                        }
                        if ((uint32_t)sub_1412679f0(v8, v5, v1) == 0) {
                            v9 = 0;
                            goto L_b20;
                        }
                    } else {
                        v8 = v7;
                    }
                    v11 = sub_1412c4c90(a1->f0x0_64, a2->f0x0_64, a3->f0x0_64, a4->f0x0_64, v10->f0x8_64, v10->f0x50_64, v2->f0x0_64, v4->f0x0_64, v3->f0x0_64, v5->f0x0_64, v8->f0x8_64, v8->f0x50_64, 1024);
                    a1->f0x8_32 = 16;
                    a1->f0x10_32 = 0;
                    sub_141214fd0(a1);
                    v2->f0x8_32 = 16;
                    v2->f0x10_32 = 0;
                    sub_141214fd0(v2);
                    v9 = v11;
                    goto L_b19;
                }
            }
        }
    }
    sub_141270470(a1, a2, a3, a4, v1, v6, /*out rbx*/ &v12, /*out r14*/ &v13, /*out r13*/ &v14);
    v15 = sub_141270470(v2, v4, v3, v14, v12, v13, /*out rsi*/ &v10, /*out r15*/ &v6, /*out rdi*/ &v8, /*out r14*/ &v7, /*out rbp*/ &v16);
    v9 = (uint32_t)v16 & (uint32_t)v15;
L_b19:
    if (v7 == NULL) {
    L_b20:
        sub_1412678e0(v8);
    }
    if (v6 == NULL) {
        sub_1412678e0(v10);
    }
    return v9;
}
