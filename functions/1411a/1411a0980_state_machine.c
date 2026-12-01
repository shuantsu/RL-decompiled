/* state_machine @ 0x1411a0980
 * name: state_machine (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem.c:463-464
 * name from strings (likely, unique): "state_machine" in ssl\statem\statem.c:463-464
 * 928 bytes, 68 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a0999 __chkstk
 *   0x1411a09ba sub_1411e87e0
 *   0x1411a09c1 SetLastError (import)
 *   0x1411a0a05 SSL_clear
 *   0x1411a0a70 (indirect)
 *   0x1411a0aa1 sub_1411f1920
 *   0x1411a0ab9 sub_1411f1a40
 *   0x1411a0acc sub_1411a0480
 *   0x1411a0ae2 sub_1411f1920
 *   0x1411a0afd sub_1411a7280
 *   0x1411a0b06 sub_1411f1920
 *   0x1411a0b1b sub_1411ef9e0
 *   0x1411a0b28 sub_1411f1920
 *   0x1411a0b3f BUF_MEM_grow
 *   0x1411a0b49 sub_1411f1920
 *   0x1411a0b62 sub_1411aa000
 *   0x1411a0b6b sub_1411f1920
 *   0x1411a0b83 sub_1411f1a40
 *   0x1411a0b96 sub_1411a0480
 *   0x1411a0bb1 sub_14119e5d0
 *   0x1411a0bba sub_1411f1920
 *   0x1411a0be1 tls_setup_handshake
 *   0x1411a0c1f read_state_machine
 *   0x1411a0c3b write_state_machine
 *   0x1411a0c74 sub_1411ef680
 *   0x1411a0c93 (indirect)
 *   0x1411a0cbb sub_1411f1920
 *   0x1411a0cd3 sub_1411f1a40
 *   0x1411a0ce8 sub_1411a0480
 *   0x1411a0ced sub_1411f1920
 *   0x1411a0d05 sub_1411f1a40
 *   0x1411a0d16 sub_1411f1b40
 * structure: 34 ifs, 0 switches, 1 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57460 "state_machine"
 *   0x141f57470 "ssl\\statem\\statem.c"
 * interface:
 *   signature: i32@rax state_machine(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a0980_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_1411a0980_33 * */
            uint8_t _pad_0x10[40];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[12];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[4];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[4];
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[24];
            uint64_t f0x88_64; /* struct s_1411ef680_0 * */
            uint8_t _pad_0x90[8];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[236];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[164];
            uint64_t f0x240_64;
            uint8_t _pad_0x248[128];
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[1696];
            uint64_t f0x970_64;
            uint8_t _pad_0x978[40];
            uint64_t f0x9a0_64; /* struct s_1411a0980_32 * */
            uint8_t _pad_0x9a8[496];
            uint32_t f0xb98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[12];
            uint64_t f0x5c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0980_0) == 2972, "");

struct s_1411a0980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0980_32) == 288, "");

struct s_1411a0980_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411a0980_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0980_33) == 200, "");

struct s_1411a0980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0980_34) == 97, "");

