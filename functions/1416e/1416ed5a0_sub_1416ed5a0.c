/* sub_1416ed5a0 @ 0x1416ed5a0
 * 935 bytes, 48 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed5e9 sub_1416e9160
 *   0x1416ed5f8 sub_1416f2b20
 *   0x1416ed613 sub_1416e8fe0
 *   0x1416ed62a sub_1416da070
 *   0x1416ed63b (indirect)
 *   0x1416ed648 sub_1416da070
 *   0x1416ed660 sub_1416f37c0
 *   0x1416ed675 sub_1416e9160
 *   0x1416ed67f sub_1416d77b0
 *   0x1416ed6c9 sub_1416e8fe0
 *   0x1416ed6dd sub_1416f2ae0
 *   0x1416ed6e7 sub_1416d77b0
 *   0x1416ed706 sub_1416da070
 *   0x1416ed71d (indirect)
 *   0x1416ed727 sub_1416da070
 *   0x1416ed73f sub_1416e8fe0
 *   0x1416ed775 sub_1416e8fe0
 *   0x1416ed7b6 sub_1416e8fe0
 *   0x1416ed834 sub_1416f69d0
 *   0x1416ed855 memcpy (import)
 *   0x1416ed898 memcpy (import)
 *   0x1416ed8c2 sub_1416f2ae0
 *   0x1416ed908 sub_1416e9160
 *   0x1416ed933 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x1420603e0 "\r\n"
 *   0x142061950 "Moving trailers state machine from initialized to sending.\n"
 *   0x142061990 "Unable to allocate trailing headers buffer !"
 *   0x1420619c0 "operation aborted by trailing headers callback"
 *   0x1420619f0 "Successfully compiled trailers.\r\n"
 *   0x142061a18 "operation aborted by callback"
 *   0x142061a38 "Read callback asked for PAUSE when not supported!"
 *   0x142061a70 "read function returned funny value"
 *   0x142061a94 "%zx%s"
 *   0x142061aa0 "Signaling end of chunked upload after trailers.\n"
 *   0x142061ad8 "Signaling end of chunked upload via terminating chunk.\n"
 * globals:
 *   0x14200c36c g_14200c36c addr
 * interface:
 *   signature: i32@rax sub_1416ed5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ed5a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ed5a0_32 * */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* struct s_1416ed5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed5a0_0) == 1080, "");

struct s_1416ed5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[28];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[1146];
    uint8_t f0x65a_8;
    uint8_t _pad_0x65b[3];
    uint8_t f0x65e_8;
    uint8_t _pad_0x65f[1];
    uint8_t f0x660_8;
    uint8_t _pad_0x661[2071];
    uint64_t f0xe78_64;
    uint64_t f0xe80_64;
    uint8_t _pad_0xe88[6];
    uint8_t f0xe8e_8;
    uint8_t _pad_0xe8f[1545];
    uint64_t f0x1498_64;
    uint64_t f0x14a0_64; /* struct s_1416ed5a0_32 * */
    uint8_t _pad_0x14a8[88];
    uint64_t f0x1500_64;
    uint64_t f0x1508_64; /* struct s_1416ed5a0_34 * */
    uint32_t f0x1510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed5a0_32) == 5396, "");

struct s_1416f37c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ed5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed5a0_33) == 129, "");

struct s_1416ed5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed5a0_34) == 24, "");

