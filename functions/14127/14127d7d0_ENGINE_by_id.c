/* ENGINE_by_id @ 0x14127d7d0
 * name: ENGINE_by_id (string, likely)
 * source (likely, from 3 reporter calls): crypto\engine\eng_list.c:375-430
 * name from strings (likely, unique): "ENGINE_by_id" in crypto\engine\eng_list.c:375-430
 * 946 bytes, 41 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127d7d7 __chkstk
 *   0x14127d7e7 sub_1411f1920
 *   0x14127d7ff sub_1411f1a40
 *   0x14127d80f sub_1411f1b40
 *   0x14127d821 sub_141262720
 *   0x14127d834 sub_1411ecc10
 *   0x14127d84a sub_1411f1920
 *   0x14127d862 sub_1411f1a40
 *   0x14127d872 sub_1411f1b40
 *   0x14127d88b sub_1411eccf0
 *   0x14127d8f5 sub_141234960
 *   0x14127da28 sub_1411eccb0
 *   0x14127da67 sub_1412348a0
 *   0x14127da6c sub_1411f1920
 *   0x14127da84 sub_1411f1a40
 *   0x14127da9b sub_1411f1b40
 *   0x14127dabe sub_1412561a0
 *   0x14127dad4 ENGINE_by_id
 *   0x14127daf1 sub_1412ca480
 *   0x14127db12 sub_1412ca480
 *   0x14127db2f sub_1412ca480
 *   0x14127db50 sub_1412ca480
 *   0x14127db6d sub_1412ca480
 * structure: 24 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86660 "dynamic"
 *   0x141f86820 "ID"
 *   0x141f86850 "LIST_ADD"
 *   0x141f868b0 "DIR_LOAD"
 *   0x141f86910 "DIR_ADD"
 *   0x141f8694c "LOAD"
 *   0x141f9c808 "crypto\\engine\\eng_list.c"
 *   0x141f9c888 "ENGINE_by_id"
 *   0x141f9c898 "OPENSSL_ENGINES"
 *   0x141f9c8a8 "C:\\Program Files\\OpenSSL\\lib\\engines-3"
 *   0x141f9c8d4 "id=%s"
 * globals:
 *   0x141f4cc0c g_141f4cc0c arg
 *   0x141f9c8d0 g_141f9c8d0 arg
 *   0x14251a528 g_14251a528 arg
 *   0x14251a52c g_14251a52c read 4
 *   0x14251a7e8 g_14251a7e8 read 8
 *   0x14251a7f8 g_14251a7f8 read|write 8
 *   0x14251a800 g_14251a800 read|write 8
 *   0x14255ca08 g_14255ca08 read 8
 * interface:
 *   signature: i64@rax ENGINE_by_id(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eccf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127d7d0_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[8];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[32];
            uint64_t f0xc0_64; /* struct s_14127d7d0_16 * */
            uint64_t f0xc8_64; /* struct s_14127d7d0_32 * */
            uint64_t f0xd0_64;
            uint64_t f0xd8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d7d0_16) == 224, "");

