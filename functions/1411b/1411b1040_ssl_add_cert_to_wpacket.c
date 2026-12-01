/* ssl_add_cert_to_wpacket @ 0x1411b1040
 * name: ssl_add_cert_to_wpacket (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_lib.c:903-908
 * name from strings (likely, unique): "ssl_add_cert_to_wpacket" in ssl\statem\statem_lib.c:903-908
 * 295 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b105b __chkstk
 *   0x1411b1074 sub_1411e80d0
 *   0x1411b1080 sub_1411f1920
 *   0x1411b1098 sub_1411f1a40
 *   0x1411b10b9 sub_141205c60
 *   0x1411b10ca sub_1411e80d0
 *   0x1411b1108 tls_construct_extensions
 *   0x1411b1118 sub_1411f1920
 *   0x1411b1130 sub_1411f1a40
 *   0x1411b1145 sub_1411a0480
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a788 "ssl_add_cert_to_wpacket"
 * interface:
 *   signature: i32@rax ssl_add_cert_to_wpacket(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b1040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b1040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1040_0) == 16, "");

struct s_1411b1040_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b1040_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1040_32) == 200, "");

struct s_1411b1040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1040_33) == 97, "");

// 0x1411b1040 ssl_add_cert_to_wpacket (295 bytes)
// likely: the result (heuristic)
int32_t ssl_add_cert_to_wpacket(struct s_1411b1040_0 *a1, struct s_1412051a0_0 *a2, void *a3, int32_t a4)
{
    int32_t v1, v3;
    struct s_1411b1040_32 *v2;
    uint64_t v4;
    uint8_t local_18[16];

    __chkstk();
    v1 = (uint32_t)sub_1411e80d0(a3, 0);
    if (v1 > -1) {
        if ((uint32_t)sub_141205c60(a2, (int64_t)v1, local_18, 3) != 0) {
            if ((uint32_t)sub_1411e80d0(a3, local_18) == (uint32_t)v1) {
                v2 = (struct s_1411b1040_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
                    v3 = v2->f0x0_32;
                    if (v3 >= 772 && v3 != 65536) {
                        if ((uint32_t)tls_construct_extensions(a1, a2, 4096, a3, (int64_t)a4) == 0) {
                            return 0;
                        }
                    }
                }
                return 1;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 908, "ssl_add_cert_to_wpacket");
        v4 = 0xc0103;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_lib.c", 903, "ssl_add_cert_to_wpacket");
        v4 = 0x80007;
    }
    sub_1411a0480(a1, 80, v4, 0);
    return 0;
}
