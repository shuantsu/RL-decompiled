/* tls_parse_stoc_early_data @ 0x1411de7e0
 * name: tls_parse_stoc_early_data (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\extensions_clnt.c:1893-1914
 * name from strings (likely, unique): "tls_parse_stoc_early_data" in ssl\statem\extensions_clnt.c:1893-1914
 * 318 bytes, 12 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411de7e7 __chkstk
 *   0x1411de85a sub_1411f1920
 *   0x1411de872 sub_1411f1a40
 *   0x1411de886 sub_1411a0480
 *   0x1411de898 sub_1411f1920
 *   0x1411de8b0 sub_1411f1a40
 *   0x1411de8e3 sub_1411f1920
 *   0x1411de8fb sub_1411f1a40
 *   0x1411de911 sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f646f0 "tls_parse_stoc_early_data"
 * interface:
 *   signature: i32@rax tls_parse_stoc_early_data(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411de7e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de7e0_1) == 16, "");

struct s_1411de7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1232];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411de7e0_32 * */
    uint8_t _pad_0x918[528];
    uint32_t f0xb28_32;
    uint32_t f0xb2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de7e0_0) == 2864, "");

struct s_1411de7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411de7e0_32) == 836, "");

// 0x1411de7e0 tls_parse_stoc_early_data (318 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_early_data(struct s_1411de7e0_0 *a1, struct s_1411de7e0_1 *a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    __chkstk();
    v1 = a2->f0x8_64;
    if (a3 == 8192) {
        if (v1 >= 4) {
            v2 = (void *)a2->f0x0_64;
            v3 = ((((((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1)) << 8) | *(uint8_t *)(v2 + 2)) << 8) | *(uint8_t *)(v2 + 3);
            a2->f0x0_64 = (uint64_t)v2 + 4;
            a2->f0x8_64 = v1 - 4;
            if (v1 == 4) {
                *(uint32_u *)(a1->f0x910_64 + 832) = v3;
                return 1;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1893, "tls_parse_stoc_early_data");
        sub_1411a0480(a1, 50, 174, 0);
        return 0;
    }
    if (v1 == 0) {
        if (a1->f0xb2c_32 != 0 && a1->f0x4d0_32 != 0) {
            a1->f0xb28_32 = 2;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1914, "tls_parse_stoc_early_data");
        v4 = 47;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1903, "tls_parse_stoc_early_data");
        v4 = 50;
    }
    sub_1411a0480(a1, v4, 110, 0);
    return 0;
}
