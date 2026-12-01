/* ssl_choose_client_version @ 0x1411b1270
 * name: ssl_choose_client_version (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_lib.c:1916-1946
 * name from strings (likely, unique): "ssl_choose_client_version" in ssl\statem\statem_lib.c:1916-1946
 * 765 bytes, 45 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b1279 __chkstk
 *   0x1411b12a0 sub_1411c57b0
 *   0x1411b12c5 sub_1411f1920
 *   0x1411b12dd sub_1411f1a40
 *   0x1411b12f2 sub_1411a0480
 *   0x1411b1322 sub_1411f1920
 *   0x1411b133a sub_1411f1a40
 *   0x1411b134f sub_1411a0480
 *   0x1411b139c sub_1411b18c0
 *   0x1411b13aa sub_1411f1920
 *   0x1411b13c2 sub_1411f1a40
 *   0x1411b141f sub_1411f1920
 *   0x1411b1467 sub_1411f1920
 *   0x1411b14a3 sub_1411f1920
 *   0x1411b14bb sub_1411f1a40
 *   0x1411b14f0 sub_1411f1920
 *   0x1411b1519 sub_1411f1920
 *   0x1411b1531 sub_1411f1a40
 *   0x1411b1547 sub_1411a0480
 *   0x1411b1560 (indirect)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a800 "ssl_choose_client_version"
 * globals:
 *   0x141f5a470 g_141f5a470 addr
 *   0x141f5a500 g_141f5a500 addr
 * interface:
 *   signature: i64@rax ssl_choose_client_version(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b1270_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411b1270_32 * */
    uint8_t _pad_0x10[328];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[1920];
    uint32_t f0x8e0_32;
    uint8_t _pad_0x8e4[260];
    uint8_t f0x9e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1270_0) == 2537, "");

struct s_1411b1270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b1270_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1270_32) == 200, "");

struct s_1411b1270_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1270_33) == 28, "");

struct s_1411b1270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1270_34) == 100, "");

// 0x1411b1270 ssl_choose_client_version (765 bytes)
// likely: the result (heuristic)
uint64_t ssl_choose_client_version(struct s_1411b1270_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v8, v10, v14;
    uint64_t v2, v17, v18, v19, v20, v21, v22;
    struct s_1411b1270_33 *v4;
    int32_t v6, v11, v12, v13, v15, v16;
    struct s_1411b1270_34 *v7;
    bool v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = a1->f0x0_32;
    a1->f0x0_32 = a2;
    v2 = sub_1411c57b0(a1, 17, 768, a3, 0, 0);
    if ((uint32_t)v2 == 0) {
        a1->f0x0_32 = v1;
        return v2;
    }
    if (a1->f0x8e0_32 != 0 && a1->f0x0_32 != 772) {
        a1->f0x0_32 = v1;
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 1916, "ssl_choose_client_version");
        sub_1411a0480(a1, 70, 266, 0);
        return 0;
    }
    v3 = *(uint32_u *)a1->f0x8_64;
    if (v3 == 0x10000) {
        v4 = (struct s_1411b1270_33 *)&g_141f5a470;
    } else {
        if (v3 != 0x1ffff) {
            if (a1->f0x0_32 == v3) {
                return 1;
            }
            a1->f0x0_32 = v1;
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 1924, "ssl_choose_client_version");
            sub_1411a0480(a1, 70, 266, 0);
            return 0;
        }
        v4 = (struct s_1411b1270_33 *)&g_141f5a500;
    }
    v5 = (uint32_t)sub_1411b18c0(a1, &shadow_1, &shadow_0, &shadow_3);
    if (v5 == 0) {
        v6 = a1->f0x0_32;
        v7 = *(ptr_u *)(a1->f0x8_64 + 192);
        v8 = v7->f0x60_32 & 8;
        v9 = v8 == 0;
        if (v9) {
            v10 = v6 < (int32_t)shadow_1;
        } else {
            v11 = shadow_1;
            v12 = v6 == 256 ? 65280 : v6;
            v10 = v12 > (v11 == 256 ? 65280 : v11);
            v7 = (struct s_1411b1270_34 *)(uint64_t)(uint32_t)v12;
        }
        if (v10 == 0) {
            v13 = shadow_0;
            if (v9) {
                v14 = v6 > v13;
            } else {
                v15 = v6 == 256 ? 65280 : v6;
                v14 = v15 < (v13 == 256 ? 65280 : v13);
                v7 = (struct s_1411b1270_34 *)(uint64_t)(uint32_t)v15;
            }
            if (v14 == 0) {
                v16 = (int8_t)a1->f0x9e8_8 > -1 ? (uint32_t)v13 : shadow_3;
                if (v6 != 771 || v16 <= v6) {
                    if (v8 == 0 && v6 <= 770 && v16 > v6 && a1->f0x158_64 == 0x4452474e574f44) {
                        a1->f0x0_32 = v1;
                        sub_1411f1920();
                        v17 = 1984;
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", v17, "ssl_choose_client_version");
                        v18 = 47;
                        v19 = 373;
                        sub_1411a0480(a1, v18, v19, 0);
                        return 0;
                    }
                } else if (a1->f0x158_64 == 0x14452474e574f44) {
                    a1->f0x0_32 = v1;
                    sub_1411f1920();
                    v20 = 1972;
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", v20, "ssl_choose_client_version");
                    v18 = 47;
                    v19 = 373;
                    sub_1411a0480(a1, v18, v19, 0);
                    return 0;
                }
                if (v4->f0x0_32 != 0) {
                    for (;;) {
                        v21 = v4->f0x8_64;
                        if (v21 != 0 && (uint32_t)v6 == v4->f0x0_32) {
                            a1->f0x8_64 = ((fn_t)v21)(v7, (uint32_t)v6, (uint32_t)v13, v8) /* likely */;
                            return 1;
                        }
                        if (v4->f0x18_32 != 0) {
                            v4 = (void *)v4 + 24;
                        } else {
                            break;
                        }
                    }
                }
                a1->f0x0_32 = v1;
                sub_1411f1920();
                v22 = 1998;
            } else {
                a1->f0x0_32 = v1;
                sub_1411f1920();
                v22 = 1957;
            }
        } else {
            a1->f0x0_32 = v1;
            sub_1411f1920();
            v22 = 1952;
        }
        sub_1411f1a40("ssl\\statem\\statem_lib.c", v22, "ssl_choose_client_version");
        v19 = 258;
    } else {
        a1->f0x0_32 = v1;
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 1946, "ssl_choose_client_version");
        v19 = v5;
    }
    v18 = 70;
    sub_1411a0480(a1, v18, v19, 0);
    return 0;
}
