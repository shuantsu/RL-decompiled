/* sub_14133cc00 @ 0x14133cc00
 * source (likely, from 4 reporter calls): crypto\pkcs12\p12_utl.c:27-122
 * contains code of (likely; no name: none is this function's alone): OPENSSL_asc2uni (crypto\pkcs12\p12_utl.c:28), OPENSSL_utf82uni (crypto\pkcs12\p12_utl.c)
 * 659 bytes, 38 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133cc1d __chkstk
 *   0x14133cc70 sub_141299c40
 *   0x14133ccbb sub_1411e16d0
 *   0x14133cccc sub_1411f1920
 *   0x14133cce3 sub_1411f1a40
 *   0x14133ccf4 sub_1411f1b40
 *   0x14133cd31 sub_1411e16d0
 *   0x14133cd3e sub_1411f1920
 *   0x14133cd56 sub_1411f1a40
 *   0x14133cd67 sub_1411f1b40
 *   0x14133cdef sub_141299c40
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffc808 "crypto\\pkcs12\\p12_utl.c"
 *   0x141ffc820 "OPENSSL_asc2uni"
 *   0x141ffc830 "OPENSSL_utf82uni"
 * interface:
 *   signature: i64@rax sub_14133cc00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133cc00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133cc00_32) == 4, "");

// 0x14133cc00 sub_14133cc00 (659 bytes)
// likely: the result (heuristic)
uint64_t sub_14133cc00(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v6, v11, v17;
    bool v2;
    uint32_t v3, v12, v18, v20;
    int32_t v4, v5, v7, v13, v14, v16, v23;
    struct s_14133cc00_32 *v8, *v15;
    int64_t v9;
    void *v10, *v19;
    uint16_t v21, v22;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    __chkstk();
    *(uint32_u *)shadow_1 = 0;
    if (a2 != -1) {
        v1 = a2;
    } else {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a1 + v1) != 0);
    }
    v2 = (int32_t)v1 < 1;
    if (v2) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = (uint32_t)sub_141299c40(a1 + v4, (uint32_t)v1 - v4, shadow_1);
            if (v5 < 0) {
                if ((uint32_t)v1 == -1) {
                    v6 = 0xffffffffffffffff;
                    do {
                        v6 = v6 + 1;
                    } while (*(uint8_t *)(a1 + v6) != 0);
                    v1 = (uint32_t)v6;
                }
                if ((int32_t)v1 < 0) {
                    return 0;
                }
                v7 = (uint32_t)v1 << 1;
                v8 = (struct s_14133cc00_32 *)sub_1411e16d0((int64_t)v7 + 2);
                if (v8 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pkcs12\\p12_utl.c", 28, "OPENSSL_asc2uni");
                    sub_1411f1b40(35, 0xc0100, 0) /* likely */;
                    return 0;
                }
                if (v7 >= 1) {
                    v9 = 0;
                    v10 = (void *)v8 + 1;
                    v11 = ((uint32_t)(v7 - 1) >> 1) + 1;
                    do {
                        *(uint8_t *)(v10 - 1) = 0;
                        *(uint8_t *)v10 = *(uint8_t *)(a1 + (v9 >> 1));
                        v9 = v9 + 2;
                        v10 = v10 + 2;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                }
                *(uint16_u *)((void *)v8 + v7) = 0;
                if (a4 != NULL) {
                    *(uint32_u *)a4 = v7 + 2;
                }
                if (a3 != NULL) {
                    *(ptr_u *)a3 = v8;
                }
                return (uint64_t)v8;
            }
            v12 = *(uint32_u *)shadow_1;
            if (v12 > 0x10ffff) {
                return 0;
            }
            v13 = v4 + v5;
            v3 = v3 + (v12 > 0xffff ? (uint32_t)4 : 2);
            v4 = v13;
        } while (v4 < (int32_t)v1);
    }
    v14 = v3 + 2;
    v8 = (struct s_14133cc00_32 *)sub_1411e16d0((int64_t)v14);
    if (v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pkcs12\\p12_utl.c", (uint32_t)((uint64_t)v8 + 123), "OPENSSL_utf82uni");
        sub_1411f1b40((uint32_t)((uint64_t)v8 + 35), 0xc0100, 0) /* likely */;
        return 0;
    }
    if (v2) {
        v15 = v8;
    } else {
        v16 = 0;
        v15 = v8;
        do {
            v17 = sub_141299c40(a1 + v16, (uint32_t)v1 - v16, shadow_1);
            v18 = *(uint32_u *)shadow_1;
            if (v18 < 0x10000) {
                v15->f0x0_8 = (uint8_t)(v18 >> 8);
                v15->f0x1_8 = *(uint8_t *)shadow_1;
                v19 = (void *)v15 + 1;
            } else {
                v20 = v18 - 0x10000;
                *(uint32_u *)shadow_1 = v20;
                v21 = (v20 >> 10) + 0xd800;
                v22 = (v20 & 0x3ff) + 0xdc00;
                v15->f0x0_8 = (uint8_t)(v21 >> 8);
                v15->f0x1_8 = v21;
                v15->f0x2_8 = (uint8_t)(v22 >> 8);
                v15->f0x3_8 = v22;
                v19 = (void *)v15 + 3;
            }
            v23 = v16 + (uint32_t)v17;
            v15 = v19 + 1;
            v16 = v23;
        } while (v16 < (int32_t)v1);
    }
    v15->f0x0_16 = 0;
    if (a4 != NULL) {
        *(uint32_u *)a4 = v14;
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v8;
    }
    return (uint64_t)v8;
}
