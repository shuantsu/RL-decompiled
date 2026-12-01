/* tls_get_message_header @ 0x1411b2e30
 * name: tls_get_message_header (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_lib.c:1186-1207
 * name from strings (likely, unique): "tls_get_message_header" in ssl\statem\statem_lib.c:1186-1207
 * 669 bytes, 30 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b2e43 __chkstk
 *   0x1411b2e9f (indirect)
 *   0x1411b2f4e (indirect)
 *   0x1411b2f56 sub_1411f1920
 *   0x1411b2f6e sub_1411f1a40
 *   0x1411b2f81 sub_1411a0480
 *   0x1411b2fee sub_1411f1920
 *   0x1411b3006 sub_1411f1a40
 *   0x1411b3019 sub_1411a0480
 *   0x1411b3048 sub_1411a7970
 *   0x1411b3058 sub_1411a7930
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a7e8 "tls_get_message_header"
 * interface:
 *   signature: i32@rax tls_get_message_header(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b2e30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_1411b2e30_32 * */
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[548];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[484];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2e30_0) == 1232, "");

struct s_1411b2e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b2e30_32) == 16, "");

// 0x1411b2e30 tls_get_message_header (669 bytes)
// likely: the result (heuristic)
int32_t tls_get_message_header(struct s_1411b2e30_0 *a1, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v5, v8, v9;
    uint32_t v3;
    struct s_1411b2e30_32 *v4, *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = *(ptr_u *)(a1->f0x88_64 + 8);
    for (;;) {
        v2 = a1->f0x98_64;
        if (v2 <= 3) {
            do {
                if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, &shadow_0, v1 + v2, 4 - v2, 0, &shadow_2) /* likely */ >= 1) {
                    v3 = shadow_0;
                    if (v3 != 20) {
                        if (v3 == 22) goto continue_1411b2ec1;
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_lib.c", 1207, "tls_get_message_header");
                        sub_1411a0480(a1, 10, 133, 0);
                        return 0;
                    }
                    if (a1->f0x98_64 == 0) {
                        if (shadow_2 == 1 && *(uint8_t *)v1 == 1) {
                            if (a1->f0x5c_32 != 0 || (a1->f0xa8_32 & 0x800) == 0) {
                                *(uint32_u *)a2 = 257;
                                v4 = (struct s_1411b2e30_32 *)a1->f0x88_64;
                                a1->f0x2d8_32 = 257;
                                a1->f0x98_64 = 0;
                                a1->f0x90_64 = v4->f0x8_64;
                                a1->f0x2d0_64 = 1;
                                return 1;
                            }
                            return 0;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_lib.c", 1186, "tls_get_message_header");
                    sub_1411a0480(a1, 10, 103, 0);
                    return 0;
                }
                a1->f0x28_32 = 3;
                return 0;
            continue_1411b2ec1:
                v2 = a1->f0x98_64 + shadow_2;
                a1->f0x98_64 = v2;
            } while (v2 < 4);
        }
        if (a1->f0x38_32 == 0 && a1->f0x5c_32 != 1) {
            if (*(uint8_t *)v1 == 0 && *(uint8_t *)(v1 + 1) == 0 && *(uint8_t *)(v1 + 2) == 0 && *(uint8_t *)(v1 + 3) == 0) {
                v5 = a1->f0x4c0_64;
                a1->f0x98_64 = 0;
                if (v5 == 0) continue;
                ((fn_t)v5)(0, a1->f0x0_32, 22, v1, 4, a1, a1->f0x4c8_64) /* likely */;
                continue;
            }
        }
        v6 = (void *)a1 + 3144;
        *(uint32_u *)a2 = *(uint8_t *)v1;
        a1->f0x2d8_32 = *(uint8_t *)v1;
        if ((uint32_t)sub_1411a7970(v6) == 0) {
            v7 = (struct s_1411b2e30_32 *)a1->f0x88_64;
            a1->f0x2d0_64 = ((((uint64_t)*(uint8_t *)(v1 + 1) << 8) | *(uint8_t *)(v1 + 2)) << 8) | *(uint8_t *)(v1 + 3);
            v8 = v7->f0x8_64 + 4;
            v9 = 0;
        } else {
            a1->f0x2d0_64 = sub_1411a7930(v6) + 4;
            v8 = *(uint64_u *)(a1->f0x88_64 + 8);
            v9 = 4;
        }
        a1->f0x90_64 = v8;
        a1->f0x98_64 = v9;
        return 1;
    }
}