struct s_1411ef680_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a0980 state_machine (928 bytes)
// likely: the result (heuristic)
int32_t state_machine(struct s_1411a0980_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v12, v15;
    uint32_t v2, v3, v6, v9, v10, v11, v13, v14;
    struct s_1411a0980_33 *v4;
    int32_t v5;
    struct s_1411ef680_0 *v8;

    __chkstk();
    if (a1->f0x48_32 == 1) {
        return 0xffffffff;
    }
    sub_1411e87e0();
    SetLastError(0) /* likely */;
    v1 = a1->f0x970_64;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x9a0_64 + 280);
    }
    a1->f0x6c_32 = a1->f0x6c_32 + 1;
    if ((a1->f0x64_32 == 0 || (a1->f0x5c_32 == 0 && a1->f0x48_32 == 0)) && (a1->f0xa8_32 & 0x800) == 0) {
        if ((uint32_t)SSL_clear(a1) == 0) {
            return 0xffffffff;
        }
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        a1->f0x5c_64 = 0;
    } else if (v2 != 4) {
        v3 = v2;
        goto L_b47;
    }
    a1->f0x38_32 = a2;
    if (v1 != 0) {
        if (a1->f0x240_64 == 0) {
            ((fn_t)v1)(a1, 16, 1) /* likely */;
        } else if (a1->f0x2c8_64 == 0) {
            ((fn_t)v1)(a1, 16, 1) /* likely */;
        } else {
            v4 = (struct s_1411a0980_33 *)a1->f0x8_64;
            if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 8) != 0) {
                ((fn_t)v1)(a1, 16, 1) /* likely */;
            } else {
                v5 = v4->f0x0_32;
                if (v5 < 772) {
                    ((fn_t)v1)(a1, 16, 1) /* likely */;
                } else if (v5 == 65536) {
                    ((fn_t)v1)(a1, 16, 1) /* likely */;
                }
            }
        }
    }
    v6 = a1->f0x0_32;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
        if ((v6 & 0xffffff00) != 768) {
            sub_1411f1920();
            v7 = 379;
            v8 = NULL;
            goto L_b23;
        }
    } else {
        v9 = v6 & 0xff00;
        if (v9 != 0xfe00 && (a2 != 0 || v9 != 256)) {
            sub_1411f1920();
            v7 = 374;
            v8 = NULL;
            goto L_b23;
        }
    }
    if ((uint32_t)sub_1411a7280(a1, 9, 0, v6, 0) != 0) {
        if (a1->f0x88_64 == 0) {
            v8 = (struct s_1411ef680_0 *)sub_1411ef9e0();
            if (v8 == NULL) {
                sub_1411f1920();
                v7 = 391;
                goto L_b23;
            }
            if (BUF_MEM_grow(v8, 0x4000) == 0) {
                sub_1411f1920();
                v7 = 395;
                goto L_b23;
            }
            a1->f0x88_64 = (uint64_t)v8;
        }
        if ((uint32_t)sub_1411aa000(a1) != 0) {
            a1->f0x98_64 = 0;
            a1->f0x198_32 = 0;
            if ((uint32_t)sub_14119e5d0(a1) != 0) {
                if ((a1->f0x5c_32 == 0 && a1->f0x48_32 == 0) || a1->f0xb98_32 != 0) {
                    if ((uint32_t)tls_setup_handshake(a1) == 0) {
                        v8 = NULL;
                        v10 = 0xffffffff;
                        goto L_b58;
                    }
                    if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
                        a1->f0x68_32 = 1;
                    }
                }
                a1->f0x48_64 = 3;
                v11 = a1->f0x48_32;
                if (v11 != 4) {
                    v3 = v11;
                    goto L_b47;
                }
                v10 = 1;
                v8 = NULL;
                goto L_b58;
            }
            sub_1411f1920();
            v12 = 421;
        } else {
            sub_1411f1920();
            v12 = 403;
        }
        sub_1411f1a40("ssl\\statem\\statem.c", v12, "state_machine");
        sub_1411a0480(a1, 0xffffffff, 0xc0103, 0);
        v10 = 0xffffffff;
        v8 = NULL;
        goto L_b58;
    }
    sub_1411f1920();
    v7 = 385;
    v8 = NULL;
L_b23:
    sub_1411f1a40("ssl\\statem\\statem.c", v7, "state_machine");
    sub_1411a0480(a1, 0xffffffff, 0xc0103, 0);
    v10 = 0xffffffff;
    goto L_b58;
    do {
    L_b47:
        if (v3 != 2) {
            if (v3 != 3) {
                if (a1->f0x64_32 == 0 || v3 != 1) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem.c", 463, "state_machine");
                    sub_1411a0480(a1, 80, 256, 0);
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem.c", 464, "state_machine");
                sub_1411f1b40(20, 0xc0101, 0) /* likely */;
                v10 = 0xffffffff;
                v8 = NULL;
                goto L_b58;
            }
            v13 = (uint32_t)write_state_machine(a1);
            if (v13 != 1) {
                if (v13 != 2) {
                    v10 = 0xffffffff;
                    v8 = NULL;
                    goto L_b58;
                }
                a1->f0x48_32 = 4;
            } else {
                a1->f0x48_32 = 2;
                a1->f0x54_32 = 0;
            }
        } else {
            if ((uint32_t)read_state_machine(a1) != 1) {
                v10 = 0xffffffff;
                v8 = NULL;
                goto L_b58;
            }
            a1->f0x48_64 = 3;
        }
        v14 = a1->f0x48_32;
        v3 = v14;
    } while (v3 != 4);
    v10 = 1;
    v8 = NULL;
L_b58:
    a1->f0x6c_32 = a1->f0x6c_32 - 1;
    sub_1411ef680(v8);
    if (v1 != 0) {
        if (a2 != 0) {
            v15 = 8194;
        } else {
            v15 = 4098;
        }
        ((fn_t)v1)(a1, v15, v10) /* likely */;
    }
    return v10;
}
