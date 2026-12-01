/* sub_14133a990 @ 0x14133a990
 * source (likely, from 6 reporter calls): providers\implementations\storemgmt\file_store.c:158-267
 * contains code of (likely; no name: none is this function's alone): file_open_stream (providers\implementations\storemgmt\file_store.c:158, in 2 functions), file_open_dir (providers\implementations\storemgmt\file_store.c:175-183), file_open (providers\implementations\storemgmt\file_store.c:232-267)
 * 961 bytes, 43 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133a9a5 __chkstk
 *   0x14133a9c2 sub_1411e9000
 *   0x14133a9e5 sub_14122e060
 *   0x14133aa06 strncmp (import)
 *   0x14133aa25 sub_14122e060
 *   0x14133aa5c tolower (import)
 *   0x14133aaab _stat64i32 (import)
 *   0x14133aab5 sub_1411f1920
 *   0x14133aacd sub_1411f1a40
 *   0x14133aad2 _errno (import)
 *   0x14133aae9 sub_1411f1b40
 *   0x14133aaf9 sub_1411e88f0
 *   0x14133aafe sub_1411f1920
 *   0x14133ab16 sub_1411f1a40
 *   0x14133ab27 sub_1411f1b40
 *   0x14133ab46 sub_1411e8dd0
 *   0x14133ab71 sub_14133b8a0
 *   0x14133ab82 sub_1411f1920
 *   0x14133ab9a sub_1411f1a40
 *   0x14133abaa sub_1411f1b40
 *   0x14133abb4 sub_1411e88f0
 *   0x14133abb9 sub_1411f1920
 *   0x14133abd1 sub_1411f1a40
 *   0x14133abea sub_1411f1b40
 *   0x14133abff sub_1411e88f0
 *   0x14133ac12 sub_14120ca60
 *   0x14133ac1b _errno (import)
 *   0x14133ac34 sub_1411f1920
 *   0x14133ac4c sub_1411f1a40
 *   0x14133ac63 sub_1411f1b40
 *   0x14133ac82 sub_14120ca00
 *   0x14133ac8a sub_14133b820
 *   0x14133ac98 sub_1411e2750
 *   0x14133aca4 sub_14133b820
 *   0x14133acc1 BIO_new_file
 *   0x14133acd6 sub_14133b8a0
 *   0x14133ace0 sub_1411f1920
 *   0x14133acf8 sub_1411f1a40
 *   0x14133ad09 sub_1411f1b40
 *   0x14133ad10 sub_14133b820
 *   0x14133ad18 sub_1411e2830
 *   0x14133ad28 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f84320 "//"
 *   0x141f8d7a4 "rb"
 *   0x141fb8850 "file:"
 *   0x141fba2c0 "calling stat(%s)"
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 *   0x141ffc708 "file_open_stream"
 *   0x141ffc720 "file_open_dir"
 *   0x141ffc730 "Calling OPENSSL_DIR_read(\"%s\")"
 *   0x141ffc750 "localhost/"
 *   0x141ffc760 "file_open"
 *   0x141ffc770 "Given path=%s"
 * interface:
 *   signature: i64@rax sub_14133a990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133a990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[7];
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a990_1) == 8, "");

struct s_14133a990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411e2750_0 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a990_32) == 60, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2830_0; /* likely: accessed elsewhere (types.h) */

struct s_14133a990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e2830_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a990_33) == 32, "");