// 0x1416ed5a0 sub_1416ed5a0 (935 bytes)
// likely: the result (heuristic)
int32_t sub_1416ed5a0(struct s_1416ed5a0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1416ed5a0_32 *v1, *v6;
    uint64_t v2, v3, v7, v8, v11, v12, v15;
    uint32_t v4, v5, v13, v16;
    uint8_t v9;
    void *v10, *v14;
    uint8_t local_58[9];
    uint16_t local_4f;

    v1 = (struct s_1416ed5a0_32 *)a1->f0x0_64;
    if (v1->f0x1510_32 == 1) {
        *(uint64_u *)local_58 = 0;
        sub_1416e9160(v1, "Moving trailers state machine from initialized to sending.\n") /* likely */;
        v1->f0x1510_32 = 2;
        v2 = sub_1416f2b20();
        v1->f0x1508_64 = v2;
        if (v2 == 0) {
            sub_1416e8fe0(v1, "Unable to allocate trailing headers buffer !") /* likely */;
            return 27;
        }
        v1->f0x1500_64 = 0;
        sub_1416da070(v1, 1);
        v3 = ((fn_t)v1->f0xe80_64)(local_58, v1->f0xe78_64) /* likely */;
        sub_1416da070(v1, 0);
        if ((uint32_t)v3 != 0) {
            sub_1416e8fe0(v1, "operation aborted by trailing headers callback") /* likely */;
            *(uint64_u *)a3 = 0;
            v4 = 42;
        } else {
            v5 = (uint32_t)sub_1416f37c0(*(uint64_u *)local_58, (void *)v1 + 5384, v1);
            if (v5 == 0) {
                sub_1416e9160(v1, "Successfully compiled trailers.\r\n") /* likely */;
                sub_1416d77b0(*(uint64_u *)local_58);
                goto L_b6;
            }
            v4 = v5;
        }
        sub_1416f2ae0((void *)v1 + 5384);
        sub_1416d77b0(*(uint64_u *)local_58);
        return v4;
    }
L_b6:
    if (v1->f0x65e_8 != 0 && v1->f0x1510_32 == 0) {
        v1->f0x1d8_64 = v1->f0x1d8_64 + 10;
        a2 = a2 - 12;
    }
    if (v1->f0x1510_32 != 2) {
        v6 = (struct s_1416ed5a0_32 *)v1->f0x14a0_64;
        v7 = v1->f0x1498_64;
    } else {
        v6 = v1;
        v7 = (uint64_t)sub_1416ee6a0;
    }
    sub_1416da070(v1, 1);
    v8 = ((fn_t)v7)(v1->f0x1d8_64, 1, a2, v6) /* likely */;
    sub_1416da070(v1, 0);
    if (v8 != 0x10000000) {
        if (v8 != 0x10000001) {
            if (v8 > a2) {
                *(uint64_u *)a3 = 0;
                sub_1416e8fe0(v1, "read function returned funny value") /* likely */;
                return 26;
            }
            if (v1->f0x660_8 != 0 || v1->f0x65e_8 == 0) {
                *(uint64_u *)a3 = v8;
                return 0;
            }
            v9 = 0;
            v10 = v1->f0xe8e_8 == 0 ? (void *)"\r\n" : (void *)&g_14200c36c;
            if (v1->f0x1510_32 == 2) {
                v11 = 0;
            } else {
                *(uint8_t *)local_58 = 0;
                *(uint64_u *)&local_58[1] = 0;
                local_4f = 0;
                v11 = (int32_t)sub_1416f69d0(local_58, 11, "%zx%s", v8, v10) /* likely */;
                v1->f0x1d8_64 = v1->f0x1d8_64 - v11;
                v8 = v8 + v11;
                memcpy(v1->f0x1d8_64, local_58, v11) /* likely */;
                if (v8 != v11 || v1->f0xe80_64 == 0 || v1->f0x1510_32 != 0) {
                    v12 = 0xffffffffffffffff;
                    do {
                        v12 = v12 + 1;
                    } while (*(uint8_t *)(v10 + v12) != 0);
                    memcpy(v1->f0x1d8_64 + v8, v10, v12) /* likely */;
                    v9 = 1;
                } else {
                    v1->f0x1510_32 = 1;
                }
            }
            v13 = v1->f0x1510_32;
            if (v13 == 2) {
                if (*(uint64_u *)(v1->f0x1508_64 + 16) == v1->f0x1500_64) {
                    sub_1416f2ae0((void *)v1 + 5384);
                    v1->f0x1510_32 = 3;
                    v1->f0xe78_64 = 0;
                    v1->f0xe80_64 = 0;
                    v14 = (void *)"Signaling end of chunked upload after trailers.\n";
                    goto L_b40;
                }
            }
            if (v8 == (uint64_t)(int32_t)v11 && v13 != 1) {
                v14 = (void *)"Signaling end of chunked upload via terminating chunk.\n";
            L_b40:
                v1->f0x65a_8 = 1;
                sub_1416e9160(v1, v14) /* likely */;
            }
            if (v9 != 0) {
                v15 = 0xffffffffffffffff;
                do {
                    v15 = v15 + 1;
                } while (*(uint8_t *)(v10 + v15) != 0);
                v8 = v8 + v15;
            }
            *(uint64_u *)a3 = v8;
        } else {
            if ((*(uint8_t *)(a1->f0x430_64 + 128) & 0x10) != 0) {
                sub_1416e8fe0(v1, "Read callback asked for PAUSE when not supported!") /* likely */;
                return 26;
            }
            v1->f0x1b8_32 = v1->f0x1b8_32 | 0x20;
            if (v1->f0x65e_8 != 0) {
                v1->f0x1d8_64 = v1->f0x1d8_64 - 10;
            }
            *(uint64_u *)a3 = 0;
        }
        v16 = 0;
    } else {
        sub_1416e8fe0(v1, "operation aborted by callback") /* likely */;
        *(uint64_u *)a3 = 0;
        v16 = 42;
    }
    return v16;
}
