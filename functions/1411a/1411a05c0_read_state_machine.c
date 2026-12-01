/* read_state_machine @ 0x1411a05c0
 * name: read_state_machine (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem.c:611-620
 * name from strings (likely, unique): "read_state_machine" in ssl\statem\statem.c:611-620
 * 946 bytes, 60 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a05d5 __chkstk
 *   0x1411a068f (indirect)
 *   0x1411a06d4 sub_1411c7650
 *   0x1411a06db tls_get_message_header
 *   0x1411a0706 (indirect)
 *   0x1411a070f (indirect)
 *   0x1411a0724 (indirect)
 *   0x1411a075f BUF_MEM_grow_clean
 *   0x1411a07b7 sub_1411c77c0
 *   0x1411a07be sub_1411b2bb0
 *   0x1411a07f8 (indirect)
 *   0x1411a0859 sub_1411f1920
 *   0x1411a0871 sub_1411f1a40
 *   0x1411a0886 sub_1411f1920
 *   0x1411a089e sub_1411f1a40
 *   0x1411a08b3 sub_1411f1920
 *   0x1411a08cb sub_1411f1a40
 *   0x1411a08f1 sub_1411c05f0
 *   0x1411a0909 sub_1411f1920
 *   0x1411a0918 sub_1411f1920
 *   0x1411a0927 sub_1411f1920
 *   0x1411a093f sub_1411f1a40
 *   0x1411a0953 sub_1411a0480
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f57470 "ssl\\statem\\statem.c"
 *   0x141f57488 "read_state_machine"
 * interface:
 *   signature: i32@rax read_state_machine(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a05c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411a05c0_33 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint64_t f0x88_64; /* struct s_1411a05c0_35 * */
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[560];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[1688];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[40];
    uint64_t f0x9a0_64; /* struct s_1411a05c0_32 * */
    uint8_t _pad_0x9a8[88];
    uint32_t f0xa00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a05c0_0) == 2564, "");

struct s_1411a05c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a05c0_32) == 288, "");

struct s_1411a05c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411a05c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a05c0_33) == 200, "");

struct s_1411a05c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a05c0_34) == 97, "");

struct s_1411a05c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a05c0_35) == 16, "");

// 0x1411a05c0 read_state_machine (946 bytes)
// likely: the result (heuristic)
int32_t read_state_machine(struct s_1411a05c0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v17, v18, v19, v20, v21;
    bool v2, v15;
    uint32_t v3;
    struct s_1411a05c0_35 *v9;
    int32_t v13;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = a1->f0x970_64;
    shadow_1 = 0;
    if (v1 == 0) {
        v1 = *(uint64_u *)(a1->f0x9a0_64 + 280);
    }
    v2 = a1->f0x38_32 == 0;
    if (a1->f0x68_32 != 0) {
        a1->f0xa00_32 = 1;
        a1->f0x68_32 = 0;
    }
    for (;;) {
        v3 = a1->f0x54_32;
        if (v3 == 0) {
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                v4 = tls_get_message_header(a1, &shadow_0);
            } else {
                v4 = sub_1411c7650(a1, &shadow_0);
            }
            if ((uint32_t)v4 == 0) {
                return 0;
            }
            if (v1 != 0) {
                if (a1->f0x38_32 != 0) {
                    v5 = 8193;
                } else {
                    v5 = 4097;
                }
                ((fn_t)v1)(a1, v5, 1) /* likely */;
            }
            if ((uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c9010 : (uint64_t)ossl_statem_server_read_transition))(a1, shadow_0) /* likely */ == 0) {
                return 0;
            }
            v6 = a1->f0x2d0_64;
            if (v6 > ((fn_t)(v2 ? (uint64_t)sub_1411c8280 : (uint64_t)sub_1411b6860))(a1) /* likely */) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem.c", 611, "read_state_machine");
                v7 = 47;
                v8 = 152;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 && v6 != 0) {
                v9 = (struct s_1411a05c0_35 *)a1->f0x88_64;
                v10 = v6 + 4;
                v11 = a1->f0x90_64 - v9->f0x8_64;
                if (BUF_MEM_grow_clean(v9, (int64_t)(int32_t)v10) == 0 || v10 < v11) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem.c", 620, "read_state_machine");
                    v7 = 80;
                    v8 = 0x80007;
                    sub_1411a0480(a1, v7, v8, 0);
                    return 0;
                }
                a1->f0x90_64 = *(uint64_u *)(a1->f0x88_64 + 8) + v11;
            }
            a1->f0x54_32 = 1;
        } else if (v3 != 1) {
            if (v3 != 2) {
                sub_1411f1920();
                v12 = 699;
                sub_1411f1a40("ssl\\statem\\statem.c", v12, "read_state_machine");
                v7 = 80;
                v8 = 0xc0103;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
            v13 = (uint32_t)((fn_t)(v2 ? (uint64_t)sub_1411c8380 : (uint64_t)sub_1411b6900))(a1, a1->f0x58_32) /* likely */;
            a1->f0x58_32 = v13;
            if (v13 == 0) {
                if (a1->f0x64_32 != 0 && a1->f0x48_32 == 1) {
                    return 0;
                }
                sub_1411f1920();
                v14 = 678;
                sub_1411f1a40("ssl\\statem\\statem.c", v14, "read_state_machine");
                v7 = 80;
                v8 = 256;
                sub_1411a0480(a1, v7, v8, 0);
                return 0;
            }
            if (v13 == 1) {
                v15 = (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0;
                break;
            }
            if (v13 == 2) {
                a1->f0x54_32 = 0;
                continue;
            }
            if (v13 < 3 || v13 > 5) continue;
            return 0;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            v16 = sub_1411b2bb0(a1, &shadow_1);
        } else {
            v16 = sub_1411c77c0(a1, &shadow_1);
        }
        if ((uint32_t)v16 == 0) {
            return 0;
        }
        v17 = shadow_1;
        a1->f0xa00_32 = 0;
        if (v17 > 0x7fffffffffffffff) {
            sub_1411f1920();
            v18 = 644;
            sub_1411f1a40("ssl\\statem\\statem.c", v18, "read_state_machine");
            v7 = 80;
            v8 = 0xc0103;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
        v19 = a1->f0x90_64;
        local_40 = v17;
        local_48 = v19;
        v20 = ((fn_t)(v2 ? (uint64_t)sub_1411c8850 : (uint64_t)sub_1411b6fe0))(a1, &local_48) /* likely */;
        a1->f0x98_64 = 0;
        if ((uint32_t)v20 == 0) {
            if (a1->f0x64_32 != 0 && a1->f0x48_32 == 1) {
                return 0;
            }
            sub_1411f1920();
            v21 = 654;
            sub_1411f1a40("ssl\\statem\\statem.c", v21, "read_state_machine");
            v7 = 80;
            v8 = 256;
            sub_1411a0480(a1, v7, v8, 0);
            return 0;
        }
        if ((uint32_t)v20 == 1) {
            v15 = (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0;
            break;
        }
        if ((uint32_t)v20 == 2) {
            a1->f0x54_32 = 2;
            a1->f0x58_32 = 3;
        } else {
            a1->f0x54_32 = 0;
        }
    }
    if (!v15) {
        sub_1411c05f0(a1);
    }
    return 1;
}