// 0x14133a990 sub_14133a990 (961 bytes)
// likely: the result (heuristic)
uint64_t sub_14133a990(uint64_t a1, struct s_14133a990_1 *a2)
{
    uint64_t v1, v3, v4, v5, v9, v10;
    void *v2, *v8, *v11, *v12, *v13;
    uint32_t v6, v16, v17;
    uint8_t v7;
    struct s_1411e2830_0 *v14;
    struct s_14133a990_32 *v15;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_78[6];
    uint16_t local_72;

    __chkstk();
    sub_1411e9000();
    local_90 = local_90 & 0xfffffffe;
    local_98 = (uint64_t)a2;
    if ((uint32_t)sub_14122e060(a2) /* likely */ != 0) {
        v1 = 1;
    } else {
        v2 = (void *)a2 + 5;
        if ((uint32_t)strncmp(v2, "//", 2) /* likely */ != 0) {
            v3 = 1;
        } else if ((uint32_t)sub_14122e060((void *)a2 + 7) /* likely */ != 0) {
            if (a2->f0x7_8 != 47) {
                sub_1411e88f0();
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 232, "file_open");
                sub_1411f1b40(57, 223, 0) /* likely */;
                return 0;
            }
            v3 = 0;
            v2 = (void *)a2 + 7;
        } else {
            v3 = 0;
            v2 = (void *)a2 + 16;
        }
        v4 = (uint64_t)local_b8 + (v3 << 4);
        v5 = v4 + 40;
        v6 = *(uint32_u *)v5 | 1;
        v7 = *(uint8_t *)v2;
        *(uint32_u *)v5 = v6;
        if (v7 == 47 && *(uint8_t *)(v2 + 2) == 58 && *(uint8_t *)(v2 + 3) == 47) {
            v8 = v2 + 1;
            if ((uint8_t)((uint8_t)tolower((uint32_t)*(int8_t *)v8) /* likely */ - 97) <= 25) {
                *(uint32_u *)v5 = v6 & 0xfffffffe;
                v2 = v8;
            }
        }
        *(ptr_u *)(v4 + 32) = v2;
        v1 = v3 + 1;
    }
    v9 = 0;
    v10 = (uint64_t)&local_98;
    v11 = NULL;
    do {
        if (v9 >= v1) {
            if (v11 != NULL) break;
            sub_1411e88f0();
            return 0;
        }
        if ((*(uint8_t *)(v10 + 8) & 1) != 0) {
            v12 = *(ptr_u *)v10;
            if (*(uint8_t *)v12 != 47) {
                sub_1411e88f0();
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 261, "file_open");
                sub_1411f1b40(57, 219, "Given path=%s", v12) /* likely */;
                return 0;
            }
        }
        v13 = *(ptr_u *)v10;
        if ((int32_t)_stat64i32(v13, local_78) /* likely */ > -1) {
            v11 = v13;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 267, "file_open");
            sub_1411f1b40(2, *(uint32_u *)_errno() /* likely */, "calling stat(%s)", v13) /* likely */;
        }
        v9 = v9 + 1;
        v10 = v10 + 16;
    } while (v11 == NULL);
    sub_1411e8dd0();
    if ((local_72 & 0xf000) != 0x4000) {
        v14 = (struct s_1411e2830_0 *)BIO_new_file(v11, "rb");
        if (v14 != NULL) {
            v15 = (struct s_14133a990_32 *)sub_14133b8a0(0, a2, a1);
            if (v15 != NULL) {
                v15->f0x18_64 = (uint64_t)v14;
                return (uint64_t)v15;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 158, "file_open_stream");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            sub_14133b820(0);
        }
        sub_1411e2830(v14);
        v15 = NULL;
    } else {
        v15 = (struct s_14133a990_32 *)sub_14133b8a0(1, a2, a1);
        if (v15 != NULL) {
            v15->f0x30_64 = sub_14120ca60((void *)v15 + 24, v11);
            v16 = *(uint32_u *)_errno() /* likely */;
            v15->f0x38_32 = v16;
            if (v15->f0x30_64 != 0) {
                return (uint64_t)v15;
            }
            if (v16 != 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 183, "file_open_dir");
                sub_1411f1b40(2, v15->f0x38_32, "Calling OPENSSL_DIR_read(\"%s\")", v11) /* likely */;
                v17 = v15->f0x10_32;
                if (v17 == 0) {
                    sub_1411e2750(v15->f0x18_64);
                    v15->f0x18_64 = 0;
                } else {
                    if (v17 != 1) {
                        return 0;
                    }
                    if (v15->f0x18_64 != 0) {
                        sub_14120ca00((void *)v15 + 24);
                        sub_14133b820(v15);
                        return 0;
                    }
                }
                sub_14133b820(v15);
                return 0;
            }
            v15->f0x20_32 = 1;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 175, "file_open_dir");
            sub_1411f1b40((uint32_t)((uint64_t)v15 + 57), 0xc0100, 0) /* likely */;
            v15 = NULL;
        }
    }
    return (uint64_t)v15;
}
