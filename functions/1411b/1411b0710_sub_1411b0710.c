/* sub_1411b0710 @ 0x1411b0710
 * source (likely, from 1 reporter call): ssl\statem\statem_lib.c:264
 * contains code of (likely; no name: none is this function's alone): get_cert_verify_tbs_data (ssl\statem\statem_lib.c:264)
 * 416 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0726 __chkstk
 *   0x1411b07fe sub_14119e4c0
 *   0x1411b082b memcpy (import)
 *   0x1411b0851 sub_1411e2570
 *   0x1411b085a sub_1411f1920
 *   0x1411b0872 sub_1411f1a40
 *   0x1411b0887 sub_1411a0480
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a2d0 "TLS 1.3, server CertificateVerify"
 *   0x141f5a2f8 "TLS 1.3, client CertificateVerify"
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a670 "get_cert_verify_tbs_data"
 * interface:
 *   signature: i32@rax sub_1411b0710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b0710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b0710_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[296];
    uint64_t f0x188_64; /* struct s_1411e2570_0 * */
    uint8_t _pad_0x190[1864];
    uint64_t f0x8d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0710_0) == 2272, "");

struct s_1411b0710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0710_1) == 64, "");

struct s_1411b0710_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b0710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0710_32) == 200, "");

struct s_1411b0710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0710_33) == 97, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b0710 sub_1411b0710 (416 bytes)
// likely: the result (heuristic)
int32_t sub_1411b0710(struct s_1411b0710_0 *a1, struct s_1411b0710_1 *a2, void *a3, void *a4)
{
    struct s_1411b0710_32 *v1;
    int32_t v2, v9;
    void *v3, *v5;
    uint8_t v4, v6;
    uint32_t v7;
    uint64_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411b0710_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            a2->f0x0_64 = 0x2020202020202020;
            a2->f0x8_64 = 0x2020202020202020;
            a2->f0x10_64 = 0x2020202020202020;
            a2->f0x18_64 = 0x2020202020202020;
            a2->f0x20_64 = 0x2020202020202020;
            a2->f0x28_64 = 0x2020202020202020;
            a2->f0x30_64 = 0x2020202020202020;
            a2->f0x38_64 = 0x2020202020202020;
            if (a1->f0x5c_32 - 39 < 2) {
                v3 = (void *)"TLS 1.3, server CertificateVerify";
                do {
                    v4 = *(uint8_t *)v3;
                    *(uint8_t *)(v3 + ((uint64_t)a2 + 0xfffffffebe0a5d30) + 64) = v4;
                    v3 = v3 + 1;
                } while (v4 != 0);
            } else {
                v5 = (void *)"TLS 1.3, client CertificateVerify";
                do {
                    v6 = *(uint8_t *)v5;
                    *(uint8_t *)(v5 + ((uint64_t)a2 + 0xfffffffebe0a5d08) + 64) = v6;
                    v5 = v5 + 1;
                } while (v6 != 0);
            }
            v7 = a1->f0x5c_32;
            if (v7 == 39 || v7 == 29) {
                memcpy((void *)a2 + 98, (void *)a1 + 2200, a1->f0x8d8_64) /* likely */;
                v8 = a1->f0x8d8_64 + 98;
                *(ptr_u *)a3 = a2;
                *(uint64_u *)a4 = v8;
                return 1;
            }
            if ((uint32_t)sub_14119e4c0(a1, (void *)a2 + 98, 64, &shadow_0) == 0) {
                return 0;
            }
            v8 = shadow_0 + 98;
            *(ptr_u *)a3 = a2;
            *(uint64_u *)a4 = v8;
            return 1;
        }
    }
    v9 = (uint32_t)sub_1411e2570(a1->f0x188_64, 3, 0, a3) /* likely */;
    if (v9 > 0) {
        v8 = v9;
        *(uint64_u *)a4 = v8;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_lib.c", 264, "get_cert_verify_tbs_data");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
