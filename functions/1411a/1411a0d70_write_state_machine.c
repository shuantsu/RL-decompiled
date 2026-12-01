/* write_state_machine @ 0x1411a0d70
 * name: write_state_machine (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem.c
 * name from strings (likely, unique): "write_state_machine" in ssl\statem\statem.c
 * 999 bytes, 70 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a0d87 __chkstk
 *   0x1411a0e22 sub_1411f1920
 *   0x1411a0e3a sub_1411f1a40
 *   0x1411a0e50 (indirect)
 *   0x1411a0e99 (indirect)
 *   0x1411a0ecd sub_141205420
 *   0x1411a0ef5 (indirect)
 *   0x1411a0f16 (indirect)
 *   0x1411a0f3b (indirect)
 *   0x1411a0f4c sub_141205320
 *   0x1411a0f73 sub_1411c04f0
 *   0x1411a0f93 (indirect)
 *   0x1411a0fb1 sub_1411c62d0
 *   0x1411a0fb8 sub_1411b0b10
 *   0x1411a0fd9 (indirect)
 *   0x1411a102f (indirect)
 *   0x1411a1034 (indirect)
 *   0x1411a106d sub_141205150
 *   0x1411a1082 sub_1411f1920
 *   0x1411a10a1 sub_1411f1920
 *   0x1411a10b2 sub_141205150
 *   0x1411a10b7 sub_1411f1920
 *   0x1411a10cb sub_141205150
 *   0x1411a10d0 sub_1411f1920
 *   0x1411a10f2 sub_1411f1920
 *   0x1411a110a sub_1411f1920
 *   0x1411a1122 sub_1411f1a40
 *   0x1411a1137 sub_1411a0480
 * structure: 36 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57470 "ssl\\statem\\statem.c"
 *   0x141f574a0 "write_state_machine"
 * interface:
 *   signature: i32@rax write_state_machine(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a0d70_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2272];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[40];
    uint64_t f0x9a0_64; /* struct s_1411a0d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0d70_0) == 2472, "");

struct s_1411a0d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0d70_32) == 288, "");

struct s_1411a0d70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411a0d70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0d70_33) == 200, "");

struct s_1411a0d70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0d70_34) == 128, "");

// 0x1411a0d70 write_state_machine (999 bytes)
// likely: the result (heuristic)
int32_t write_state_machine(struct s_1411a0d70_0 *a1)
{
    uint64_t v1, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v21;
    bool v2;
    uint32_t v3, v5, v6, v10, v17;
    int32_t v19;
    uint8_t local_68[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a1->f0x970_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x9a0_64 + 280);
    }
    v2 = a1->f0x38_32 == 0;
    for (;;) {
        v3 = a1->f0x4c_32;
        if (v3 == 0) {
            if (v1 != 0) {
                if (a1->f0x38_32 != 0) {
                    v4 = 8193;
                } else {
                    v4 = 4097;
                }
                ((fn_t)v1)(a1, v4, 1) /* likely */;
            }
            v5 = (uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c9590 : (uint64_t)sub_1411b77d0))() /* likely */;
            if (v5 != 0) {
                if (v5 == 1) {
                    a1->f0x4c_32 = 1;
                    a1->f0x50_32 = 3;
                    continue;
                }
                if (v5 != 2) continue;
                v6 = v5 - 1;
                break;
            }
            if (a1->f0x64_32 == 0) {
                sub_1411f1920();
                v7 = 814;
                sub_1411f1a40("ssl\\statem\\statem.c", v7, "write_state_machine");
                v8 = 256;
            } else {
                if (a1->f0x48_32 == 1) {
                    return 0;
                }
                sub_1411f1920();
                v9 = 814;
                sub_1411f1a40("ssl\\statem\\statem.c", v9, "write_state_machine");
                v8 = 256;
            }
        } else {
            if (v3 == 1) {
                v10 = (uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c8780 : (uint64_t)sub_1411b6d90))(a1, a1->f0x50_32) /* likely */;
                a1->f0x50_32 = v10;
                if (v10 == 0) {
                    if (a1->f0x64_32 != 0 && a1->f0x48_32 == 1) {
                        return 0;
                    }
                    sub_1411f1920();
                    v11 = 822;
                    sub_1411f1a40("ssl\\statem\\statem.c", v11, "write_state_machine");
                    v8 = 256;
                    sub_1411a0480(a1, 80, v8, 0);
                    return 0;
                }
                if (v10 == 1) {
                    return 2;
                }
                if (v10 == 2) {
                    a1->f0x4c_32 = 2;
                } else if (v10 - 3 < 3) {
                    return 0;
                }
                if ((uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c8080 : (uint64_t)sub_1411b65d0))(a1, local_68, &shadow_1, &shadow_0) /* likely */ == 0) {
                    return 0;
                }
                if (shadow_0 == -1) {
                    a1->f0x4c_32 = 3;
                    a1->f0x50_32 = 3;
                    continue;
                }
                if ((uint32_t)sub_141205420(local_68, a1->f0x88_64) != 0) {
                    if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 104))(a1, local_68, shadow_0) /* likely */ != 0) {
                        v12 = shadow_1;
                        if (v12 != 0) {
                            if ((uint32_t)((fn_t)v12)(a1, local_68) /* likely */ == 0) {
                                sub_141205150(local_68);
                                if (a1->f0x64_32 != 0 && a1->f0x48_32 == 1) {
                                    return 0;
                                }
                                sub_1411f1920();
                                v13 = 854;
                                sub_1411f1a40("ssl\\statem\\statem.c", v13, "write_state_machine");
                                v8 = 256;
                                sub_1411a0480(a1, 80, v8, 0);
                                return 0;
                            }
                        }
                        if ((uint32_t)((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 112))(a1, local_68, shadow_0) /* likely */ != 0) {
                            if ((uint32_t)sub_141205320(local_68) != 0) goto L_b23;
                        }
                        sub_141205150(local_68);
                        sub_1411f1920();
                        v14 = 860;
                        sub_1411f1a40("ssl\\statem\\statem.c", v14, "write_state_machine");
                        v8 = 0xc0103;
                        sub_1411a0480(a1, 80, v8, 0);
                        return 0;
                    }
                }
                sub_141205150(local_68);
                sub_1411f1920();
                v15 = 849;
                sub_1411f1a40("ssl\\statem\\statem.c", v15, "write_state_machine");
                v8 = 0xc0103;
                sub_1411a0480(a1, 80, v8, 0);
                return 0;
            }
            if (v3 != 2) {
                if (v3 == 3) goto L_b34;
                sub_1411f1920();
                v16 = 898;
                sub_1411f1a40("ssl\\statem\\statem.c", v16, "write_state_machine");
                v8 = 0xc0103;
                sub_1411a0480(a1, 80, v8, 0);
                return 0;
            }
        L_b23:
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0 && a1->f0x78_32 != 0) {
                sub_1411c04f0(a1);
            }
            v17 = a1->f0x5c_32;
            if (v17 == 16 || v17 == 35) {
                if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                    v18 = sub_1411b0b10(a1, 20);
                } else {
                    v18 = sub_1411c62d0(a1, 20);
                }
            } else {
                v18 = ((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 192) + 120))(a1) /* likely */;
            }
            if ((int32_t)v18 < 1) {
                return 0;
            }
            a1->f0x4c_32 = 3;
            a1->f0x50_32 = 3;
        L_b34:
            v19 = (uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c8400 : (uint64_t)sub_1411b69f0))(a1, a1->f0x50_32) /* likely */;
            a1->f0x50_32 = v19;
            if (v19 != 0) {
                if (v19 == 1) {
                    return 2;
                }
                if (v19 == 2) {
                    a1->f0x4c_32 = 0;
                    continue;
                }
                if (v19 < 3 || v19 > 5) continue;
                return 0;
            }
            if (a1->f0x64_32 == 0) {
                sub_1411f1920();
                v20 = 881;
                sub_1411f1a40("ssl\\statem\\statem.c", v20, "write_state_machine");
                v8 = 256;
            } else {
                if (a1->f0x48_32 == 1) {
                    return 0;
                }
                sub_1411f1920();
                v21 = 881;
                sub_1411f1a40("ssl\\statem\\statem.c", v21, "write_state_machine");
                v8 = 256;
            }
        }
        sub_1411a0480(a1, 80, v8, 0);
        return 0;
    }
    return v6;
}
