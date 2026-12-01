/* evp_mac_from_algorithm @ 0x141216bc0
 * name: evp_mac_from_algorithm (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\mac_meth.c:69-159
 * name from strings (likely, unique): "evp_mac_from_algorithm" in crypto\evp\mac_meth.c:69-159
 * 623 bytes, 43 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216bdf __chkstk
 *   0x141216c06 sub_1411e1a00
 *   0x141216c17 sub_1411ecba0
 *   0x141216c37 sub_14124c820
 *   0x141216c48 sub_141216b50
 *   0x141216da2 sub_14124a500
 *   0x141216daf sub_141216b50
 *   0x141216db4 sub_1411f1920
 *   0x141216dcc sub_1411f1a40
 *   0x141216ddb sub_141216b50
 *   0x141216de0 sub_1411f1920
 *   0x141216df8 sub_1411f1a40
 *   0x141216e09 sub_1411f1b40
 * structure: 20 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84628 "crypto\\evp\\mac_meth.c"
 *   0x141f84640 "evp_mac_from_algorithm"
 * interface:
 *   signature: i64@rax evp_mac_from_algorithm(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216bc0_1) == 32, "");

struct s_14124a500_0; /* likely: accessed elsewhere (types.h) */

struct s_141216bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14124a500_0 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216bc0_32) == 144, "");

struct s_141216bc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216bc0_33) == 12, "");

// 0x141216bc0 evp_mac_from_algorithm (623 bytes)
// likely: the result (heuristic)
uint64_t evp_mac_from_algorithm(uint32_t a1, struct s_141216bc0_1 *a2, struct s_14124a500_0 *a3)
{
    void *v1;
    struct s_141216bc0_32 *v2;
    uint64_t v3, v4, v12;
    uint32_t v5, v6, v8, v9, v10, v11;
    struct s_141216bc0_33 *v7;

    __chkstk();
    v1 = (void *)a2->f0x10_64;
    v2 = (struct s_141216bc0_32 *)sub_1411e1a00(144);
    if (v2 != NULL) {
        v3 = sub_1411ecba0();
        v2->f0x28_64 = v3;
        if (v3 != 0) {
            v2->f0x20_32 = 1;
            v2->f0x8_32 = a1;
            v4 = sub_14124c820(a2);
            v2->f0x10_64 = v4;
            if (v4 == 0) {
                sub_141216b50(v2);
                return 0;
            }
            v2->f0x18_64 = a2->f0x18_64;
            v5 = *(uint32_u *)v1;
            if (v5 != 0) {
                v6 = v5;
                v7 = v1 + 8;
                v8 = 0;
                v9 = 0;
                do {
                    v10 = v6 - 1;
                    if (v10 > 11) goto continue_b32;
                    switch ((int64_t)(int32_t)v10) {
                    case 0:
                        if (v2->f0x30_64 == 0) {
                            v2->f0x30_64 = v7->f0x0_64;
                            v9 = v9 + 1;
                        }
                        break;
                    case 1:
                        if (v2->f0x38_64 == 0) {
                            v2->f0x38_64 = v7->f0x0_64;
                        }
                        break;
                    case 2:
                        if (v2->f0x40_64 == 0) {
                            v2->f0x40_64 = v7->f0x0_64;
                            v9 = v9 + 1;
                        }
                        break;
                    case 3:
                        if (v2->f0x48_64 == 0) {
                            v2->f0x48_64 = v7->f0x0_64;
                            v8 = v8 + 1;
                        }
                        break;
                    case 4:
                        if (v2->f0x50_64 == 0) {
                            v2->f0x50_64 = v7->f0x0_64;
                            v8 = v8 + 1;
                        }
                        break;
                    case 5:
                        if (v2->f0x58_64 == 0) {
                            v2->f0x58_64 = v7->f0x0_64;
                            v8 = v8 + 1;
                        }
                        break;
                    case 6:
                        if (v2->f0x78_64 == 0) {
                            v2->f0x78_64 = v7->f0x0_64;
                        }
                        break;
                    case 7:
                        if (v2->f0x80_64 == 0) {
                            v2->f0x80_64 = v7->f0x0_64;
                        }
                        break;
                    case 8:
                        if (v2->f0x88_64 == 0) {
                            v2->f0x88_64 = v7->f0x0_64;
                        }
                        break;
                    case 9:
                        if (v2->f0x60_64 == 0) {
                            v2->f0x60_64 = v7->f0x0_64;
                        }
                        break;
                    case 10:
                        if (v2->f0x68_64 == 0) {
                            v2->f0x68_64 = v7->f0x0_64;
                        }
                        break;
                    case 11:
                        if (v2->f0x70_64 == 0) {
                            v2->f0x70_64 = v7->f0x0_64;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                continue_b32:
                    v11 = v7->f0x8_32;
                    v6 = v11;
                    v7 = (void *)v7 + 16;
                } while (v6 != 0);
                if (v8 == 3 && v9 == 2) {
                    v2->f0x0_64 = (uint64_t)a3;
                    if (a3 != NULL) {
                        sub_14124a500(a3);
                    }
                    return (uint64_t)v2;
                }
            }
            sub_141216b50(v2);
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\mac_meth.c", 159, "evp_mac_from_algorithm");
            v12 = 193;
            sub_1411f1b40(6, v12, 0) /* likely */;
            return 0;
        }
    }
    sub_141216b50(v2);
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\mac_meth.c", 69, "evp_mac_from_algorithm");
    v12 = 0xc0100;
    sub_1411f1b40(6, v12, 0) /* likely */;
    return 0;
}
