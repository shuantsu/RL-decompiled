/* sub_14133b200 @ 0x14133b200
 * source (likely, from 4 reporter calls): providers\implementations\storemgmt\file_store.c:564-687
 * contains code of (likely; no name: none is this function's alone): file_name_to_uri (providers\implementations\storemgmt\file_store.c:564), file_load_dir_entry (providers\implementations\storemgmt\file_store.c:656)
 * 862 bytes, 48 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133b215 __chkstk
 *   0x14133b31e sub_14122e060
 *   0x14133b367 isdigit (import)
 *   0x14133b378 isdigit (import)
 *   0x14133b389 isdigit (import)
 *   0x14133b421 sub_1411e1a00
 *   0x14133b43c sub_1411ee0c0
 *   0x14133b44a sub_1411ee0c0
 *   0x14133b458 sub_1411ee0c0
 *   0x14133b465 sub_14120ca60
 *   0x14133b46e _errno (import)
 *   0x14133b4b7 (indirect)
 *   0x14133b4cc sub_1411e1720
 *   0x14133b4d5 sub_1411f1920
 *   0x14133b4ed sub_1411f1a40
 *   0x14133b504 sub_1411f1920
 *   0x14133b51c sub_1411f1a40
 *   0x14133b52c sub_1411f1b40
 *   0x14133b53e __security_check_cookie
 * structure: 24 ifs, 0 switches, 8 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f8cb14 "type"
 *   0x141ffc6d0 "providers\\implementations\\storemgmt\\file_store.c"
 *   0x141ffc7b8 "file_name_to_uri"
 *   0x141ffc7d0 "file_load_dir_entry"
 * globals:
 *   0x141c3c8a8 g_141c3c8a8 addr
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141ffc6b8 g_141ffc6b8 stored
 * interface:
 *   signature: i32@rax sub_14133b200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b200_0) == 68, "");

// 0x14133b200 sub_14133b200 (862 bytes)
// likely: the result (heuristic)
int32_t sub_14133b200(struct s_14133b200_0 *a1, fn_t a2, uint64_t a3)
{
    void *v1, *v2, *v7, *v10, *v11, *v15, *v17, *v24;
    uint64_t v3, v4, v14, v18, v19, v20, v21, v22, v23, v26, v27;
    uint32_t v5, v6, v16, v25, v28;
    uint8_t v8, v12, v13;
    int8_t v9;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    __chkstk();
    v1 = (void *)a1->f0x30_64;
    local_c8 = (uint64_t)"type";
    local_c0 = 1;
    local_b8 = (uint64_t)&g_141ffc6b8;
    local_b0 = 4;
    local_a0 = (uint64_t)"data";
    local_a8 = 0xffffffffffffffff;
    local_98 = 4;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0xffffffffffffffff;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    v2 = NULL;
    for (;;) {
        if (v1 != NULL) {
            if (*(uint8_t *)v1 != 46) {
                v3 = 0xffffffffffffffff;
                for (;;) {
                    v4 = v3 + 1;
                    if (*(uint8_t *)((void *)a1 + 36 + v4) != 0) {
                        v3 = v4;
                    } else {
                        break;
                    }
                }
                if (a1->f0x24_8 != 0) {
                    v5 = a1->f0x40_32;
                    if (v5 != 0 && v5 - 5 > 1) goto L_b35;
                    if ((uint32_t)sub_14122e060(v1) /* likely */ != 0 || *(uint8_t *)(v1 + v4) != 46) goto L_b35;
                    v6 = a1->f0x40_32;
                    v7 = v1 + (v3 + 2);
                    v8 = *(uint8_t *)v7;
                    if (v8 != 114) {
                        if (v6 == 6) goto L_b35;
                        v9 = v8;
                    } else {
                        v7 = v7 + 1;
                        if (v6 != 0 && v6 != 6) goto L_b35;
                        v9 = *(uint8_t *)v7;
                    }
                    if ((uint32_t)isdigit((uint32_t)v9) /* likely */ == 0) goto L_b35;
                    if ((uint32_t)isdigit((uint32_t)*(int8_t *)v7) /* likely */ != 0) {
                        do {
                            v7 = v7 + 1;
                        } while ((uint32_t)isdigit((uint32_t)*(int8_t *)v7) /* likely */ != 0);
                    }
                    if (*(uint8_t *)v7 != 0) goto L_b35;
                }
                v10 = (void *)a1->f0x8_64;
                v11 = (void *)a1->f0x30_64;
                v12 = *(uint8_t *)v10;
                if (v12 == 0) {
                    v13 = v12;
                } else {
                    v14 = 0xffffffffffffffff;
                    do {
                        v14 = v14 + 1;
                        v15 = v10 + v14;
                    } while (*(uint8_t *)v15 != 0);
                    v13 = *(uint8_t *)(v15 - 1);
                }
                if (v13 != 92) {
                    v16 = v13 == 47;
                } else {
                    v16 = 1;
                }
                v17 = v16 != 0 ? (void *)&g_141d8c2b8 : (void *)&g_141c3c8a8;
                v18 = 0xffffffffffffffff;
                do {
                    v18 = v18 + 1;
                } while (*(uint8_t *)(v10 + v18) != 0);
                v19 = 0xffffffffffffffff;
                do {
                    v19 = v19 + 1;
                } while (*(uint8_t *)(v17 + v19) != 0);
                v20 = 0xffffffffffffffff;
                do {
                    v20 = v20 + 1;
                } while (*(uint8_t *)(v11 + v20) != 0);
                v21 = (int32_t)((uint32_t)v20 + ((uint32_t)v18 + (uint32_t)v19 + 1));
                v2 = (void *)sub_1411e1a00(v21);
                if (v2 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 564, "file_name_to_uri");
                    v22 = 57;
                    v23 = 0xc0100;
                    sub_1411f1b40(v22, v23, 0) /* likely */;
                    return 0;
                }
                sub_1411ee0c0(v2, a1->f0x8_64, v21);
                sub_1411ee0c0(v2, v17, v21);
                sub_1411ee0c0(v2, v11, v21);
            }
        L_b35:
            a1->f0x30_64 = sub_14120ca60((void *)a1 + 24, a1->f0x8_64);
            v24 = (void *)_errno() /* likely */;
            v1 = (void *)a1->f0x30_64;
            v25 = *(uint32_u *)v24;
            a1->f0x38_32 = v25;
            if (v1 != NULL || v25 != 0) goto continue_14133b490;
            a1->f0x20_32 = 1;
            goto continue_14133b490;
        }
        if (a1->f0x20_32 != 0) {
            return 0;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\storemgmt\\file_store.c", 656, "file_load_dir_entry");
        v22 = 2;
        v23 = a1->f0x38_32;
        sub_1411f1b40(v22, v23, 0) /* likely */;
        return 0;
    continue_14133b490:
        if (v2 != NULL) {
            local_90 = (uint64_t)v2;
            v26 = 0xffffffffffffffff;
            do {
                v26 = v26 + 1;
            } while (*(uint8_t *)(v2 + v26) != 0);
            local_88 = v26;
            v27 = a2(&local_c8, a3) /* likely */;
            sub_1411e1720();
            v28 = v27;
            break;
        }
    }
    return v28;
}