struct s_14127d7d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_14127d7d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d7d0_32) == 216, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127d7d0 ENGINE_by_id (946 bytes)
// likely: the result (heuristic)
void *ENGINE_by_id(void *a1)
{
    uint64_t v1, v3, v8, v10, v11;
    struct s_14127d7d0_16 *v2, *v7;
    void *v4;
    uint8_t v5, v6;
    struct s_14127d7d0_32 *v9;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_list.c", 375, "ENGINE_by_id");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 38), 0xc0102, 0) /* likely */;
        return NULL;
    }
    sub_141262720();
    v1 = sub_1411ecc10(&g_14251a528, sub_141234b70);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a52c : 0) != 0) {
        if ((uint32_t)sub_1411eccf0(*(uint64_u *)&g_14255ca08) == 0) {
            return NULL;
        }
        v2 = *(ptr_u *)&g_14251a7e8;
        while (v2 != NULL) {
            v3 = v2->f0x0_64 - (uint64_t)a1;
            v4 = a1;
            do {
                v5 = *(uint8_t *)v4;
                v6 = *(uint8_t *)(v4 + v3);
                if (v5 != v6) break;
                v4 = v4 + 1;
            } while (v6 != 0);
            if (v5 != v6) goto continue_14127d8d7;
            if ((v2->f0x98_8 & 4) == 0) {
                v2->f0x9c_32 = v2->f0x9c_32 + 1;
                goto L_b27;
            }
            v7 = (struct s_14127d7d0_16 *)sub_141234960();
            if (v7 == NULL) {
                v2 = NULL;
                goto L_b27;
            }
            v7->f0x0_64 = v2->f0x0_64;
            v7->f0x8_64 = v2->f0x8_64;
            v7->f0x10_64 = v2->f0x10_64;
            v7->f0x18_64 = v2->f0x18_64;
            v7->f0x20_64 = v2->f0x20_64;
            v7->f0x28_64 = v2->f0x28_64;
            v7->f0x30_64 = v2->f0x30_64;
            v7->f0x38_64 = v2->f0x38_64;
            v7->f0x40_64 = v2->f0x40_64;
            v7->f0x48_64 = v2->f0x48_64;
            v7->f0x58_64 = v2->f0x58_64;
            v7->f0x60_64 = v2->f0x60_64;
            v7->f0x68_64 = v2->f0x68_64;
            v7->f0x70_64 = v2->f0x70_64;
            v7->f0x78_64 = v2->f0x78_64;
            v7->f0x80_64 = v2->f0x80_64;
            v7->f0x90_64 = v2->f0x90_64;
            v7->f0x98_32 = v2->f0x98_32;
            v8 = v2->f0xd8_64;
            v7->f0xd8_64 = v8;
            if (v8 != 0) {
                if (*(uint64_u *)&g_14251a7f8 != 0) {
                    v9 = *(ptr_u *)&g_14251a800;
                    if (v9 == NULL) goto L_14127da11;
                    if (v9->f0xd0_64 != 0) goto L_14127da11;
                    v9->f0xd0_64 = (uint64_t)v7;
                    v7->f0xc8_64 = (uint64_t)v9;
                } else {
                    if (*(uint64_u *)&g_14251a800 != 0) goto L_14127da11;
                    *(ptr_u *)&g_14251a7f8 = v7;
                    v7->f0xc8_64 = 0;
                }
                *(ptr_u *)&g_14251a800 = v7;
                v7->f0xd0_64 = 0;
            }
        L_14127da11:
            v2 = v7;
            goto L_b27;
        continue_14127d8d7:
            v2 = (struct s_14127d7d0_16 *)v2->f0xc0_64;
        }
    L_b27:
        sub_1411eccb0(*(uint64_u *)&g_14255ca08);
        if (v2 != NULL) {
            return (void *)v2;
        }
        v10 = 0;
        for (;;) {
            if (*(uint8_t *)(a1 + v10) == *(uint8_t *)("dynamic" + v10)) goto continue_14127da62;
            v11 = sub_1412561a0("OPENSSL_ENGINES") /* likely */;
            v2 = (struct s_14127d7d0_16 *)ENGINE_by_id("dynamic") /* likely */;
            if (v2 != NULL) {
                if ((uint32_t)sub_1412ca480(v2, "ID", a1, 0) != 0) {
                    if ((uint32_t)sub_1412ca480(v2, "DIR_LOAD", &g_141f9c8d0, 0) != 0) {
                        if ((uint32_t)sub_1412ca480(v2, "DIR_ADD", v11 != 0 ? v11 : (uint64_t)"C:\\Program Files\\OpenSSL\\lib\\engines-3", 0) != 0) {
                            if ((uint32_t)sub_1412ca480(v2, "LIST_ADD", &g_141f4cc0c, 0) != 0) {
                                if ((uint32_t)sub_1412ca480(v2, "LOAD", 0, 0) != 0) break;
                            }
                        }
                    }
                }
            }
        L_b32:
            sub_1412348a0(v2);
            sub_1411f1920();
            sub_1411f1a40("crypto\\engine\\eng_list.c", 430, "ENGINE_by_id");
            sub_1411f1b40(38, 116, "id=%s", a1) /* likely */;
            v2 = NULL;
            break;
        continue_14127da62:
            if (v10 == 7) goto L_b32;
            v10 = v10 + 1;
        }
        return (void *)v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\engine\\eng_list.c", 381, "ENGINE_by_id");
    sub_1411f1b40(38, 0xc0100, 0) /* likely */;
    return NULL;
}
